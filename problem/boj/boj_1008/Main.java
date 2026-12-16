package problem.boj.boj_1008;

import java.util.*;
import java.io.*;

public class Main {

    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    StringTokenizer st;

    int A, B;

    void init() throws Exception {
        st = new StringTokenizer(br.readLine());
        A = Integer.parseInt(st.nextToken());
        B = Integer.parseInt(st.nextToken());
    }

    double process() {
        return (double) A / B;
    }

    void run() throws Exception {
        init();
        System.out.println(process());
    }

    public static void main(String[] args) throws Exception {
        new Main().run();
    }
}
