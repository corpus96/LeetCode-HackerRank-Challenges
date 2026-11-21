use std::env;
use std::fs::File;
use std::io::{self, BufRead, Write};

/*
 * Complete the 'dynamicArray' function below.
 *
 * The function is expected to return an INTEGER_ARRAY.
 * The function accepts following parameters:
 *  1. INTEGER n
 *  2. 2D_INTEGER_ARRAY queries
 */

fn dynamicArray(n: i32, queries: &[Vec<i32>]) -> Vec<i32> {
    let mut v: Vec<Vec<i32>> = vec![Vec::new(); n as usize];
    let mut answerVec: Vec<i32> = Vec::new();
    
    /* Query variables */
    let mut type_of_query: i32 = 0;
    let mut x: i32 = 0;
    let mut y: i32 = 0;
    
    let mut lastAnswer: i32 = 0;
    let mut idx: i32 = 0;
    
    for i in 0..queries.len(){
        type_of_query = queries[i][0] ;
        x = queries[i][1];
        y = queries[i][2];
        
        if type_of_query == 1{
            idx = (x ^ lastAnswer) % n;
            v[idx as usize].push(y);
        }
        
        if type_of_query == 2{
            idx = (x ^ lastAnswer) % n;
            lastAnswer = v[idx as usize][y as usize % v[idx as usize].len()];
            
            answerVec.push(lastAnswer);
        }
        

        
     }

     return answerVec;
}

fn main() {
    let stdin = io::stdin();
    let mut stdin_iterator = stdin.lock().lines();

    let mut fptr = File::create(env::var("OUTPUT_PATH").unwrap()).unwrap();

    let first_multiple_input: Vec<String> = stdin_iterator.next().unwrap().unwrap()
        .split(' ')
        .map(|s| s.to_string())
        .collect();

    let n = first_multiple_input[0].trim().parse::<i32>().unwrap();

    let q = first_multiple_input[1].trim().parse::<i32>().unwrap();

    let mut queries: Vec<Vec<i32>> = Vec::with_capacity(q as usize);

    for i in 0..q as usize {
        queries.push(Vec::with_capacity(3_usize));

        queries[i] = stdin_iterator.next().unwrap().unwrap()
            .trim_end()
            .split(' ')
            .map(|s| s.to_string().parse::<i32>().unwrap())
            .collect();
    }

    let result = dynamicArray(n, &queries);

    for i in 0..result.len() {
        write!(&mut fptr, "{}", result[i]).ok();

        if i != result.len() - 1 {
            writeln!(&mut fptr).ok();
        }
    }

    writeln!(&mut fptr).ok();
}
