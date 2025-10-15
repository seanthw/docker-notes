FROM ubuntu:latest

RUN apt update && apt install -y gcc
COPY main.c main.c
WORKDIR /
RUN gcc -omain main.c

ENTRYPOINT ["/main"]
