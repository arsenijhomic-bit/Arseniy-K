mkdir -p build/
g++ main.cpp -o build/example

if [ $? -ne 0 ]; then
    echo "Build failed."
    exit 1
fi 

echo "Build successful"
./build/example