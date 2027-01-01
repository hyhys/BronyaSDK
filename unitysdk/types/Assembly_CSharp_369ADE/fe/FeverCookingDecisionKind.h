#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct FeverCookingDecisionKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81544u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FeverCookingDecisionKind : ::System::Int32 {
    Ready = 0,
    NoDemand = 1,
    InvalidRecipe = 2,
};
static_assert(sizeof(FeverCookingDecisionKind) == 0x4, "FeverCookingDecisionKind enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
