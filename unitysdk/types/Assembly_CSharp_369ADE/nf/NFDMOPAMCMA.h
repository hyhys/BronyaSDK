#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFDMOPAMCMA_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF9300)
#define NFDMOPAMCMA_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xCBF9140)
#define NFDMOPAMCMA_SET_SPEED_OFFSET UNITYSDK_OFFSET(0xCBF9150)
#define NFDMOPAMCMA_GET_ENERGYDECREASESPEED_OFFSET UNITYSDK_OFFSET(0xCBF9160)
#define NFDMOPAMCMA_SET_ENERGYDECREASESPEED_OFFSET UNITYSDK_OFFSET(0xCBF9170)
#define NFDMOPAMCMA_GET_CHARGEINTERRUPTMINENERGYPERCENT_OFFSET UNITYSDK_OFFSET(0xCBF9180)
#define NFDMOPAMCMA_SET_CHARGEINTERRUPTMINENERGYPERCENT_OFFSET UNITYSDK_OFFSET(0xCBF9190)
#define NFDMOPAMCMA_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xCBF91A0)
#define NFDMOPAMCMA_SET_DURATION_OFFSET UNITYSDK_OFFSET(0xCBF91B0)
#define NFDMOPAMCMA_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0xCBF91C0)
#define NFDMOPAMCMA_SET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0xCBF91D0)
#define NFDMOPAMCMA_GET_CENTERLERPDURATION_OFFSET UNITYSDK_OFFSET(0xCBF91E0)
#define NFDMOPAMCMA_SET_CENTERLERPDURATION_OFFSET UNITYSDK_OFFSET(0xCBF91F0)
#define NFDMOPAMCMA_GET_CENTERLERPCURVE_OFFSET UNITYSDK_OFFSET(0xCBF9200)
#define NFDMOPAMCMA_SET_CENTERLERPCURVE_OFFSET UNITYSDK_OFFSET(0xCBF9210)
#define NFDMOPAMCMA_GET_STARTOFFSET_OFFSET UNITYSDK_OFFSET(0xCBF9220)
#define NFDMOPAMCMA_SET_STARTOFFSET_OFFSET UNITYSDK_OFFSET(0xCBF9230)
#define NFDMOPAMCMA_GET_SPEEDLERPDURATION_OFFSET UNITYSDK_OFFSET(0xCBF9240)
#define NFDMOPAMCMA_SET_SPEEDLERPDURATION_OFFSET UNITYSDK_OFFSET(0xCBF9250)
#define NFDMOPAMCMA_GET_SPEEDLERPCURVE_OFFSET UNITYSDK_OFFSET(0xCBF9260)
#define NFDMOPAMCMA_SET_SPEEDLERPCURVE_OFFSET UNITYSDK_OFFSET(0xCBF9270)
#define NFDMOPAMCMA_GET_TARGETBASEMAXSPEED_OFFSET UNITYSDK_OFFSET(0xCBF9280)
#define NFDMOPAMCMA_SET_TARGETBASEMAXSPEED_OFFSET UNITYSDK_OFFSET(0xCBF9290)
#define NFDMOPAMCMA_GET_ENHANCEQTEMODIFIERNAME_OFFSET UNITYSDK_OFFSET(0xCBF92A0)
#define NFDMOPAMCMA_SET_ENHANCEQTEMODIFIERNAME_OFFSET UNITYSDK_OFFSET(0xCBF92B0)
#define NFDMOPAMCMA_GET_TASKUNLOCK_OFFSET UNITYSDK_OFFSET(0xCBF92C0)
#define NFDMOPAMCMA_SET_TASKUNLOCK_OFFSET UNITYSDK_OFFSET(0xCBF92D0)
#define NFDMOPAMCMA_GET_HASSENTCHARGEINTERRUPTNOTIFY_OFFSET UNITYSDK_OFFSET(0xCBF92E0)
#define NFDMOPAMCMA_SET_HASSENTCHARGEINTERRUPTNOTIFY_OFFSET UNITYSDK_OFFSET(0xCBF92F0)

