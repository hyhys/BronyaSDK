#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinHouguOwnerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11951u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinHouguOwnerType : ::System::Int32 {
    None = 0,
    Rin = 1,
    Saber = 2,
    Archer = 3,
    Trailblazer = 4,
    Gilgamesh = 5,
    Neutral = 6,
};
static_assert(sizeof(FateRinHouguOwnerType) == 0x4, "FateRinHouguOwnerType enum size mismatch");
} // namespace RPG::GameCore
