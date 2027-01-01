#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape__EmitFromMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73676u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape__EmitFromMode : ::System::Int32 {
    Volume = 0,
    Surface = 1,
};
static_assert(sizeof(Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape__EmitFromMode) == 0x4, "Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape__EmitFromMode enum size mismatch");
} // namespace RPG::Client
