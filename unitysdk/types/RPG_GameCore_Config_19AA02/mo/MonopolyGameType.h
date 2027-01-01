#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonopolyGameType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12453u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyGameType : ::System::Int32 {
    None = 0,
    MonopolyGachaA = 1,
    MonopolyGachaB = 2,
    MonopolyGachaC = 3,
    MonopolyBingoA = 4,
    MonopolyBingoB = 5,
    MonopolyBingoC = 6,
    MonopolyGuessA = 7,
    MonopolyQuiz = 10,
};
static_assert(sizeof(MonopolyGameType) == 0x4, "MonopolyGameType enum size mismatch");
} // namespace RPG::GameCore
