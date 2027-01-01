#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AIRSHIPRANDOMFLOATING_CTOR_OFFSET UNITYSDK_OFFSET(0x176AAA60)
#define AIRSHIPRANDOMFLOATING_AWAKE_OFFSET UNITYSDK_OFFSET(0x176A9C40)
#define AIRSHIPRANDOMFLOATING_ONENABLE_OFFSET UNITYSDK_OFFSET(0x176A9CF0)
#define AIRSHIPRANDOMFLOATING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x176A9D40)
#define AIRSHIPRANDOMFLOATING_UPDATE_OFFSET UNITYSDK_OFFSET(0x176A9DF0)
#define AIRSHIPRANDOMFLOATING_TICK_OFFSET UNITYSDK_OFFSET(0x176A9E50)
#define AIRSHIPRANDOMFLOATING_IHGJCGOFPPK_OFFSET UNITYSDK_OFFSET(0x176AA380)
#define AIRSHIPRANDOMFLOATING_LALDJBAPKCM_OFFSET UNITYSDK_OFFSET(0x176AA950)

namespace offsets {
struct AirShipRandomFloating_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48940u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloatingCurve = 0x18u;
    static constexpr ::std::size_t kField_Cycle = 0x20u;
    static constexpr ::std::size_t kField_Strength = 0x24u;
    static constexpr ::std::size_t kField_RandomRotation = 0x28u;
    static constexpr ::std::size_t kField_RotationCycle = 0x34u;
    static constexpr ::std::size_t kField_IsIndependent = 0x38u;
    static constexpr ::std::size_t kField_HKKKOOIBPHO = 0x3Cu;
    static constexpr ::std::size_t kField_JOOPCOAHDAB = 0x40u;
    static constexpr ::std::size_t kField_MPODELMOPOI = 0x44u;
    static constexpr ::std::size_t kField_LFPCGNOFAFK = 0x50u;
    static constexpr ::std::size_t kField_KPLCGJCCPIE = 0x60u;
    static constexpr ::std::size_t kField_LHJBGEFGKIA = 0x6Cu;
    static constexpr ::std::size_t kField_OEJNJDBMECP = 0x7Cu;
    static constexpr ::std::size_t kField_CFMPIPBOAAD = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176AAA60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x176A9C40u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x176A9CF0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x176A9D40u;
    static constexpr ::std::uintptr_t kRva_Update = 0x176A9DF0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x176A9E50u;
    static constexpr ::std::uintptr_t kRva_IHGJCGOFPPK = 0x176AA380u;
    static constexpr ::std::uintptr_t kRva_LALDJBAPKCM = 0x176AA950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirShipRandomFloating_TypeDefinitionIndex = 48940u;
#pragma pack(push, 1)
class AirShipRandomFloating : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::AnimationCurve* FloatingCurve; // 0x18
    ::System::Single Cycle; // 0x20
    ::System::Single Strength; // 0x24
    ::UnityEngine::Vector3 RandomRotation; // 0x28
    ::System::Single RotationCycle; // 0x34
    ::System::Boolean IsIndependent; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single HKKKOOIBPHO; // 0x3C
    ::System::Single JOOPCOAHDAB; // 0x40
    ::UnityEngine::Vector3 MPODELMOPOI; // 0x44
    ::UnityEngine::Quaternion LFPCGNOFAFK; // 0x50
    ::UnityEngine::Vector3 KPLCGJCCPIE; // 0x60
    ::UnityEngine::Quaternion LHJBGEFGKIA; // 0x6C
    ::UnityEngine::Vector3 OEJNJDBMECP; // 0x7C
    ::UnityEngine::Quaternion CFMPIPBOAAD; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176AAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPRANDOMFLOATING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPRANDOMFLOATING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x176A9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPRANDOMFLOATING_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPRANDOMFLOATING_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x176A9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPRANDOMFLOATING_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPRANDOMFLOATING_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x176A9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPRANDOMFLOATING_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPRANDOMFLOATING_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x176A9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPRANDOMFLOATING_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPRANDOMFLOATING_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x176A9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPRANDOMFLOATING_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPRANDOMFLOATING_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHGJCGOFPPK = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IHGJCGOFPPK { static constexpr ::std::uintptr_t rva = 0x176AA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHGJCGOFPPK"; using Fn = Fn_IHGJCGOFPPK; };
    ::UnityEngine::Vector3 IHGJCGOFPPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPRANDOMFLOATING_IHGJCGOFPPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPRANDOMFLOATING_IHGJCGOFPPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LALDJBAPKCM = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_LALDJBAPKCM { static constexpr ::std::uintptr_t rva = 0x176AA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LALDJBAPKCM"; using Fn = Fn_LALDJBAPKCM; };
    ::UnityEngine::Quaternion LALDJBAPKCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIRSHIPRANDOMFLOATING_LALDJBAPKCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIRSHIPRANDOMFLOATING_LALDJBAPKCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirShipRandomFloating) == 0x98, "AirShipRandomFloating size mismatch");
static_assert(offsetof(AirShipRandomFloating, FloatingCurve) == 0x18, "AirShipRandomFloating.FloatingCurve offset mismatch");
static_assert(offsetof(AirShipRandomFloating, Cycle) == 0x20, "AirShipRandomFloating.Cycle offset mismatch");
static_assert(offsetof(AirShipRandomFloating, Strength) == 0x24, "AirShipRandomFloating.Strength offset mismatch");
static_assert(offsetof(AirShipRandomFloating, RandomRotation) == 0x28, "AirShipRandomFloating.RandomRotation offset mismatch");
static_assert(offsetof(AirShipRandomFloating, RotationCycle) == 0x34, "AirShipRandomFloating.RotationCycle offset mismatch");
static_assert(offsetof(AirShipRandomFloating, IsIndependent) == 0x38, "AirShipRandomFloating.IsIndependent offset mismatch");
static_assert(offsetof(AirShipRandomFloating, HKKKOOIBPHO) == 0x3C, "AirShipRandomFloating.HKKKOOIBPHO offset mismatch");
static_assert(offsetof(AirShipRandomFloating, JOOPCOAHDAB) == 0x40, "AirShipRandomFloating.JOOPCOAHDAB offset mismatch");
static_assert(offsetof(AirShipRandomFloating, MPODELMOPOI) == 0x44, "AirShipRandomFloating.MPODELMOPOI offset mismatch");
static_assert(offsetof(AirShipRandomFloating, LFPCGNOFAFK) == 0x50, "AirShipRandomFloating.LFPCGNOFAFK offset mismatch");
static_assert(offsetof(AirShipRandomFloating, KPLCGJCCPIE) == 0x60, "AirShipRandomFloating.KPLCGJCCPIE offset mismatch");
static_assert(offsetof(AirShipRandomFloating, LHJBGEFGKIA) == 0x6C, "AirShipRandomFloating.LHJBGEFGKIA offset mismatch");
static_assert(offsetof(AirShipRandomFloating, OEJNJDBMECP) == 0x7C, "AirShipRandomFloating.OEJNJDBMECP offset mismatch");
static_assert(offsetof(AirShipRandomFloating, CFMPIPBOAAD) == 0x88, "AirShipRandomFloating.CFMPIPBOAAD offset mismatch");
UNITYSDK_DIAG_POP
