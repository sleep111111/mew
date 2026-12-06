{
  description = "My C Wayland app";

  inputs.nixpkgs.url = "https://channels.nixos.org/nixpkgs-unstable/nixexprs.tar.zst";

  outputs = { self, nixpkgs }:
    let
      system = "x86_64-linux";
      pkgs = nixpkgs.legacyPackages.${system};
    in {
      devShells.${system}.default = pkgs.mkShell {
        nativeBuildInputs = with pkgs; [
          gcc
          gnumake
          pkg-config
          wayland-scanner
          gdb
        ];

        buildInputs = with pkgs; [
          fcft
          pixman
          tllist
          wayland
          wayland-protocols
          libxkbcommon
        ];
      };
    };
}
