package main

import (
	"os"
	"bufio"
	"strings"
	"fmt"
	"strconv"
)

func handle(e error) {
	if e != nil {
		panic(e)
	}
}


func main() {
	total := 0
	file, err := os.Open("input.txt")
	handle(err)
	defer file.Close()
	scanner := bufio.NewScanner(file)
	for scanner.Scan() {
		line := scanner.Text()
		if line == "" {
			break
		}
		linelist := strings.Split(string(line), "")
		
		
	}
	fmt.Println(total)
}