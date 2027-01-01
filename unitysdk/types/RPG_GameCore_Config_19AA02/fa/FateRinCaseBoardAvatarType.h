#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinCaseBoardAvatarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10848u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinCaseBoardAvatarType : ::System::Int32 {
    Unknown = 0,
    Rin = 1,
    Trailblazer = 2,
    TrailblazerF = 3,
    TrailblazerM = 4,
    Gilgamesh = 5,
    Saber = 6,
    Archer = 7,
    Lancer = 8,
    XiuYe = 9,
    Blade = 10,
    SilverWolf = 11,
    Herta = 12,
    Dr_Ratio = 13,
    Ashveil = 14,
    OneWeek = 15,
    Sparxie = 16,
    Castorice = 17,
    Polyxia = 18,
    Phainon = 19,
    Ishtar = 20,
    Invisible = 21,
};
static_assert(sizeof(FateRinCaseBoardAvatarType) == 0x4, "FateRinCaseBoardAvatarType enum size mismatch");
} // namespace RPG::GameCore
