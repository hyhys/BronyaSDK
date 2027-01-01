#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SimpleTransform.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE09EC00)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORMONOPLUGIN_GET_ANGLEMINMAXRADIUS_OFFSET UNITYSDK_OFFSET(0xE09E290)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORMONOPLUGIN_GET_TWISTANGLERADIUS_OFFSET UNITYSDK_OFFSET(0xE09E300)

namespace RPG::Client {
namespace offsets {
struct Effect_KaleidoscopeAnimatorMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73686u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParticleDatas = 0x30u;
    static constexpr ::std::size_t kField_Height = 0x38u;
    static constexpr ::std::size_t kField_BottomRadius = 0x3Cu;
    static constexpr ::std::size_t kField_BottomThickness = 0x40u;
    static constexpr ::std::size_t kField_TopRadius = 0x44u;
    static constexpr ::std::size_t kField_TopThickness = 0x48u;
    static constexpr ::std::size_t kField_AngleMinMax = 0x4Cu;
    static constexpr ::std::size_t kField_TwistAngle = 0x54u;
    static constexpr ::std::size_t kField_FittingSurface = 0x58u;
    static constexpr ::std::size_t kField_FollowTwist = 0x59u;
    static constexpr ::std::size_t kField_RelativeTransform = 0x5Cu;
    static constexpr ::std::size_t kField_DisorderTransformRange = 0x80u;
    static constexpr ::std::size_t kField_DisorderTransformWeight = 0xA4u;
    static constexpr ::std::size_t kField_TransitionAlongHeight = 0xA8u;
    static constexpr ::std::size_t kField_RotationAlongHeight = 0xB0u;
    static constexpr ::std::size_t kField_ScaleAlongHeight = 0xB8u;
    static constexpr ::std::size_t kField_TransitionAlongRadius = 0xC0u;
    static constexpr ::std::size_t kField_RotationAlongRadius = 0xC8u;
    static constexpr ::std::size_t kField_ScaleAlongRadius = 0xD0u;
    static constexpr ::std::size_t kField_FallingSpeed = 0xD8u;
    static constexpr ::std::size_t kField_TopColor = 0xDCu;
    static constexpr ::std::size_t kField_BottomColor = 0xECu;
    static constexpr ::std::size_t kField_HeightColorMinMax = 0xFCu;
    static constexpr ::std::size_t kField_HeightColorPower = 0x104u;
    static constexpr ::std::size_t kField_HeightDensity = 0x108u;
    static constexpr ::std::size_t kField_CircleDensity = 0x10Cu;
    static constexpr ::std::size_t kField_RadiusDensity = 0x110u;
    static constexpr ::std::size_t kField_MaxInstanceCount = 0x114u;
    static constexpr ::std::size_t kField_EBJKGILBDML = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE09EC00u;
    static constexpr ::std::uintptr_t kRva_get_AngleMinMaxRadius = 0xE09E290u;
    static constexpr ::std::uintptr_t kRva_get_TwistAngleRadius = 0xE09E300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_KaleidoscopeAnimatorMonoPlugin_TypeDefinitionIndex = 73686u;
#pragma pack(push, 1)
class Effect_KaleidoscopeAnimatorMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::RPG::Client::Effect_KaleidoscopeAnimatorBehavior__ParticleData*>* ParticleDatas; // 0x30
    ::System::Single Height; // 0x38
    ::System::Single BottomRadius; // 0x3C
    ::System::Single BottomThickness; // 0x40
    ::System::Single TopRadius; // 0x44
    ::System::Single TopThickness; // 0x48
    ::UnityEngine::Vector2 AngleMinMax; // 0x4C
    ::System::Single TwistAngle; // 0x54
    ::System::Boolean FittingSurface; // 0x58
    ::System::Boolean FollowTwist; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::RPG::Client::TAUtils::SimpleTransform RelativeTransform; // 0x5C
    ::RPG::Client::TAUtils::SimpleTransform DisorderTransformRange; // 0x80
    ::System::Single DisorderTransformWeight; // 0xA4
    ::RPG::Client::TAUtils::Vector3AnimationCurve* TransitionAlongHeight; // 0xA8
    ::RPG::Client::TAUtils::Vector3AnimationCurve* RotationAlongHeight; // 0xB0
    ::RPG::Client::TAUtils::Vector4AnimationCurve* ScaleAlongHeight; // 0xB8
    ::RPG::Client::TAUtils::Vector3AnimationCurve* TransitionAlongRadius; // 0xC0
    ::RPG::Client::TAUtils::Vector3AnimationCurve* RotationAlongRadius; // 0xC8
    ::RPG::Client::TAUtils::Vector4AnimationCurve* ScaleAlongRadius; // 0xD0
    ::System::Single FallingSpeed; // 0xD8
    ::UnityEngine::Color TopColor; // 0xDC
    ::UnityEngine::Color BottomColor; // 0xEC
    ::UnityEngine::Vector2 HeightColorMinMax; // 0xFC
    ::System::Single HeightColorPower; // 0x104
    ::System::Single HeightDensity; // 0x108
    ::System::Single CircleDensity; // 0x10C
    ::System::Single RadiusDensity; // 0x110
    ::System::Int32 MaxInstanceCount; // 0x114
    ::System::Int32 EBJKGILBDML; // 0x118
    ::std::uint8_t _tail_pad_0x11C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE09EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AngleMinMaxRadius = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AngleMinMaxRadius { static constexpr ::std::uintptr_t rva = 0xE09E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AngleMinMaxRadius"; using Fn = Fn_get_AngleMinMaxRadius; };
    ::UnityEngine::Vector2 get_AngleMinMaxRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORMONOPLUGIN_GET_ANGLEMINMAXRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORMONOPLUGIN_GET_ANGLEMINMAXRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TwistAngleRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TwistAngleRadius { static constexpr ::std::uintptr_t rva = 0xE09E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TwistAngleRadius"; using Fn = Fn_get_TwistAngleRadius; };
    ::System::Single get_TwistAngleRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORMONOPLUGIN_GET_TWISTANGLERADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORMONOPLUGIN_GET_TWISTANGLERADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_KaleidoscopeAnimatorMonoPlugin) == 0x120, "Effect_KaleidoscopeAnimatorMonoPlugin size mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, ParticleDatas) == 0x30, "Effect_KaleidoscopeAnimatorMonoPlugin.ParticleDatas offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, Height) == 0x38, "Effect_KaleidoscopeAnimatorMonoPlugin.Height offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, BottomRadius) == 0x3C, "Effect_KaleidoscopeAnimatorMonoPlugin.BottomRadius offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, BottomThickness) == 0x40, "Effect_KaleidoscopeAnimatorMonoPlugin.BottomThickness offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, TopRadius) == 0x44, "Effect_KaleidoscopeAnimatorMonoPlugin.TopRadius offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, TopThickness) == 0x48, "Effect_KaleidoscopeAnimatorMonoPlugin.TopThickness offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, AngleMinMax) == 0x4C, "Effect_KaleidoscopeAnimatorMonoPlugin.AngleMinMax offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, TwistAngle) == 0x54, "Effect_KaleidoscopeAnimatorMonoPlugin.TwistAngle offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, FittingSurface) == 0x58, "Effect_KaleidoscopeAnimatorMonoPlugin.FittingSurface offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, FollowTwist) == 0x59, "Effect_KaleidoscopeAnimatorMonoPlugin.FollowTwist offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, RelativeTransform) == 0x5C, "Effect_KaleidoscopeAnimatorMonoPlugin.RelativeTransform offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, DisorderTransformRange) == 0x80, "Effect_KaleidoscopeAnimatorMonoPlugin.DisorderTransformRange offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, DisorderTransformWeight) == 0xA4, "Effect_KaleidoscopeAnimatorMonoPlugin.DisorderTransformWeight offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, TransitionAlongHeight) == 0xA8, "Effect_KaleidoscopeAnimatorMonoPlugin.TransitionAlongHeight offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, RotationAlongHeight) == 0xB0, "Effect_KaleidoscopeAnimatorMonoPlugin.RotationAlongHeight offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, ScaleAlongHeight) == 0xB8, "Effect_KaleidoscopeAnimatorMonoPlugin.ScaleAlongHeight offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, TransitionAlongRadius) == 0xC0, "Effect_KaleidoscopeAnimatorMonoPlugin.TransitionAlongRadius offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, RotationAlongRadius) == 0xC8, "Effect_KaleidoscopeAnimatorMonoPlugin.RotationAlongRadius offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, ScaleAlongRadius) == 0xD0, "Effect_KaleidoscopeAnimatorMonoPlugin.ScaleAlongRadius offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, FallingSpeed) == 0xD8, "Effect_KaleidoscopeAnimatorMonoPlugin.FallingSpeed offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, TopColor) == 0xDC, "Effect_KaleidoscopeAnimatorMonoPlugin.TopColor offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, BottomColor) == 0xEC, "Effect_KaleidoscopeAnimatorMonoPlugin.BottomColor offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, HeightColorMinMax) == 0xFC, "Effect_KaleidoscopeAnimatorMonoPlugin.HeightColorMinMax offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, HeightColorPower) == 0x104, "Effect_KaleidoscopeAnimatorMonoPlugin.HeightColorPower offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, HeightDensity) == 0x108, "Effect_KaleidoscopeAnimatorMonoPlugin.HeightDensity offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, CircleDensity) == 0x10C, "Effect_KaleidoscopeAnimatorMonoPlugin.CircleDensity offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, RadiusDensity) == 0x110, "Effect_KaleidoscopeAnimatorMonoPlugin.RadiusDensity offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, MaxInstanceCount) == 0x114, "Effect_KaleidoscopeAnimatorMonoPlugin.MaxInstanceCount offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorMonoPlugin, EBJKGILBDML) == 0x118, "Effect_KaleidoscopeAnimatorMonoPlugin.EBJKGILBDML offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
