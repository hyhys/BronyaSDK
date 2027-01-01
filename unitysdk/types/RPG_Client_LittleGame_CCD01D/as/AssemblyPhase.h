#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct AssemblyPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45458u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssemblyPhase : ::System::Int32 {
    HasBase = 0,
    Finish = 1,
};
static_assert(sizeof(AssemblyPhase) == 0x4, "AssemblyPhase enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
