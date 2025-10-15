# Docker Notes

This repository contains notes and examples for various Docker concepts.

## Multi-stage Builds

Located in the `Docker-multi-stage-builds` directory.

Multi-stage builds are a feature that helps to optimize Docker images by reducing their final size. The main idea is to use multiple `FROM` instructions in a single Dockerfile. Each `FROM` instruction can use a different base image and it begins a new stage of the build.

You can selectively copy artifacts from one stage to another, leaving behind everything you don't want in the final image. This is particularly useful for compiled languages where you need a build environment with all the compilers and dependencies, but the final runtime environment only needs the compiled binary and its runtime dependencies.

## ENTRYPOINT vs CMD

Located in the `entrypoint-vs-cmd` directory.

Both `ENTRYPOINT` and `CMD` define what command gets executed when running a container. However, they have different purposes:

*   **CMD**: Sets the default command and/or parameters, which can be easily overridden from the command line when running `docker run`. If you specify a command after the image name (e.g., `docker run <image> ls -l`), it will override the `CMD`.

*   **ENTRYPOINT**: Configures a container that will run as an executable. It is not as easily overridden. If you specify a command after the image name, it will be appended as arguments to the `ENTRYPOINT` command. This is useful for creating images that have a specific purpose.

You can use them together. When `ENTRYPOINT` and `CMD` are both used, `CMD` provides the default arguments for the `ENTRYPOINT`.
