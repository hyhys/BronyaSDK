#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SimpleTransform.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE087FD0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GET_INSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xE087CB0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_SET_INSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xE087CC0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GET_POSITIONSCALELIST_OFFSET UNITYSDK_OFFSET(0xE087CD0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_SET_POSITIONSCALELIST_OFFSET UNITYSDK_OFFSET(0xE087CE0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GET_RANDOMNUMBERSLIST_OFFSET UNITYSDK_OFFSET(0xE087CF0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_SET_RANDOMNUMBERSLIST_OFFSET UNITYSDK_OFFSET(0xE087D00)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE087D10)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GETTICKLODBOUNDS_OFFSET UNITYSDK_OFFSET(0xE087D70)

namespace RPG::Client {
namespace offsets {
struct Effect_FallingAnimatorMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73661u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RandomSeed = 0x30u;
    static constexpr ::std::size_t kField_ParticleDatas = 0x38u;
    static constexpr ::std::size_t kField_RelativeTransform = 0x40u;
    static constexpr ::std::size_t kField_SizeMinMax = 0x64u;
    static constexpr ::std::size_t kField_ScaleAlongHeight = 0x70u;
    static constexpr ::std::size_t kField_ScaleAlongRadius = 0x78u;
    static constexpr ::std::size_t kField_SizeDiscardThreshold = 0x80u;
    static constexpr ::std::size_t kField_Radius = 0x84u;
    static constexpr ::std::size_t kField_Height = 0x88u;
    static constexpr ::std::size_t kField_Thickness = 0x8Cu;
    static constexpr ::std::size_t kField_AngleMinMax = 0x90u;
    static constexpr ::std::size_t kField_SpotAngle = 0x98u;
    static constexpr ::std::size_t kField_MaxInstanceCount = 0x9Cu;
    static constexpr ::std::size_t kField_MinDistance = 0xA0u;
    static constexpr ::std::size_t kField_SingleScattering = 0xA4u;
    static constexpr ::std::size_t kField_m_instanceCount = 0xA8u;
    static constexpr ::std::size_t kField_ShakeRange = 0xACu;
    static constexpr ::std::size_t kField_ShakeFrequency = 0xB8u;
    static constexpr ::std::size_t kField_RotationRange = 0xBCu;
    static constexpr ::std::size_t kField_RotationFrequency = 0xC0u;
    static constexpr ::std::size_t kField_FallSpeed = 0xC4u;
    static constexpr ::std::size_t kField_m_positionScaleList = 0xC8u;
    static constexpr ::std::size_t kField_m_randomNumbersList = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE087FD0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceCount = 0xE087CB0u;
    static constexpr ::std::uintptr_t kRva_set_InstanceCount = 0xE087CC0u;
    static constexpr ::std::uintptr_t kRva_get_PositionScaleList = 0xE087CD0u;
    static constexpr ::std::uintptr_t kRva_set_PositionScaleList = 0xE087CE0u;
    static constexpr ::std::uintptr_t kRva_get_RandomNumbersList = 0xE087CF0u;
    static constexpr ::std::uintptr_t kRva_set_RandomNumbersList = 0xE087D00u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE087D10u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
    static constexpr ::std::uintptr_t kRva_GetTickLodBounds = 0xE087D70u;
    static constexpr int kSlot_GetTickLodBounds = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_FallingAnimatorMonoPlugin_TypeDefinitionIndex = 73661u;
#pragma pack(push, 1)
class Effect_FallingAnimatorMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 RandomSeed; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppList<::RPG::Client::Effect_FallingAnimatorBehavior__ParticleData*>* ParticleDatas; // 0x38
    ::RPG::Client::TAUtils::SimpleTransform RelativeTransform; // 0x40
    ::UnityEngine::Vector2 SizeMinMax; // 0x64
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::AnimationCurve* ScaleAlongHeight; // 0x70
    ::UnityEngine::AnimationCurve* ScaleAlongRadius; // 0x78
    ::System::Single SizeDiscardThreshold; // 0x80
    ::System::Single Radius; // 0x84
    ::System::Single Height; // 0x88
    ::System::Single Thickness; // 0x8C
    ::UnityEngine::Vector2 AngleMinMax; // 0x90
    ::System::Single SpotAngle; // 0x98
    ::System::Int32 MaxInstanceCount; // 0x9C
    ::System::Single MinDistance; // 0xA0
    ::System::Boolean SingleScattering; // 0xA4
    ::std::uint8_t _pad_0xA5[0x3];
    ::System::Int32 m_instanceCount; // 0xA8
    ::UnityEngine::Vector3 ShakeRange; // 0xAC
    ::System::Single ShakeFrequency; // 0xB8
    ::System::Single RotationRange; // 0xBC
    ::System::Single RotationFrequency; // 0xC0
    ::System::Single FallSpeed; // 0xC4
    ::Il2CppList<::UnityEngine::Vector4>* m_positionScaleList; // 0xC8
    ::Il2CppList<::System::Single>* m_randomNumbersList; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE087FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InstanceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceCount { static constexpr ::std::uintptr_t rva = 0xE087CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceCount"; using Fn = Fn_get_InstanceCount; };
    ::System::Int32 get_InstanceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GET_INSTANCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GET_INSTANCECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_InstanceCount { static constexpr ::std::uintptr_t rva = 0xE087CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceCount"; using Fn = Fn_set_InstanceCount; };
    ::System::Void set_InstanceCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_SET_INSTANCECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_SET_INSTANCECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PositionScaleList = ::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionScaleList { static constexpr ::std::uintptr_t rva = 0xE087CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionScaleList"; using Fn = Fn_get_PositionScaleList; };
    ::Il2CppList<::UnityEngine::Vector4>* get_PositionScaleList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GET_POSITIONSCALELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GET_POSITIONSCALELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PositionScaleList = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_set_PositionScaleList { static constexpr ::std::uintptr_t rva = 0xE087CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PositionScaleList"; using Fn = Fn_set_PositionScaleList; };
    ::System::Void set_PositionScaleList(::Il2CppList<::UnityEngine::Vector4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_SET_POSITIONSCALELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_SET_POSITIONSCALELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RandomNumbersList = ::Il2CppList<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomNumbersList { static constexpr ::std::uintptr_t rva = 0xE087CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomNumbersList"; using Fn = Fn_get_RandomNumbersList; };
    ::Il2CppList<::System::Single>* get_RandomNumbersList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GET_RANDOMNUMBERSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GET_RANDOMNUMBERSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RandomNumbersList = ::System::Void (*)(void*, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_set_RandomNumbersList { static constexpr ::std::uintptr_t rva = 0xE087D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandomNumbersList"; using Fn = Fn_set_RandomNumbersList; };
    ::System::Void set_RandomNumbersList(::Il2CppList<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_SET_RANDOMNUMBERSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_SET_RANDOMNUMBERSLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE087D10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetTickLodBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodBounds { static constexpr ::std::uintptr_t rva = 0xE087D70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetTickLodBounds"; using Fn = Fn_GetTickLodBounds; };
    ::UnityEngine::Bounds GetTickLodBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GETTICKLODBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORMONOPLUGIN_GETTICKLODBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_GetTickLodBounds() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_FallingAnimatorMonoPlugin) == 0xD8, "Effect_FallingAnimatorMonoPlugin size mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, RandomSeed) == 0x30, "Effect_FallingAnimatorMonoPlugin.RandomSeed offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, ParticleDatas) == 0x38, "Effect_FallingAnimatorMonoPlugin.ParticleDatas offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, RelativeTransform) == 0x40, "Effect_FallingAnimatorMonoPlugin.RelativeTransform offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, SizeMinMax) == 0x64, "Effect_FallingAnimatorMonoPlugin.SizeMinMax offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, ScaleAlongHeight) == 0x70, "Effect_FallingAnimatorMonoPlugin.ScaleAlongHeight offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, ScaleAlongRadius) == 0x78, "Effect_FallingAnimatorMonoPlugin.ScaleAlongRadius offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, SizeDiscardThreshold) == 0x80, "Effect_FallingAnimatorMonoPlugin.SizeDiscardThreshold offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, Radius) == 0x84, "Effect_FallingAnimatorMonoPlugin.Radius offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, Height) == 0x88, "Effect_FallingAnimatorMonoPlugin.Height offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, Thickness) == 0x8C, "Effect_FallingAnimatorMonoPlugin.Thickness offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, AngleMinMax) == 0x90, "Effect_FallingAnimatorMonoPlugin.AngleMinMax offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, SpotAngle) == 0x98, "Effect_FallingAnimatorMonoPlugin.SpotAngle offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, MaxInstanceCount) == 0x9C, "Effect_FallingAnimatorMonoPlugin.MaxInstanceCount offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, MinDistance) == 0xA0, "Effect_FallingAnimatorMonoPlugin.MinDistance offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, SingleScattering) == 0xA4, "Effect_FallingAnimatorMonoPlugin.SingleScattering offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, m_instanceCount) == 0xA8, "Effect_FallingAnimatorMonoPlugin.m_instanceCount offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, ShakeRange) == 0xAC, "Effect_FallingAnimatorMonoPlugin.ShakeRange offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, ShakeFrequency) == 0xB8, "Effect_FallingAnimatorMonoPlugin.ShakeFrequency offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, RotationRange) == 0xBC, "Effect_FallingAnimatorMonoPlugin.RotationRange offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, RotationFrequency) == 0xC0, "Effect_FallingAnimatorMonoPlugin.RotationFrequency offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, FallSpeed) == 0xC4, "Effect_FallingAnimatorMonoPlugin.FallSpeed offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, m_positionScaleList) == 0xC8, "Effect_FallingAnimatorMonoPlugin.m_positionScaleList offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorMonoPlugin, m_randomNumbersList) == 0xD0, "Effect_FallingAnimatorMonoPlugin.m_randomNumbersList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
