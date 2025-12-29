#!/bin/sh

# Check that both arguments are provided
if [ $# -ne 2 ]; then
    echo "Error: Missing arguments"
    exit 1
fi

writefile=$1
writestr=$2

# Create the directory path if it does not exist
mkdir -p "$(dirname "$writefile")" || {
    echo "Error: Could not create directory path"
    exit 1
}

# Write the string to the file (overwrite if exists)
echo "$writestr" > "$writefile" || {
    echo "Error: Could not write to file"
    exit 1
}

