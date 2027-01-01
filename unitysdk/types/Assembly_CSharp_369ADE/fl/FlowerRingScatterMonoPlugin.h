#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FLOWERRINGSCATTERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE35B4C0)

namespace RPG::Client {
namespace offsets {
struct FlowerRingScatterMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73798u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParticleMaterial = 0x30u;
    static constexpr ::std::size_t kField_ParticleMesh = 0x38u;
    static constexpr ::std::size_t kField_RandomSeed = 0x40u;
    static constexpr ::std::size_t kField_ParticleCount = 0x44u;
    static constexpr ::std::size_t kField_ParticleSizeMin = 0x48u;
    static constexpr ::std::size_t kField_ParticleSizeMax = 0x54u;
    static constexpr ::std::size_t kField_ParticleRotationMin = 0x60u;
    static constexpr ::std::size_t kField_ParticleRotationMax = 0x6Cu;
    static constexpr ::std::size_t kField_RandomColor0 = 0x78u;
    static constexpr ::std::size_t kField_RandomColor1 = 0x88u;
    static constexpr ::std::size_t kField_RingRadius = 0x98u;
    static constexpr ::std::size_t kField_RingThickness = 0x9Cu;
    static constexpr ::std::size_t kField_GrowProgress = 0xA0u;
    static constexpr ::std::size_t kField_GrowRandomSpeed = 0xA4u;
    static constexpr ::std::size_t kField_DissolveTexture = 0xB0u;
    static constexpr ::std::size_t kField_DissolveTile = 0xB8u;
    static constexpr ::std::size_t kField_DissolveProgress = 0xBCu;
    static constexpr ::std::size_t kField_DissolveSmoothness = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE35B4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlowerRingScatterMonoPlugin_TypeDefinitionIndex = 73798u;
#pragma pack(push, 1)
class FlowerRingScatterMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Material* ParticleMaterial; // 0x30
    ::UnityEngine::Mesh* ParticleMesh; // 0x38
    ::System::Int32 RandomSeed; // 0x40
    ::System::Int32 ParticleCount; // 0x44
    ::UnityEngine::Vector3 ParticleSizeMin; // 0x48
    ::UnityEngine::Vector3 ParticleSizeMax; // 0x54
    ::UnityEngine::Vector3 ParticleRotationMin; // 0x60
    ::UnityEngine::Vector3 ParticleRotationMax; // 0x6C
    ::UnityEngine::Color RandomColor0; // 0x78
    ::UnityEngine::Color RandomColor1; // 0x88
    ::System::Single RingRadius; // 0x98
    ::System::Single RingThickness; // 0x9C
    ::System::Single GrowProgress; // 0xA0
    ::UnityEngine::Vector2 GrowRandomSpeed; // 0xA4
    ::std::uint8_t _pad_0xAC[0x4];
    ::UnityEngine::Texture2D* DissolveTexture; // 0xB0
    ::System::Single DissolveTile; // 0xB8
    ::System::Single DissolveProgress; // 0xBC
    ::System::Single DissolveSmoothness; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE35B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOWERRINGSCATTERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOWERRINGSCATTERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlowerRingScatterMonoPlugin) == 0xC8, "FlowerRingScatterMonoPlugin size mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, ParticleMaterial) == 0x30, "FlowerRingScatterMonoPlugin.ParticleMaterial offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, ParticleMesh) == 0x38, "FlowerRingScatterMonoPlugin.ParticleMesh offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, RandomSeed) == 0x40, "FlowerRingScatterMonoPlugin.RandomSeed offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, ParticleCount) == 0x44, "FlowerRingScatterMonoPlugin.ParticleCount offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, ParticleSizeMin) == 0x48, "FlowerRingScatterMonoPlugin.ParticleSizeMin offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, ParticleSizeMax) == 0x54, "FlowerRingScatterMonoPlugin.ParticleSizeMax offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, ParticleRotationMin) == 0x60, "FlowerRingScatterMonoPlugin.ParticleRotationMin offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, ParticleRotationMax) == 0x6C, "FlowerRingScatterMonoPlugin.ParticleRotationMax offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, RandomColor0) == 0x78, "FlowerRingScatterMonoPlugin.RandomColor0 offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, RandomColor1) == 0x88, "FlowerRingScatterMonoPlugin.RandomColor1 offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, RingRadius) == 0x98, "FlowerRingScatterMonoPlugin.RingRadius offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, RingThickness) == 0x9C, "FlowerRingScatterMonoPlugin.RingThickness offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, GrowProgress) == 0xA0, "FlowerRingScatterMonoPlugin.GrowProgress offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, GrowRandomSpeed) == 0xA4, "FlowerRingScatterMonoPlugin.GrowRandomSpeed offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, DissolveTexture) == 0xB0, "FlowerRingScatterMonoPlugin.DissolveTexture offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, DissolveTile) == 0xB8, "FlowerRingScatterMonoPlugin.DissolveTile offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, DissolveProgress) == 0xBC, "FlowerRingScatterMonoPlugin.DissolveProgress offset mismatch");
static_assert(offsetof(FlowerRingScatterMonoPlugin, DissolveSmoothness) == 0xC0, "FlowerRingScatterMonoPlugin.DissolveSmoothness offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
