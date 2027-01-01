#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_GPUCrowdAnimation__PathAxia_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73670u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_GPUCrowdAnimation__PathAxia : ::System::Int32 {
    PosX = 0,
    NegX = 1,
    PosY = 2,
    NegY = 3,
    PosZ = 4,
    NegZ = 5,
};
static_assert(sizeof(Effect_GPUCrowdAnimation__PathAxia) == 0x4, "Effect_GPUCrowdAnimation__PathAxia enum size mismatch");
} // namespace RPG::Client
