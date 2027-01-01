#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LEGACYGPUPARTICLEKEYUTILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x20D484F0)
#define LEGACYGPUPARTICLEKEYUTILITY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20D47E30)
#define LEGACYGPUPARTICLEKEYUTILITY_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20D48150)

namespace offsets {
struct LegacyGPUParticleKeyUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45786u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_updateValues = 0x18u;
    static constexpr ::std::size_t kField_startLifetime = 0x1Cu;
    static constexpr ::std::size_t kField_startSpeed = 0x20u;
    static constexpr ::std::size_t kField_startSize = 0x24u;
    static constexpr ::std::size_t kField_startRotation = 0x30u;
    static constexpr ::std::size_t kField_emissionRate = 0x34u;
    static constexpr ::std::size_t kField_emissionMultiply = 0x38u;
    static constexpr ::std::size_t kField_posUVRandom = 0x3Cu;
    static constexpr ::std::size_t kField_posUVReverse = 0x40u;
    static constexpr ::std::size_t kField_colorIntensityLifetime = 0x44u;
    static constexpr ::std::size_t kField_maxVelocityLifetime = 0x48u;
    static constexpr ::std::size_t kField_airResistance = 0x4Cu;
    static constexpr ::std::size_t kField_forceLifetime = 0x50u;
    static constexpr ::std::size_t kField_circularForce = 0x5Cu;
    static constexpr ::std::size_t kField_turbulenceAmplitude = 0x68u;
    static constexpr ::std::size_t kField_turbulenceFrequency = 0x74u;
    static constexpr ::std::size_t kField_turbulenceOffset = 0x80u;
    static constexpr ::std::size_t kField_materialZWrite = 0x8Cu;
    static constexpr ::std::size_t kField_materialRenderQueue = 0x90u;
    static constexpr ::std::size_t kField_mainColor = 0x94u;
    static constexpr ::std::size_t kField_AJBNMGPFOHM = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D484F0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20D47E30u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x20D48150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LegacyGPUParticleKeyUtility_TypeDefinitionIndex = 45786u;
#pragma pack(push, 1)
class LegacyGPUParticleKeyUtility : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean updateValues; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single startLifetime; // 0x1C
    ::System::Single startSpeed; // 0x20
    ::UnityEngine::Vector3 startSize; // 0x24
    ::System::Single startRotation; // 0x30
    ::System::Single emissionRate; // 0x34
    ::System::Single emissionMultiply; // 0x38
    ::System::Int32 posUVRandom; // 0x3C
    ::System::Int32 posUVReverse; // 0x40
    ::System::Single colorIntensityLifetime; // 0x44
    ::System::Single maxVelocityLifetime; // 0x48
    ::System::Single airResistance; // 0x4C
    ::UnityEngine::Vector3 forceLifetime; // 0x50
    ::UnityEngine::Vector3 circularForce; // 0x5C
    ::UnityEngine::Vector3 turbulenceAmplitude; // 0x68
    ::UnityEngine::Vector3 turbulenceFrequency; // 0x74
    ::UnityEngine::Vector3 turbulenceOffset; // 0x80
    ::System::Int32 materialZWrite; // 0x8C
    ::System::Int32 materialRenderQueue; // 0x90
    ::UnityEngine::Color mainColor; // 0x94
    ::std::uint8_t _pad_0xA4[0x4];
    ::LegacyGPUParticleSystem* AJBNMGPFOHM; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D484F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLEKEYUTILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLEKEYUTILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20D47E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLEKEYUTILITY_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLEKEYUTILITY_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x20D48150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLEKEYUTILITY_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLEKEYUTILITY_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LegacyGPUParticleKeyUtility) == 0xB0, "LegacyGPUParticleKeyUtility size mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, updateValues) == 0x18, "LegacyGPUParticleKeyUtility.updateValues offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, startLifetime) == 0x1C, "LegacyGPUParticleKeyUtility.startLifetime offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, startSpeed) == 0x20, "LegacyGPUParticleKeyUtility.startSpeed offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, startSize) == 0x24, "LegacyGPUParticleKeyUtility.startSize offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, startRotation) == 0x30, "LegacyGPUParticleKeyUtility.startRotation offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, emissionRate) == 0x34, "LegacyGPUParticleKeyUtility.emissionRate offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, emissionMultiply) == 0x38, "LegacyGPUParticleKeyUtility.emissionMultiply offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, posUVRandom) == 0x3C, "LegacyGPUParticleKeyUtility.posUVRandom offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, posUVReverse) == 0x40, "LegacyGPUParticleKeyUtility.posUVReverse offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, colorIntensityLifetime) == 0x44, "LegacyGPUParticleKeyUtility.colorIntensityLifetime offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, maxVelocityLifetime) == 0x48, "LegacyGPUParticleKeyUtility.maxVelocityLifetime offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, airResistance) == 0x4C, "LegacyGPUParticleKeyUtility.airResistance offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, forceLifetime) == 0x50, "LegacyGPUParticleKeyUtility.forceLifetime offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, circularForce) == 0x5C, "LegacyGPUParticleKeyUtility.circularForce offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, turbulenceAmplitude) == 0x68, "LegacyGPUParticleKeyUtility.turbulenceAmplitude offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, turbulenceFrequency) == 0x74, "LegacyGPUParticleKeyUtility.turbulenceFrequency offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, turbulenceOffset) == 0x80, "LegacyGPUParticleKeyUtility.turbulenceOffset offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, materialZWrite) == 0x8C, "LegacyGPUParticleKeyUtility.materialZWrite offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, materialRenderQueue) == 0x90, "LegacyGPUParticleKeyUtility.materialRenderQueue offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, mainColor) == 0x94, "LegacyGPUParticleKeyUtility.mainColor offset mismatch");
static_assert(offsetof(LegacyGPUParticleKeyUtility, AJBNMGPFOHM) == 0xA8, "LegacyGPUParticleKeyUtility.AJBNMGPFOHM offset mismatch");
UNITYSDK_DIAG_POP
