#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GEFMFFNHLOI__StencilPriorit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73374u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GEFMFFNHLOI__StencilPriorit : ::System::Int32 {
    NotSet = 0,
    Normal = 1,
    NPC_Special = 2,
    NPC_Normal = 3,
    NPC_Monster = 4,
    NPC_Avatar = 5,
    NPC_Hero = 6,
    LocalPlayer = 7,
    Story_Normal = 8,
    Story_Monster = 9,
    Story_Special = 10,
    Story_Avatar = 11,
    Story_Hero = 12,
    CutSceneActor = 1000,
};
static_assert(sizeof(GEFMFFNHLOI__StencilPriorit) == 0x4, "GEFMFFNHLOI__StencilPriorit enum size mismatch");
