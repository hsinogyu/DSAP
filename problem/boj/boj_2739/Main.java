package problem.boj.boj_2739;

import java.util.*;
import java.io.*;

public class Main {

    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    StringTokenizer st;
    
    int N;

    void init() throws Exception {   
        st = new StringTokenizer(br.readLine());
        N = Integer.parseInt(st.nextToken());
    }
    
    void process() {
        for (int i = 1; i <= 9; i++) {
            System.out.println(N + " * " + i + " = " + N * i);
        }
    }

    void run() throws Exception {
        init();
        process();
    }

    public static void main(String[] args) throws Exception {
        new Main().run();
    }
}
