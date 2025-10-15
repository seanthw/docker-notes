FROM ubuntu:latest AS build

RUN apt update && apt install -y gcc
COPY main.c main.c
WORKDIR /
RUN gcc -static -omain main.c

FROM scratch AS runtime
COPY --from=build /main /main

ENTRYPOINT ["/main"]
