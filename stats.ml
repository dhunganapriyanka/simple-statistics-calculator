(* Statistics Calculator using a functional programming *)

let calculate_mean lst =
  let n = List.length lst in
  let sum = List.fold_left ( + ) 0 lst in
  float_of_int sum /. float_of_int n

(* calculate median *)
let calculate_median lst =
  let sorted = List.sort compare lst in
  let n = List.length sorted in
  if n mod 2 = 0 then
    let left  = List.nth sorted (n / 2 - 1) in
    let right = List.nth sorted (n / 2) in
    float_of_int (left + right) /. 2.0
  else
    float_of_int (List.nth sorted (n / 2))

(* builds a (value, count) association list from the input *)
let count_occurrences lst =
  List.fold_left (fun acc x ->
    let existing = try List.assoc x acc with Not_found -> 0 in
    (x, existing + 1) :: List.filter (fun (k, _) -> k <> x) acc
  ) [] lst

let calculate_mode lst =
  let counts = count_occurrences lst in
  let max_count = List.fold_left (fun acc (_, c) -> max acc c) 0 counts in
  let modes = List.filter_map
    (fun (x, c) -> if c = max_count then Some x else None)
    counts
  in
  List.sort compare modes

let print_int_list lst =
  let rec aux = function
    | []        -> ()
    | [x]       -> Printf.printf "%d" x
    | x :: rest -> Printf.printf "%d, " x; aux rest
  in
  aux lst

let () =
  let numbers = [4; 1; 2; 2; 3; 5; 3; 3] in
  Printf.printf "Numbers: "; print_int_list numbers; Printf.printf "\n";
  Printf.printf "Mean:   %.2f\n" (calculate_mean numbers);
  Printf.printf "Median: %.2f\n" (calculate_median numbers);
  Printf.printf "Mode:   "; print_int_list (calculate_mode numbers); Printf.printf "\n"
