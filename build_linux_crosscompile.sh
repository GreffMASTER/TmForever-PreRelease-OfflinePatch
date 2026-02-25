set -e
mkdir bin && cd bin
CC=i686-w64-mingw32-gcc cmake ..
make TMFOffline
mv libTMFOffline.so TMFOffline.asi
cd ..
