#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SimpleTransform.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE083ED0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_REGENERATE_OFFSET UNITYSDK_OFFSET(0xE082030)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_OKAGLJMLCEP_OFFSET UNITYSDK_OFFSET(0xE082730)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_NPMHOKKPFED_OFFSET UNITYSDK_OFFSET(0xE0827D0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_CPABPAKMAJD_OFFSET UNITYSDK_OFFSET(0xE082990)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_JGECDJIILGG_OFFSET UNITYSDK_OFFSET(0xE082A20)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE082AC0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE082B10)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xE082C60)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_INIT_OFFSET UNITYSDK_OFFSET(0xE082080)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE082B60)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_KPMJPNOEGIA_OFFSET UNITYSDK_OFFSET(0xE083420)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_MPJLDFCBLAH_OFFSET UNITYSDK_OFFSET(0xE083CF0)

namespace RPG::Client {
namespace offsets {
struct Effect_FallingAnimator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73653u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_randomSeed = 0x18u;
    static constexpr ::std::size_t kField_particleDatas = 0x20u;
    static constexpr ::std::size_t kField_relativeTransform = 0x28u;
    static constexpr ::std::size_t kField_sizeMinMax = 0x4Cu;
    static constexpr ::std::size_t kField_scaleAlongHeight = 0x58u;
    static constexpr ::std::size_t kField_AMAIIHILPKA = 0x60u;
    static constexpr ::std::size_t kField_scaleAlongRadius = 0x68u;
    static constexpr ::std::size_t kField_sizeDiscardThreshold = 0x70u;
    static constexpr ::std::size_t kField_radius = 0x74u;
    static constexpr ::std::size_t kField_height = 0x78u;
    static constexpr ::std::size_t kField_thickness = 0x7Cu;
    static constexpr ::std::size_t kField_angleMinMax = 0x80u;
    static constexpr ::std::size_t kField_spotAngle = 0x88u;
    static constexpr ::std::size_t kField_maxInstanceCount = 0x8Cu;
    static constexpr ::std::size_t kField_minDistance = 0x90u;
    static constexpr ::std::size_t kField_singleScattering = 0x94u;
    static constexpr ::std::size_t kField_m_instanceCount = 0x98u;
    static constexpr ::std::size_t kField_shakeRange = 0x9Cu;
    static constexpr ::std::size_t kField_shakeFrequency = 0xA8u;
    static constexpr ::std::size_t kField_rotationRange = 0xACu;
    static constexpr ::std::size_t kField_rotationFrequency = 0xB0u;
    static constexpr ::std::size_t kField_fallSpeed = 0xB4u;
    static constexpr ::std::size_t kField_DJIKPFCFAPO = 0xB8u;
    static constexpr ::std::size_t kField_m_positionScaleList = 0xC0u;
    static constexpr ::std::size_t kField_m_randomNumbersList = 0xC8u;
    static constexpr ::std::size_t kField_CFLNEKJJBHA = 0xD0u;
    static constexpr ::std::size_t kField_BEFHHGEFFJP = 0xD8u;
    static constexpr ::std::size_t kField_DIPKIDKPKAI = 0xE0u;
    static constexpr ::std::size_t kField_AOMGDFBAMAG = 0xF0u;
    static constexpr ::std::size_t kField_MKBBHFEOIPP = 0x100u;
    static constexpr ::std::size_t kField_BAECLGOCCDF = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE083ED0u;
    static constexpr ::std::uintptr_t kRva_Regenerate = 0xE082030u;
    static constexpr ::std::uintptr_t kRva_OKAGLJMLCEP = 0xE082730u;
    static constexpr ::std::uintptr_t kRva_NPMHOKKPFED = 0xE0827D0u;
    static constexpr ::std::uintptr_t kRva_CPABPAKMAJD = 0xE082990u;
    static constexpr ::std::uintptr_t kRva_JGECDJIILGG = 0xE082A20u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE082AC0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE082B10u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE082C60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE082080u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE082B60u;
    static constexpr ::std::uintptr_t kRva_KPMJPNOEGIA = 0xE083420u;
    static constexpr ::std::uintptr_t kRva_MPJLDFCBLAH = 0xE083CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_FallingAnimator_TypeDefinitionIndex = 73653u;
#pragma pack(push, 1)
class Effect_FallingAnimator : public ::UnityEngine::MonoBehaviour {
public:
    using ParticleData = ::RPG::Client::Effect_FallingAnimator__ParticleData;
    using u_u_c = ::RPG::Client::Effect_FallingAnimator__u_u_c;
    ::System::Int32 randomSeed; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::RPG::Client::Effect_FallingAnimator__ParticleData*>* particleDatas; // 0x20
    ::RPG::Client::TAUtils::SimpleTransform relativeTransform; // 0x28
    ::UnityEngine::Vector2 sizeMinMax; // 0x4C
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::AnimationCurve* scaleAlongHeight; // 0x58
    ::System::Int32 AMAIIHILPKA; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::AnimationCurve* scaleAlongRadius; // 0x68
    ::System::Single sizeDiscardThreshold; // 0x70
    ::System::Single radius; // 0x74
    ::System::Single height; // 0x78
    ::System::Single thickness; // 0x7C
    ::UnityEngine::Vector2 angleMinMax; // 0x80
    ::System::Single spotAngle; // 0x88
    ::System::Int32 maxInstanceCount; // 0x8C
    ::System::Single minDistance; // 0x90
    ::System::Boolean singleScattering; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Int32 m_instanceCount; // 0x98
    ::UnityEngine::Vector3 shakeRange; // 0x9C
    ::System::Single shakeFrequency; // 0xA8
    ::System::Single rotationRange; // 0xAC
    ::System::Single rotationFrequency; // 0xB0
    ::System::Single fallSpeed; // 0xB4
    ::System::Single DJIKPFCFAPO; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::Il2CppList<::UnityEngine::Vector4>* m_positionScaleList; // 0xC0
    ::Il2CppList<::System::Single>* m_randomNumbersList; // 0xC8
    ::Il2CppArray<::Il2CppArray<::UnityEngine::Matrix4x4>*>* CFLNEKJJBHA; // 0xD0
    ::UnityEngine::MaterialPropertyBlock* BEFHHGEFFJP; // 0xD8
    ::std::uint8_t DIPKIDKPKAI[0x10]; // 0xE0 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector4>)
    ::std::uint8_t AOMGDFBAMAG[0x10]; // 0xF0 (opaque: Unity.Collections.NativeArray<UnityEngine.Matrix4x4>)
    ::std::uint8_t MKBBHFEOIPP[0x10]; // 0x100 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::std::uint8_t BAECLGOCCDF[0x10]; // 0x110 (opaque: Unity.Collections.NativeArray<System.Single>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE083ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Regenerate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Regenerate { static constexpr ::std::uintptr_t rva = 0xE082030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Regenerate"; using Fn = Fn_Regenerate; };
    ::System::Void Regenerate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_REGENERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_REGENERATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKAGLJMLCEP = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_OKAGLJMLCEP { static constexpr ::std::uintptr_t rva = 0xE082730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKAGLJMLCEP"; using Fn = Fn_OKAGLJMLCEP; };
    ::UnityEngine::Vector3 OKAGLJMLCEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_OKAGLJMLCEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_OKAGLJMLCEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPMHOKKPFED = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NPMHOKKPFED { static constexpr ::std::uintptr_t rva = 0xE0827D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPMHOKKPFED"; using Fn = Fn_NPMHOKKPFED; };
    ::UnityEngine::Vector3 NPMHOKKPFED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_NPMHOKKPFED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_NPMHOKKPFED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPABPAKMAJD = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_CPABPAKMAJD { static constexpr ::std::uintptr_t rva = 0xE082990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPABPAKMAJD"; using Fn = Fn_CPABPAKMAJD; };
    ::UnityEngine::Quaternion CPABPAKMAJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_CPABPAKMAJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_CPABPAKMAJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGECDJIILGG = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JGECDJIILGG { static constexpr ::std::uintptr_t rva = 0xE082A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGECDJIILGG"; using Fn = Fn_JGECDJIILGG; };
    ::UnityEngine::Vector3 JGECDJIILGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_JGECDJIILGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_JGECDJIILGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE082AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE082B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE082C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE082080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE082B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPMJPNOEGIA = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_KPMJPNOEGIA { static constexpr ::std::uintptr_t rva = 0xE083420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPMJPNOEGIA"; using Fn = Fn_KPMJPNOEGIA; };
    ::System::Void KPMJPNOEGIA(::Il2CppList<::UnityEngine::Vector4>* a1, ::Il2CppList<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_KPMJPNOEGIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_KPMJPNOEGIA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPJLDFCBLAH = ::Il2CppArray<::System::Single>* (*)(::UnityEngine::AnimationCurve*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MPJLDFCBLAH { static constexpr ::std::uintptr_t rva = 0xE083CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPJLDFCBLAH"; using Fn = Fn_MPJLDFCBLAH; };
    static ::Il2CppArray<::System::Single>* MPJLDFCBLAH(::UnityEngine::AnimationCurve* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_MPJLDFCBLAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(::UnityEngine::AnimationCurve*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_MPJLDFCBLAH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_FallingAnimator) == 0x120, "Effect_FallingAnimator size mismatch");
static_assert(offsetof(Effect_FallingAnimator, randomSeed) == 0x18, "Effect_FallingAnimator.randomSeed offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, particleDatas) == 0x20, "Effect_FallingAnimator.particleDatas offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, relativeTransform) == 0x28, "Effect_FallingAnimator.relativeTransform offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, sizeMinMax) == 0x4C, "Effect_FallingAnimator.sizeMinMax offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, scaleAlongHeight) == 0x58, "Effect_FallingAnimator.scaleAlongHeight offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, AMAIIHILPKA) == 0x60, "Effect_FallingAnimator.AMAIIHILPKA offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, scaleAlongRadius) == 0x68, "Effect_FallingAnimator.scaleAlongRadius offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, sizeDiscardThreshold) == 0x70, "Effect_FallingAnimator.sizeDiscardThreshold offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, radius) == 0x74, "Effect_FallingAnimator.radius offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, height) == 0x78, "Effect_FallingAnimator.height offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, thickness) == 0x7C, "Effect_FallingAnimator.thickness offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, angleMinMax) == 0x80, "Effect_FallingAnimator.angleMinMax offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, spotAngle) == 0x88, "Effect_FallingAnimator.spotAngle offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, maxInstanceCount) == 0x8C, "Effect_FallingAnimator.maxInstanceCount offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, minDistance) == 0x90, "Effect_FallingAnimator.minDistance offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, singleScattering) == 0x94, "Effect_FallingAnimator.singleScattering offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, m_instanceCount) == 0x98, "Effect_FallingAnimator.m_instanceCount offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, shakeRange) == 0x9C, "Effect_FallingAnimator.shakeRange offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, shakeFrequency) == 0xA8, "Effect_FallingAnimator.shakeFrequency offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, rotationRange) == 0xAC, "Effect_FallingAnimator.rotationRange offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, rotationFrequency) == 0xB0, "Effect_FallingAnimator.rotationFrequency offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, fallSpeed) == 0xB4, "Effect_FallingAnimator.fallSpeed offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, DJIKPFCFAPO) == 0xB8, "Effect_FallingAnimator.DJIKPFCFAPO offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, m_positionScaleList) == 0xC0, "Effect_FallingAnimator.m_positionScaleList offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, m_randomNumbersList) == 0xC8, "Effect_FallingAnimator.m_randomNumbersList offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, CFLNEKJJBHA) == 0xD0, "Effect_FallingAnimator.CFLNEKJJBHA offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, BEFHHGEFFJP) == 0xD8, "Effect_FallingAnimator.BEFHHGEFFJP offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, DIPKIDKPKAI) == 0xE0, "Effect_FallingAnimator.DIPKIDKPKAI offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, AOMGDFBAMAG) == 0xF0, "Effect_FallingAnimator.AOMGDFBAMAG offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, MKBBHFEOIPP) == 0x100, "Effect_FallingAnimator.MKBBHFEOIPP offset mismatch");
static_assert(offsetof(Effect_FallingAnimator, BAECLGOCCDF) == 0x110, "Effect_FallingAnimator.BAECLGOCCDF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
