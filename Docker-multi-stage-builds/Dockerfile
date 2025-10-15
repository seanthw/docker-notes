FROM ubuntu:latest AS build

RUN apt update && apt install -y gcc
COPY main.c main.c
WORKDIR /

FROM build AS build-debug
RUN gcc -static -DDEBUG=1 -g -omain main.c

FROM build AS build-release
RUN gcc -static -O3 -omain main.c

FROM scratch AS runtime-debug
COPY --from=build-debug /main /main
ENTRYPOINT ["/main"]

FROM scratch AS runtime-release
COPY --from=build-release /main /main
ENTRYPOINT ["/main"]
