#!/bin/bash

## Build cpp backend server program with cmake##
rm -r build
mkdir build && cd build
cmake .. && make -j8
