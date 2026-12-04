#include <cstddef>
#include <cstdint>
#include <iostream>
#include <vector>

enum class Cell : std::uint8_t { Any, Grass, Candidate, Trap };

char getCharForCell(Cell cell) {
  switch (cell) {
  case Cell::Any:
    return 'A';
  case Cell::Grass:
    return 'G';
  case Cell::Candidate:
    return 'C';
  case Cell::Trap:
    return 'T';
    break;
  default:
    return '?';
  }
}

void printLayout(std::vector<Cell>& cells, size_t cellsPerRow) {
  for (size_t i = 0; i < cells.size(); ++i) {
    Cell cell = cells[i];
    std::cout << getCharForCell(cell);
    if ((i + 1) % cellsPerRow == 0) {
      std::cout << '\n';
    } else {
      std::cout << ' ';
    }
  }
}

int main() {
  int width = 9;
  int height = 9;

  std::vector<Cell> cells(static_cast<size_t>(width * height), Cell::Grass);

  printLayout(cells, static_cast<size_t>(width));

  return 0;
}
