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
		bat1 := 0
		bat2 := 0
		blacklist // some list
		for i := 0; i < len(linelist) - 1; i++ {
			val1, _ := strconv.Atoi(linelist[i])
			if val1 > bat1 {
				bat1 = val1
				blacklist = i
			}
		}
		for j := 0; j < len(linelist); j++ {
			val2, _ := strconv.Atoi(linelist[j])
			if val2 > bat2 {
				if j > blacklist {
					bat2 = val2
				}
			}
		}
		score := (bat1 * 10) + bat2
		fmt.Println(score)
		total += score
	}
	fmt.Println(total)
}