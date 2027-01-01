#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GDIFFKOHFDE__RF_PlayerInfoComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38676u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GDIFFKOHFDE__RF_PlayerInfoComponent : ::System::UInt16 {
    PlayerUID = 1u,
    IsAI = 2u,
    HeadIconPath = 4u,
    NickName = 8u,
    PlatformTypeValue = 16u,
    PlatformNick = 32u,
    Hp = 64u,
    State = 128u,
    Score = 256u,
    ReviveTimeMs = 512u,
    ModifierList = 1024u,
    NextBrickID = 2048u,
    Damage = 4096u,
    StarIDList = 8192u,
    ChangeSource = 16384u,
    Max = 32767u,
};
static_assert(sizeof(GDIFFKOHFDE__RF_PlayerInfoComponent) == 0x2, "GDIFFKOHFDE__RF_PlayerInfoComponent enum size mismatch");
