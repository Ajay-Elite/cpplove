fn main() {
    println!("Rust clan reporting in—zero data races, zero mercy.");
}

#[cfg(test)]
mod tests {
    #[test]
    fn clan_check() {
        assert_eq!("Rust", "Rust");
    }
}
