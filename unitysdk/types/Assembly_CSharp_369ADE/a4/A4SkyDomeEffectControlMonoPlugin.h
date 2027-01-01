#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xD50A3B0)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xD50A360)

namespace RPG::Client {
namespace offsets {
struct A4SkyDomeEffectControlMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74069u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WeatherMats = 0x30u;
    static constexpr ::std::size_t kField_AreaWeatherControlData = 0x38u;
    static constexpr ::std::size_t kField_A0_WeatherID = 0x40u;
    static constexpr ::std::size_t kField_A1_WeatherID = 0x44u;
    static constexpr ::std::size_t kField_A2_WeatherID = 0x48u;
    static constexpr ::std::size_t kField_A3_WeatherID = 0x4Cu;
    static constexpr ::std::size_t kField_A4_WeatherID = 0x50u;
    static constexpr ::std::size_t kField_A0_TargetWeatherID = 0x54u;
    static constexpr ::std::size_t kField_A1_TargetWeatherID = 0x58u;
    static constexpr ::std::size_t kField_A2_TargetWeatherID = 0x5Cu;
    static constexpr ::std::size_t kField_A3_TargetWeatherID = 0x60u;
    static constexpr ::std::size_t kField_A4_TargetWeatherID = 0x64u;
    static constexpr ::std::size_t kField_A0_TransitionDuration = 0x68u;
    static constexpr ::std::size_t kField_A1_TransitionDuration = 0x6Cu;
    static constexpr ::std::size_t kField_A2_TransitionDuration = 0x70u;
    static constexpr ::std::size_t kField_A3_TransitionDuration = 0x74u;
    static constexpr ::std::size_t kField_A4_TransitionDuration = 0x78u;
    static constexpr ::std::size_t kField_A0_LaserHit = 0x7Cu;
    static constexpr ::std::size_t kField_A1_LaserHit = 0x80u;
    static constexpr ::std::size_t kField_A2_LaserHit = 0x84u;
    static constexpr ::std::size_t kField_A3_LaserHit = 0x88u;
    static constexpr ::std::size_t kField_A4_LaserHit = 0x8Cu;
    static constexpr ::std::size_t kField_HitPosPolar = 0x90u;
    static constexpr ::std::size_t kField_ChangeRangeScale = 0x9Cu;
    static constexpr ::std::size_t kField_SunPosition = 0xA4u;
    static constexpr ::std::size_t kField_FlipRatio = 0xB0u;
    static constexpr ::std::size_t kField_ArrowRatio = 0xB4u;
    static constexpr ::std::size_t kField_LookAt = 0xB8u;
    static constexpr ::std::size_t kField_MarkScale = 0xC4u;
    static constexpr ::std::size_t kField_EnableClipHole = 0xC8u;
    static constexpr ::std::size_t kField_ClipHoleMap = 0xD0u;
    static constexpr ::std::size_t kField_TriangleSize = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD50A3B0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xD50A360u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t A4SkyDomeEffectControlMonoPlugin_TypeDefinitionIndex = 74069u;
#pragma pack(push, 1)
class A4SkyDomeEffectControlMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::UnityEngine::Material*>* WeatherMats; // 0x30
    ::Il2CppList<::RPG::Client::A4SkyDomeEffectControlBehavior__SkyDomeControlData*>* AreaWeatherControlData; // 0x38
    ::System::Int32 A0_WeatherID; // 0x40
    ::System::Int32 A1_WeatherID; // 0x44
    ::System::Int32 A2_WeatherID; // 0x48
    ::System::Int32 A3_WeatherID; // 0x4C
    ::System::Int32 A4_WeatherID; // 0x50
    ::System::Int32 A0_TargetWeatherID; // 0x54
    ::System::Int32 A1_TargetWeatherID; // 0x58
    ::System::Int32 A2_TargetWeatherID; // 0x5C
    ::System::Int32 A3_TargetWeatherID; // 0x60
    ::System::Int32 A4_TargetWeatherID; // 0x64
    ::System::Single A0_TransitionDuration; // 0x68
    ::System::Single A1_TransitionDuration; // 0x6C
    ::System::Single A2_TransitionDuration; // 0x70
    ::System::Single A3_TransitionDuration; // 0x74
    ::System::Single A4_TransitionDuration; // 0x78
    ::System::Single A0_LaserHit; // 0x7C
    ::System::Single A1_LaserHit; // 0x80
    ::System::Single A2_LaserHit; // 0x84
    ::System::Single A3_LaserHit; // 0x88
    ::System::Single A4_LaserHit; // 0x8C
    ::UnityEngine::Vector3 HitPosPolar; // 0x90
    ::UnityEngine::Vector2 ChangeRangeScale; // 0x9C
    ::UnityEngine::Vector3 SunPosition; // 0xA4
    ::System::Single FlipRatio; // 0xB0
    ::System::Single ArrowRatio; // 0xB4
    ::UnityEngine::Vector3 LookAt; // 0xB8
    ::System::Single MarkScale; // 0xC4
    ::System::Boolean EnableClipHole; // 0xC8
    ::std::uint8_t _pad_0xC9[0x7];
    ::UnityEngine::Texture2D* ClipHoleMap; // 0xD0
    ::System::Single TriangleSize; // 0xD8
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD50A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xD50A360u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(A4SkyDomeEffectControlMonoPlugin) == 0xE0, "A4SkyDomeEffectControlMonoPlugin size mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, WeatherMats) == 0x30, "A4SkyDomeEffectControlMonoPlugin.WeatherMats offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, AreaWeatherControlData) == 0x38, "A4SkyDomeEffectControlMonoPlugin.AreaWeatherControlData offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A0_WeatherID) == 0x40, "A4SkyDomeEffectControlMonoPlugin.A0_WeatherID offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A1_WeatherID) == 0x44, "A4SkyDomeEffectControlMonoPlugin.A1_WeatherID offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A2_WeatherID) == 0x48, "A4SkyDomeEffectControlMonoPlugin.A2_WeatherID offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A3_WeatherID) == 0x4C, "A4SkyDomeEffectControlMonoPlugin.A3_WeatherID offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A4_WeatherID) == 0x50, "A4SkyDomeEffectControlMonoPlugin.A4_WeatherID offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A0_TargetWeatherID) == 0x54, "A4SkyDomeEffectControlMonoPlugin.A0_TargetWeatherID offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A1_TargetWeatherID) == 0x58, "A4SkyDomeEffectControlMonoPlugin.A1_TargetWeatherID offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A2_TargetWeatherID) == 0x5C, "A4SkyDomeEffectControlMonoPlugin.A2_TargetWeatherID offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A3_TargetWeatherID) == 0x60, "A4SkyDomeEffectControlMonoPlugin.A3_TargetWeatherID offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A4_TargetWeatherID) == 0x64, "A4SkyDomeEffectControlMonoPlugin.A4_TargetWeatherID offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A0_TransitionDuration) == 0x68, "A4SkyDomeEffectControlMonoPlugin.A0_TransitionDuration offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A1_TransitionDuration) == 0x6C, "A4SkyDomeEffectControlMonoPlugin.A1_TransitionDuration offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A2_TransitionDuration) == 0x70, "A4SkyDomeEffectControlMonoPlugin.A2_TransitionDuration offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A3_TransitionDuration) == 0x74, "A4SkyDomeEffectControlMonoPlugin.A3_TransitionDuration offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A4_TransitionDuration) == 0x78, "A4SkyDomeEffectControlMonoPlugin.A4_TransitionDuration offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A0_LaserHit) == 0x7C, "A4SkyDomeEffectControlMonoPlugin.A0_LaserHit offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A1_LaserHit) == 0x80, "A4SkyDomeEffectControlMonoPlugin.A1_LaserHit offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A2_LaserHit) == 0x84, "A4SkyDomeEffectControlMonoPlugin.A2_LaserHit offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A3_LaserHit) == 0x88, "A4SkyDomeEffectControlMonoPlugin.A3_LaserHit offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, A4_LaserHit) == 0x8C, "A4SkyDomeEffectControlMonoPlugin.A4_LaserHit offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, HitPosPolar) == 0x90, "A4SkyDomeEffectControlMonoPlugin.HitPosPolar offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, ChangeRangeScale) == 0x9C, "A4SkyDomeEffectControlMonoPlugin.ChangeRangeScale offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, SunPosition) == 0xA4, "A4SkyDomeEffectControlMonoPlugin.SunPosition offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, FlipRatio) == 0xB0, "A4SkyDomeEffectControlMonoPlugin.FlipRatio offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, ArrowRatio) == 0xB4, "A4SkyDomeEffectControlMonoPlugin.ArrowRatio offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, LookAt) == 0xB8, "A4SkyDomeEffectControlMonoPlugin.LookAt offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, MarkScale) == 0xC4, "A4SkyDomeEffectControlMonoPlugin.MarkScale offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, EnableClipHole) == 0xC8, "A4SkyDomeEffectControlMonoPlugin.EnableClipHole offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, ClipHoleMap) == 0xD0, "A4SkyDomeEffectControlMonoPlugin.ClipHoleMap offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlMonoPlugin, TriangleSize) == 0xD8, "A4SkyDomeEffectControlMonoPlugin.TriangleSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
