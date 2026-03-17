FROM gcc:11

WORKDIR /build

COPY pansonicInterview.cpp .

RUN g++ pansonicInterview.cpp -o hello -pthread

CMD ["./hello"]