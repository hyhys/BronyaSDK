#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_WORLDSPACETILEPARTICLESMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF93B5F0)

namespace RPG::Client {
namespace offsets {
struct WorldSpaceTileParticlesMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73909u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParticleMaterial = 0x30u;
    static constexpr ::std::size_t kField_ParticleMesh = 0x38u;
    static constexpr ::std::size_t kField_ParticleCount = 0x40u;
    static constexpr ::std::size_t kField_Color = 0x44u;
    static constexpr ::std::size_t kField_Velocity = 0x54u;
    static constexpr ::std::size_t kField_RandomSeed = 0x60u;
    static constexpr ::std::size_t kField_ParticleSizeRandomRange = 0x64u;
    static constexpr ::std::size_t kField_FlickerFrequency = 0x6Cu;
    static constexpr ::std::size_t kField_FogScale = 0x74u;
    static constexpr ::std::size_t kField_FollowCamera = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF93B5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WorldSpaceTileParticlesMonoPlugin_TypeDefinitionIndex = 73909u;
#pragma pack(push, 1)
class WorldSpaceTileParticlesMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Material* ParticleMaterial; // 0x30
    ::UnityEngine::Mesh* ParticleMesh; // 0x38
    ::System::Int32 ParticleCount; // 0x40
    ::UnityEngine::Color Color; // 0x44
    ::UnityEngine::Vector3 Velocity; // 0x54
    ::System::Int32 RandomSeed; // 0x60
    ::UnityEngine::Vector2 ParticleSizeRandomRange; // 0x64
    ::UnityEngine::Vector2 FlickerFrequency; // 0x6C
    ::System::Single FogScale; // 0x74
    ::System::Boolean FollowCamera; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF93B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDSPACETILEPARTICLESMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDSPACETILEPARTICLESMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WorldSpaceTileParticlesMonoPlugin) == 0x80, "WorldSpaceTileParticlesMonoPlugin size mismatch");
static_assert(offsetof(WorldSpaceTileParticlesMonoPlugin, ParticleMaterial) == 0x30, "WorldSpaceTileParticlesMonoPlugin.ParticleMaterial offset mismatch");
static_assert(offsetof(WorldSpaceTileParticlesMonoPlugin, ParticleMesh) == 0x38, "WorldSpaceTileParticlesMonoPlugin.ParticleMesh offset mismatch");
static_assert(offsetof(WorldSpaceTileParticlesMonoPlugin, ParticleCount) == 0x40, "WorldSpaceTileParticlesMonoPlugin.ParticleCount offset mismatch");
static_assert(offsetof(WorldSpaceTileParticlesMonoPlugin, Color) == 0x44, "WorldSpaceTileParticlesMonoPlugin.Color offset mismatch");
static_assert(offsetof(WorldSpaceTileParticlesMonoPlugin, Velocity) == 0x54, "WorldSpaceTileParticlesMonoPlugin.Velocity offset mismatch");
static_assert(offsetof(WorldSpaceTileParticlesMonoPlugin, RandomSeed) == 0x60, "WorldSpaceTileParticlesMonoPlugin.RandomSeed offset mismatch");
static_assert(offsetof(WorldSpaceTileParticlesMonoPlugin, ParticleSizeRandomRange) == 0x64, "WorldSpaceTileParticlesMonoPlugin.ParticleSizeRandomRange offset mismatch");
static_assert(offsetof(WorldSpaceTileParticlesMonoPlugin, FlickerFrequency) == 0x6C, "WorldSpaceTileParticlesMonoPlugin.FlickerFrequency offset mismatch");
static_assert(offsetof(WorldSpaceTileParticlesMonoPlugin, FogScale) == 0x74, "WorldSpaceTileParticlesMonoPlugin.FogScale offset mismatch");
static_assert(offsetof(WorldSpaceTileParticlesMonoPlugin, FollowCamera) == 0x78, "WorldSpaceTileParticlesMonoPlugin.FollowCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
