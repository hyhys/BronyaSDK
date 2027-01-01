#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_CollapsingParticleMonoPlugin__Orientation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73623u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_CollapsingParticleMonoPlugin__Orientation : ::System::Int32 {
    Up = 0,
    Forward = 1,
    Right = 2,
};
static_assert(sizeof(Effect_CollapsingParticleMonoPlugin__Orientation) == 0x4, "Effect_CollapsingParticleMonoPlugin__Orientation enum size mismatch");
} // namespace RPG::Client
