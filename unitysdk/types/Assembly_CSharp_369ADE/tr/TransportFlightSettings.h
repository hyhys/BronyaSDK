#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xE84C120)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_GET_BAKEDPOSITIONCURVE_OFFSET UNITYSDK_OFFSET(0xE84B860)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE84B870)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_KFCHBNAJAJI_OFFSET UNITYSDK_OFFSET(0xE84C0D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_PNABFLODKLA_OFFSET UNITYSDK_OFFSET(0xE84B8D0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct TransportFlightSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81328u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DepartureAngle = 0x18u;
    static constexpr ::std::size_t kField_DepartureForce = 0x1Cu;
    static constexpr ::std::size_t kField_ArrivalAngle = 0x20u;
    static constexpr ::std::size_t kField_ArrivalForce = 0x24u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::size_t kField_SpeedCurve = 0x30u;
    static constexpr ::std::size_t kField_RotationCurve = 0x38u;
    static constexpr ::std::size_t kField_m_BakedPositionCurve = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE84C120u;
    static constexpr ::std::uintptr_t kRva_get_BakedPositionCurve = 0xE84B860u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE84B870u;
    static constexpr ::std::uintptr_t kRva_KFCHBNAJAJI = 0xE84C0D0u;
    static constexpr ::std::uintptr_t kRva_PNABFLODKLA = 0xE84B8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransportFlightSettings_TypeDefinitionIndex = 81328u;
#pragma pack(push, 1)
class TransportFlightSettings : public ::UnityEngine::ScriptableObject {
public:
    ::System::Single DepartureAngle; // 0x18
    ::System::Single DepartureForce; // 0x1C
    ::System::Single ArrivalAngle; // 0x20
    ::System::Single ArrivalForce; // 0x24
    ::System::Single Duration; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* SpeedCurve; // 0x30
    ::UnityEngine::AnimationCurve* RotationCurve; // 0x38
    ::UnityEngine::AnimationCurve* m_BakedPositionCurve; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE84C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BakedPositionCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BakedPositionCurve { static constexpr ::std::uintptr_t rva = 0xE84B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BakedPositionCurve"; using Fn = Fn_get_BakedPositionCurve; };
    ::UnityEngine::AnimationCurve* get_BakedPositionCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_GET_BAKEDPOSITIONCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_GET_BAKEDPOSITIONCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE84B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFCHBNAJAJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFCHBNAJAJI { static constexpr ::std::uintptr_t rva = 0xE84C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCHBNAJAJI"; using Fn = Fn_KFCHBNAJAJI; };
    ::System::Void KFCHBNAJAJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_KFCHBNAJAJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_KFCHBNAJAJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNABFLODKLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNABFLODKLA { static constexpr ::std::uintptr_t rva = 0xE84B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNABFLODKLA"; using Fn = Fn_PNABFLODKLA; };
    ::System::Void PNABFLODKLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_PNABFLODKLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_TRANSPORTFLIGHTSETTINGS_PNABFLODKLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransportFlightSettings) == 0x48, "TransportFlightSettings size mismatch");
static_assert(offsetof(TransportFlightSettings, DepartureAngle) == 0x18, "TransportFlightSettings.DepartureAngle offset mismatch");
static_assert(offsetof(TransportFlightSettings, DepartureForce) == 0x1C, "TransportFlightSettings.DepartureForce offset mismatch");
static_assert(offsetof(TransportFlightSettings, ArrivalAngle) == 0x20, "TransportFlightSettings.ArrivalAngle offset mismatch");
static_assert(offsetof(TransportFlightSettings, ArrivalForce) == 0x24, "TransportFlightSettings.ArrivalForce offset mismatch");
static_assert(offsetof(TransportFlightSettings, Duration) == 0x28, "TransportFlightSettings.Duration offset mismatch");
static_assert(offsetof(TransportFlightSettings, SpeedCurve) == 0x30, "TransportFlightSettings.SpeedCurve offset mismatch");
static_assert(offsetof(TransportFlightSettings, RotationCurve) == 0x38, "TransportFlightSettings.RotationCurve offset mismatch");
static_assert(offsetof(TransportFlightSettings, m_BakedPositionCurve) == 0x40, "TransportFlightSettings.m_BakedPositionCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