namespace offsets {
struct NFDMOPAMCMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79411u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CenterLerpCurve_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EnhanceQTEModifierName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SpeedLerpCurve_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TaskUnlock_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_StartOffset_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SpeedLerpDuration_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_EnergyDecreaseSpeed_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_HasSentChargeInterruptNotify_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_CenterLerpDuration_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Speed_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CurrentTime_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_TargetBaseMaxSpeed_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ChargeInterruptMinEnergyPercent_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF9300u;
    static constexpr ::std::uintptr_t kRva_get_Speed = 0xCBF9140u;
    static constexpr ::std::uintptr_t kRva_set_Speed = 0xCBF9150u;
    static constexpr ::std::uintptr_t kRva_get_EnergyDecreaseSpeed = 0xCBF9160u;
    static constexpr ::std::uintptr_t kRva_set_EnergyDecreaseSpeed = 0xCBF9170u;
    static constexpr ::std::uintptr_t kRva_get_ChargeInterruptMinEnergyPercent = 0xCBF9180u;
    static constexpr ::std::uintptr_t kRva_set_ChargeInterruptMinEnergyPercent = 0xCBF9190u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0xCBF91A0u;
    static constexpr ::std::uintptr_t kRva_set_Duration = 0xCBF91B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTime = 0xCBF91C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTime = 0xCBF91D0u;
    static constexpr ::std::uintptr_t kRva_get_CenterLerpDuration = 0xCBF91E0u;
    static constexpr ::std::uintptr_t kRva_set_CenterLerpDuration = 0xCBF91F0u;
    static constexpr ::std::uintptr_t kRva_get_CenterLerpCurve = 0xCBF9200u;
    static constexpr ::std::uintptr_t kRva_set_CenterLerpCurve = 0xCBF9210u;
    static constexpr ::std::uintptr_t kRva_get_StartOffset = 0xCBF9220u;
    static constexpr ::std::uintptr_t kRva_set_StartOffset = 0xCBF9230u;
    static constexpr ::std::uintptr_t kRva_get_SpeedLerpDuration = 0xCBF9240u;
    static constexpr ::std::uintptr_t kRva_set_SpeedLerpDuration = 0xCBF9250u;
    static constexpr ::std::uintptr_t kRva_get_SpeedLerpCurve = 0xCBF9260u;
    static constexpr ::std::uintptr_t kRva_set_SpeedLerpCurve = 0xCBF9270u;
    static constexpr ::std::uintptr_t kRva_get_TargetBaseMaxSpeed = 0xCBF9280u;
    static constexpr ::std::uintptr_t kRva_set_TargetBaseMaxSpeed = 0xCBF9290u;
    static constexpr ::std::uintptr_t kRva_get_EnhanceQTEModifierName = 0xCBF92A0u;
    static constexpr ::std::uintptr_t kRva_set_EnhanceQTEModifierName = 0xCBF92B0u;
    static constexpr ::std::uintptr_t kRva_get_TaskUnlock = 0xCBF92C0u;
    static constexpr ::std::uintptr_t kRva_set_TaskUnlock = 0xCBF92D0u;
    static constexpr ::std::uintptr_t kRva_get_HasSentChargeInterruptNotify = 0xCBF92E0u;
    static constexpr ::std::uintptr_t kRva_set_HasSentChargeInterruptNotify = 0xCBF92F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFDMOPAMCMA_TypeDefinitionIndex = 79411u;
#pragma pack(push, 1)
class NFDMOPAMCMA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::UnityEngine::AnimationCurve* m_CenterLerpCurve_k_u_BackingField; // 0x18
    ::System::String* m_EnhanceQTEModifierName_k_u_BackingField; // 0x20
    ::UnityEngine::AnimationCurve* m_SpeedLerpCurve_k_u_BackingField; // 0x28
    ::System::String* m_TaskUnlock_k_u_BackingField; // 0x30
    ::System::Single m_StartOffset_k_u_BackingField; // 0x38
    ::System::Single m_SpeedLerpDuration_k_u_BackingField; // 0x3C
    ::System::Single m_EnergyDecreaseSpeed_k_u_BackingField; // 0x40
    ::System::Boolean m_HasSentChargeInterruptNotify_k_u_BackingField; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single m_CenterLerpDuration_k_u_BackingField; // 0x48
    ::System::Single m_Speed_k_u_BackingField; // 0x4C
    ::System::Single m_Duration_k_u_BackingField; // 0x50
    ::System::Single m_CurrentTime_k_u_BackingField; // 0x54
    ::System::Single m_TargetBaseMaxSpeed_k_u_BackingField; // 0x58
    ::System::Single m_ChargeInterruptMinEnergyPercent_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speed { static constexpr ::std::uintptr_t rva = 0xCBF9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Speed"; using Fn = Fn_get_Speed; };
    ::System::Single get_Speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Speed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Speed { static constexpr ::std::uintptr_t rva = 0xCBF9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Speed"; using Fn = Fn_set_Speed; };
    ::System::Void set_Speed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_SPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_SPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnergyDecreaseSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyDecreaseSpeed { static constexpr ::std::uintptr_t rva = 0xCBF9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyDecreaseSpeed"; using Fn = Fn_get_EnergyDecreaseSpeed; };
    ::System::Single get_EnergyDecreaseSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_ENERGYDECREASESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_ENERGYDECREASESPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnergyDecreaseSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_EnergyDecreaseSpeed { static constexpr ::std::uintptr_t rva = 0xCBF9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnergyDecreaseSpeed"; using Fn = Fn_set_EnergyDecreaseSpeed; };
    ::System::Void set_EnergyDecreaseSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_ENERGYDECREASESPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_ENERGYDECREASESPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChargeInterruptMinEnergyPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChargeInterruptMinEnergyPercent { static constexpr ::std::uintptr_t rva = 0xCBF9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChargeInterruptMinEnergyPercent"; using Fn = Fn_get_ChargeInterruptMinEnergyPercent; };
    ::System::Single get_ChargeInterruptMinEnergyPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_CHARGEINTERRUPTMINENERGYPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_CHARGEINTERRUPTMINENERGYPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChargeInterruptMinEnergyPercent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ChargeInterruptMinEnergyPercent { static constexpr ::std::uintptr_t rva = 0xCBF9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChargeInterruptMinEnergyPercent"; using Fn = Fn_set_ChargeInterruptMinEnergyPercent; };
    ::System::Void set_ChargeInterruptMinEnergyPercent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_CHARGEINTERRUPTMINENERGYPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_CHARGEINTERRUPTMINENERGYPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0xCBF91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Duration { static constexpr ::std::uintptr_t rva = 0xCBF91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Duration"; using Fn = Fn_set_Duration; };
    ::System::Void set_Duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTime { static constexpr ::std::uintptr_t rva = 0xCBF91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTime"; using Fn = Fn_get_CurrentTime; };
    ::System::Single get_CurrentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_CURRENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_CURRENTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentTime { static constexpr ::std::uintptr_t rva = 0xCBF91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTime"; using Fn = Fn_set_CurrentTime; };
    ::System::Void set_CurrentTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_CURRENTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_CURRENTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CenterLerpDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CenterLerpDuration { static constexpr ::std::uintptr_t rva = 0xCBF91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CenterLerpDuration"; using Fn = Fn_get_CenterLerpDuration; };
    ::System::Single get_CenterLerpDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_CENTERLERPDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_CENTERLERPDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CenterLerpDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CenterLerpDuration { static constexpr ::std::uintptr_t rva = 0xCBF91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CenterLerpDuration"; using Fn = Fn_set_CenterLerpDuration; };
    ::System::Void set_CenterLerpDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_CENTERLERPDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_CENTERLERPDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CenterLerpCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CenterLerpCurve { static constexpr ::std::uintptr_t rva = 0xCBF9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CenterLerpCurve"; using Fn = Fn_get_CenterLerpCurve; };
    ::UnityEngine::AnimationCurve* get_CenterLerpCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_CENTERLERPCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_CENTERLERPCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CenterLerpCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_CenterLerpCurve { static constexpr ::std::uintptr_t rva = 0xCBF9210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CenterLerpCurve"; using Fn = Fn_set_CenterLerpCurve; };
    ::System::Void set_CenterLerpCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_CENTERLERPCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_CENTERLERPCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartOffset { static constexpr ::std::uintptr_t rva = 0xCBF9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartOffset"; using Fn = Fn_get_StartOffset; };
    ::System::Single get_StartOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_STARTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_STARTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StartOffset { static constexpr ::std::uintptr_t rva = 0xCBF9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartOffset"; using Fn = Fn_set_StartOffset; };
    ::System::Void set_StartOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_STARTOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_STARTOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeedLerpDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedLerpDuration { static constexpr ::std::uintptr_t rva = 0xCBF9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedLerpDuration"; using Fn = Fn_get_SpeedLerpDuration; };
    ::System::Single get_SpeedLerpDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_SPEEDLERPDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_SPEEDLERPDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeedLerpDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SpeedLerpDuration { static constexpr ::std::uintptr_t rva = 0xCBF9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeedLerpDuration"; using Fn = Fn_set_SpeedLerpDuration; };
    ::System::Void set_SpeedLerpDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_SPEEDLERPDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_SPEEDLERPDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeedLerpCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedLerpCurve { static constexpr ::std::uintptr_t rva = 0xCBF9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedLerpCurve"; using Fn = Fn_get_SpeedLerpCurve; };
    ::UnityEngine::AnimationCurve* get_SpeedLerpCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_SPEEDLERPCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_SPEEDLERPCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeedLerpCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_SpeedLerpCurve { static constexpr ::std::uintptr_t rva = 0xCBF9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeedLerpCurve"; using Fn = Fn_set_SpeedLerpCurve; };
    ::System::Void set_SpeedLerpCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_SPEEDLERPCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_SPEEDLERPCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetBaseMaxSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetBaseMaxSpeed { static constexpr ::std::uintptr_t rva = 0xCBF9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetBaseMaxSpeed"; using Fn = Fn_get_TargetBaseMaxSpeed; };
    ::System::Single get_TargetBaseMaxSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_TARGETBASEMAXSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_TARGETBASEMAXSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetBaseMaxSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TargetBaseMaxSpeed { static constexpr ::std::uintptr_t rva = 0xCBF9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetBaseMaxSpeed"; using Fn = Fn_set_TargetBaseMaxSpeed; };
    ::System::Void set_TargetBaseMaxSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_TARGETBASEMAXSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_TARGETBASEMAXSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnhanceQTEModifierName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhanceQTEModifierName { static constexpr ::std::uintptr_t rva = 0xCBF92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhanceQTEModifierName"; using Fn = Fn_get_EnhanceQTEModifierName; };
    ::System::String* get_EnhanceQTEModifierName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_ENHANCEQTEMODIFIERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_ENHANCEQTEMODIFIERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnhanceQTEModifierName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EnhanceQTEModifierName { static constexpr ::std::uintptr_t rva = 0xCBF92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnhanceQTEModifierName"; using Fn = Fn_set_EnhanceQTEModifierName; };
    ::System::Void set_EnhanceQTEModifierName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_ENHANCEQTEMODIFIERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_ENHANCEQTEMODIFIERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TaskUnlock = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskUnlock { static constexpr ::std::uintptr_t rva = 0xCBF92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TaskUnlock"; using Fn = Fn_get_TaskUnlock; };
    ::System::String* get_TaskUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_TASKUNLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_TASKUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TaskUnlock = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TaskUnlock { static constexpr ::std::uintptr_t rva = 0xCBF92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TaskUnlock"; using Fn = Fn_set_TaskUnlock; };
    ::System::Void set_TaskUnlock(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_TASKUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_TASKUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSentChargeInterruptNotify = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSentChargeInterruptNotify { static constexpr ::std::uintptr_t rva = 0xCBF92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSentChargeInterruptNotify"; using Fn = Fn_get_HasSentChargeInterruptNotify; };
    ::System::Boolean get_HasSentChargeInterruptNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_GET_HASSENTCHARGEINTERRUPTNOTIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_GET_HASSENTCHARGEINTERRUPTNOTIFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasSentChargeInterruptNotify = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSentChargeInterruptNotify { static constexpr ::std::uintptr_t rva = 0xCBF92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSentChargeInterruptNotify"; using Fn = Fn_set_HasSentChargeInterruptNotify; };
    ::System::Void set_HasSentChargeInterruptNotify(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFDMOPAMCMA_SET_HASSENTCHARGEINTERRUPTNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFDMOPAMCMA_SET_HASSENTCHARGEINTERRUPTNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFDMOPAMCMA) == 0x60, "NFDMOPAMCMA size mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_CenterLerpCurve_k_u_BackingField) == 0x18, "NFDMOPAMCMA.m_CenterLerpCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_EnhanceQTEModifierName_k_u_BackingField) == 0x20, "NFDMOPAMCMA.m_EnhanceQTEModifierName_k_u_BackingField offset mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_SpeedLerpCurve_k_u_BackingField) == 0x28, "NFDMOPAMCMA.m_SpeedLerpCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_TaskUnlock_k_u_BackingField) == 0x30, "NFDMOPAMCMA.m_TaskUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_StartOffset_k_u_BackingField) == 0x38, "NFDMOPAMCMA.m_StartOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_SpeedLerpDuration_k_u_BackingField) == 0x3C, "NFDMOPAMCMA.m_SpeedLerpDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_EnergyDecreaseSpeed_k_u_BackingField) == 0x40, "NFDMOPAMCMA.m_EnergyDecreaseSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_HasSentChargeInterruptNotify_k_u_BackingField) == 0x44, "NFDMOPAMCMA.m_HasSentChargeInterruptNotify_k_u_BackingField offset mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_CenterLerpDuration_k_u_BackingField) == 0x48, "NFDMOPAMCMA.m_CenterLerpDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_Speed_k_u_BackingField) == 0x4C, "NFDMOPAMCMA.m_Speed_k_u_BackingField offset mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_Duration_k_u_BackingField) == 0x50, "NFDMOPAMCMA.m_Duration_k_u_BackingField offset mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_CurrentTime_k_u_BackingField) == 0x54, "NFDMOPAMCMA.m_CurrentTime_k_u_BackingField offset mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_TargetBaseMaxSpeed_k_u_BackingField) == 0x58, "NFDMOPAMCMA.m_TargetBaseMaxSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(NFDMOPAMCMA, m_ChargeInterruptMinEnergyPercent_k_u_BackingField) == 0x5C, "NFDMOPAMCMA.m_ChargeInterruptMinEnergyPercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
