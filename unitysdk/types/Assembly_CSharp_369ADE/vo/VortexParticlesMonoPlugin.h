#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_VORTEXPARTICLESMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF918E90)

namespace RPG::Client {
namespace offsets {
struct VortexParticlesMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73907u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_spawnCS = 0x30u;
    static constexpr ::std::size_t kField_coneRadius = 0x38u;
    static constexpr ::std::size_t kField_circleAngle = 0x3Cu;
    static constexpr ::std::size_t kField_coneThickness = 0x40u;
    static constexpr ::std::size_t kField_coneAngle = 0x44u;
    static constexpr ::std::size_t kField_burstCount = 0x48u;
    static constexpr ::std::size_t kField_spawnRate = 0x4Cu;
    static constexpr ::std::size_t kField_capacity = 0x50u;
    static constexpr ::std::size_t kField_randomSeed = 0x54u;
    static constexpr ::std::size_t kField_prewarm = 0x58u;
    static constexpr ::std::size_t kField_prewarmFrameRate = 0x5Cu;
    static constexpr ::std::size_t kField_prewarmDataCached = 0x60u;
    static constexpr ::std::size_t kField_prewarmData = 0x68u;
    static constexpr ::std::size_t kField_renderMesh = 0x70u;
    static constexpr ::std::size_t kField_renderMaterial = 0x78u;
    static constexpr ::std::size_t kField_drag = 0x80u;
    static constexpr ::std::size_t kField_gravity = 0x84u;
    static constexpr ::std::size_t kField_sizeMinMax = 0x90u;
    static constexpr ::std::size_t kField_lifeTimeMinMax = 0x98u;
    static constexpr ::std::size_t kField_velocityMinMax = 0xA0u;
    static constexpr ::std::size_t kField_orbitSpeedMinMax = 0xA8u;
    static constexpr ::std::size_t kField_selfRotSpeedMinMax = 0xB0u;
    static constexpr ::std::size_t kField_positionRandomMin = 0xB8u;
    static constexpr ::std::size_t kField_positionRandomMax = 0xC4u;
    static constexpr ::std::size_t kField_sizeOverLifeTime = 0xD0u;
    static constexpr ::std::size_t kField_velocityOverLifeTime = 0xD8u;
    static constexpr ::std::size_t kField_orbitSpeedOverLifeTime = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF918E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VortexParticlesMonoPlugin_TypeDefinitionIndex = 73907u;
#pragma pack(push, 1)
class VortexParticlesMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::ComputeShader* spawnCS; // 0x30
    ::System::Single coneRadius; // 0x38
    ::System::Single circleAngle; // 0x3C
    ::System::Single coneThickness; // 0x40
    ::System::Single coneAngle; // 0x44
    ::System::Int32 burstCount; // 0x48
    ::System::Int32 spawnRate; // 0x4C
    ::System::Int32 capacity; // 0x50
    ::System::Int32 randomSeed; // 0x54
    ::System::Boolean prewarm; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single prewarmFrameRate; // 0x5C
    ::System::Boolean prewarmDataCached; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::Il2CppArray<::RPG::Client::VortexParticlesBehavior__ParticleAttributes>* prewarmData; // 0x68
    ::UnityEngine::Mesh* renderMesh; // 0x70
    ::UnityEngine::Material* renderMaterial; // 0x78
    ::System::Single drag; // 0x80
    ::UnityEngine::Vector3 gravity; // 0x84
    ::UnityEngine::Vector2 sizeMinMax; // 0x90
    ::UnityEngine::Vector2 lifeTimeMinMax; // 0x98
    ::UnityEngine::Vector2 velocityMinMax; // 0xA0
    ::UnityEngine::Vector2 orbitSpeedMinMax; // 0xA8
    ::UnityEngine::Vector2 selfRotSpeedMinMax; // 0xB0
    ::UnityEngine::Vector3 positionRandomMin; // 0xB8
    ::UnityEngine::Vector3 positionRandomMax; // 0xC4
    ::UnityEngine::AnimationCurve* sizeOverLifeTime; // 0xD0
    ::UnityEngine::AnimationCurve* velocityOverLifeTime; // 0xD8
    ::UnityEngine::AnimationCurve* orbitSpeedOverLifeTime; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF918E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORTEXPARTICLESMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORTEXPARTICLESMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VortexParticlesMonoPlugin) == 0xE8, "VortexParticlesMonoPlugin size mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, spawnCS) == 0x30, "VortexParticlesMonoPlugin.spawnCS offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, coneRadius) == 0x38, "VortexParticlesMonoPlugin.coneRadius offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, circleAngle) == 0x3C, "VortexParticlesMonoPlugin.circleAngle offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, coneThickness) == 0x40, "VortexParticlesMonoPlugin.coneThickness offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, coneAngle) == 0x44, "VortexParticlesMonoPlugin.coneAngle offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, burstCount) == 0x48, "VortexParticlesMonoPlugin.burstCount offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, spawnRate) == 0x4C, "VortexParticlesMonoPlugin.spawnRate offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, capacity) == 0x50, "VortexParticlesMonoPlugin.capacity offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, randomSeed) == 0x54, "VortexParticlesMonoPlugin.randomSeed offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, prewarm) == 0x58, "VortexParticlesMonoPlugin.prewarm offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, prewarmFrameRate) == 0x5C, "VortexParticlesMonoPlugin.prewarmFrameRate offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, prewarmDataCached) == 0x60, "VortexParticlesMonoPlugin.prewarmDataCached offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, prewarmData) == 0x68, "VortexParticlesMonoPlugin.prewarmData offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, renderMesh) == 0x70, "VortexParticlesMonoPlugin.renderMesh offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, renderMaterial) == 0x78, "VortexParticlesMonoPlugin.renderMaterial offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, drag) == 0x80, "VortexParticlesMonoPlugin.drag offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, gravity) == 0x84, "VortexParticlesMonoPlugin.gravity offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, sizeMinMax) == 0x90, "VortexParticlesMonoPlugin.sizeMinMax offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, lifeTimeMinMax) == 0x98, "VortexParticlesMonoPlugin.lifeTimeMinMax offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, velocityMinMax) == 0xA0, "VortexParticlesMonoPlugin.velocityMinMax offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, orbitSpeedMinMax) == 0xA8, "VortexParticlesMonoPlugin.orbitSpeedMinMax offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, selfRotSpeedMinMax) == 0xB0, "VortexParticlesMonoPlugin.selfRotSpeedMinMax offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, positionRandomMin) == 0xB8, "VortexParticlesMonoPlugin.positionRandomMin offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, positionRandomMax) == 0xC4, "VortexParticlesMonoPlugin.positionRandomMax offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, sizeOverLifeTime) == 0xD0, "VortexParticlesMonoPlugin.sizeOverLifeTime offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, velocityOverLifeTime) == 0xD8, "VortexParticlesMonoPlugin.velocityOverLifeTime offset mismatch");
static_assert(offsetof(VortexParticlesMonoPlugin, orbitSpeedOverLifeTime) == 0xE0, "VortexParticlesMonoPlugin.orbitSpeedOverLifeTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
