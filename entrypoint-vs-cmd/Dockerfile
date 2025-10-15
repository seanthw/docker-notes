FROM alpine:latest

WORKDIR /
RUN echo -e '#!/bin/sh\necho hello there: $@' > foo.sh \
	&& chmod +x foo.sh

ENTRYPOINT ["/foo.sh"]
