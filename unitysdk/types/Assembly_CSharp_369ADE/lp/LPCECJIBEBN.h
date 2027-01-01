#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPCECJIBEBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E8EB0)
#define LPCECJIBEBN_GET_REQUIRECHARGEVALUE_OFFSET UNITYSDK_OFFSET(0xC7E8C50)
#define LPCECJIBEBN_SET_REQUIRECHARGEVALUE_OFFSET UNITYSDK_OFFSET(0xC7E8C60)
#define LPCECJIBEBN_GET_ADDITIVESPEEDCURVE_OFFSET UNITYSDK_OFFSET(0xC7E8C70)
#define LPCECJIBEBN_SET_ADDITIVESPEEDCURVE_OFFSET UNITYSDK_OFFSET(0xC7E8C80)
#define LPCECJIBEBN_GET_ADDITIVEMAXDURATION_OFFSET UNITYSDK_OFFSET(0xC7E8C90)
#define LPCECJIBEBN_SET_ADDITIVEMAXDURATION_OFFSET UNITYSDK_OFFSET(0xC7E8CA0)
#define LPCECJIBEBN_GET_ADDITIVEMAXSPEED_OFFSET UNITYSDK_OFFSET(0xC7E8CB0)
#define LPCECJIBEBN_SET_ADDITIVEMAXSPEED_OFFSET UNITYSDK_OFFSET(0xC7E8CC0)
#define LPCECJIBEBN_GET_ADDITIVEDURATION_OFFSET UNITYSDK_OFFSET(0xC7E8CD0)
#define LPCECJIBEBN_SET_ADDITIVEDURATION_OFFSET UNITYSDK_OFFSET(0xC7E8CE0)
#define LPCECJIBEBN_GET_ADDITIVESPEED_OFFSET UNITYSDK_OFFSET(0xC7E8CF0)
#define LPCECJIBEBN_SET_ADDITIVESPEED_OFFSET UNITYSDK_OFFSET(0xC7E8D00)
#define LPCECJIBEBN_GET_DIRECTIONCORRECTIONSTARTTIME_OFFSET UNITYSDK_OFFSET(0xC7E8D10)
#define LPCECJIBEBN_SET_DIRECTIONCORRECTIONSTARTTIME_OFFSET UNITYSDK_OFFSET(0xC7E8D20)
#define LPCECJIBEBN_GET_FOV_OFFSET UNITYSDK_OFFSET(0xC7E8D30)
#define LPCECJIBEBN_SET_FOV_OFFSET UNITYSDK_OFFSET(0xC7E8D40)
#define LPCECJIBEBN_GET_FOVBLENDINCURVE_OFFSET UNITYSDK_OFFSET(0xC7E8D50)
#define LPCECJIBEBN_SET_FOVBLENDINCURVE_OFFSET UNITYSDK_OFFSET(0xC7E8D60)
#define LPCECJIBEBN_GET_FOVBLENDINTIME_OFFSET UNITYSDK_OFFSET(0xC7E8D70)
#define LPCECJIBEBN_SET_FOVBLENDINTIME_OFFSET UNITYSDK_OFFSET(0xC7E8D80)
#define LPCECJIBEBN_GET_FOVBLENDOUTCURVE_OFFSET UNITYSDK_OFFSET(0xC7E8D90)
#define LPCECJIBEBN_SET_FOVBLENDOUTCURVE_OFFSET UNITYSDK_OFFSET(0xC7E8DA0)
#define LPCECJIBEBN_GET_FOVBLENDOUTTIME_OFFSET UNITYSDK_OFFSET(0xC7E8DB0)
#define LPCECJIBEBN_SET_FOVBLENDOUTTIME_OFFSET UNITYSDK_OFFSET(0xC7E8DC0)
#define LPCECJIBEBN_GET_BLURRADIUS_OFFSET UNITYSDK_OFFSET(0xC7E8DD0)
#define LPCECJIBEBN_SET_BLURRADIUS_OFFSET UNITYSDK_OFFSET(0xC7E8DE0)
#define LPCECJIBEBN_GET_BLURSTART_OFFSET UNITYSDK_OFFSET(0xC7E8DF0)
#define LPCECJIBEBN_SET_BLURSTART_OFFSET UNITYSDK_OFFSET(0xC7E8E00)
#define LPCECJIBEBN_GET_BLURFEATHER_OFFSET UNITYSDK_OFFSET(0xC7E8E10)
#define LPCECJIBEBN_SET_BLURFEATHER_OFFSET UNITYSDK_OFFSET(0xC7E8E20)
#define LPCECJIBEBN_OJPLDOMGBHI_OFFSET UNITYSDK_OFFSET(0xC7E8E30)

namespace offsets {
struct LPCECJIBEBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79402u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FOVBlendOutCurve_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FOVBlendInCurve_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AdditiveSpeedCurve_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BlurRadius_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AdditiveMaxDuration_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_FOVBlendOutTime_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_FOVBlendInTime_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_FOV_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BlurFeather_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_BlurStart_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_DirectionCorrectionStartTime_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_AdditiveDuration_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_AdditiveMaxSpeed_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_RequireChargeValue_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_AdditiveSpeed_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7E8EB0u;
    static constexpr ::std::uintptr_t kRva_get_RequireChargeValue = 0xC7E8C50u;
    static constexpr ::std::uintptr_t kRva_set_RequireChargeValue = 0xC7E8C60u;
    static constexpr ::std::uintptr_t kRva_get_AdditiveSpeedCurve = 0xC7E8C70u;
    static constexpr ::std::uintptr_t kRva_set_AdditiveSpeedCurve = 0xC7E8C80u;
    static constexpr ::std::uintptr_t kRva_get_AdditiveMaxDuration = 0xC7E8C90u;
    static constexpr ::std::uintptr_t kRva_set_AdditiveMaxDuration = 0xC7E8CA0u;
    static constexpr ::std::uintptr_t kRva_get_AdditiveMaxSpeed = 0xC7E8CB0u;
    static constexpr ::std::uintptr_t kRva_set_AdditiveMaxSpeed = 0xC7E8CC0u;
    static constexpr ::std::uintptr_t kRva_get_AdditiveDuration = 0xC7E8CD0u;
    static constexpr ::std::uintptr_t kRva_set_AdditiveDuration = 0xC7E8CE0u;
    static constexpr ::std::uintptr_t kRva_get_AdditiveSpeed = 0xC7E8CF0u;
    static constexpr ::std::uintptr_t kRva_set_AdditiveSpeed = 0xC7E8D00u;
    static constexpr ::std::uintptr_t kRva_get_DirectionCorrectionStartTime = 0xC7E8D10u;
    static constexpr ::std::uintptr_t kRva_set_DirectionCorrectionStartTime = 0xC7E8D20u;
    static constexpr ::std::uintptr_t kRva_get_FOV = 0xC7E8D30u;
    static constexpr ::std::uintptr_t kRva_set_FOV = 0xC7E8D40u;
    static constexpr ::std::uintptr_t kRva_get_FOVBlendInCurve = 0xC7E8D50u;
    static constexpr ::std::uintptr_t kRva_set_FOVBlendInCurve = 0xC7E8D60u;
    static constexpr ::std::uintptr_t kRva_get_FOVBlendInTime = 0xC7E8D70u;
    static constexpr ::std::uintptr_t kRva_set_FOVBlendInTime = 0xC7E8D80u;
    static constexpr ::std::uintptr_t kRva_get_FOVBlendOutCurve = 0xC7E8D90u;
    static constexpr ::std::uintptr_t kRva_set_FOVBlendOutCurve = 0xC7E8DA0u;
    static constexpr ::std::uintptr_t kRva_get_FOVBlendOutTime = 0xC7E8DB0u;
    static constexpr ::std::uintptr_t kRva_set_FOVBlendOutTime = 0xC7E8DC0u;
    static constexpr ::std::uintptr_t kRva_get_BlurRadius = 0xC7E8DD0u;
    static constexpr ::std::uintptr_t kRva_set_BlurRadius = 0xC7E8DE0u;
    static constexpr ::std::uintptr_t kRva_get_BlurStart = 0xC7E8DF0u;
    static constexpr ::std::uintptr_t kRva_set_BlurStart = 0xC7E8E00u;
    static constexpr ::std::uintptr_t kRva_get_BlurFeather = 0xC7E8E10u;
    static constexpr ::std::uintptr_t kRva_set_BlurFeather = 0xC7E8E20u;
    static constexpr ::std::uintptr_t kRva_OJPLDOMGBHI = 0xC7E8E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPCECJIBEBN_TypeDefinitionIndex = 79402u;
#pragma pack(push, 1)
class LPCECJIBEBN : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* m_FOVBlendOutCurve_k_u_BackingField; // 0x10
    ::UnityEngine::AnimationCurve* m_FOVBlendInCurve_k_u_BackingField; // 0x18
    ::UnityEngine::AnimationCurve* m_AdditiveSpeedCurve_k_u_BackingField; // 0x20
    ::System::Single m_BlurRadius_k_u_BackingField; // 0x28
    ::System::Single m_AdditiveMaxDuration_k_u_BackingField; // 0x2C
    ::System::Single m_FOVBlendOutTime_k_u_BackingField; // 0x30
    ::System::Single m_FOVBlendInTime_k_u_BackingField; // 0x34
    ::System::Single m_FOV_k_u_BackingField; // 0x38
    ::System::Single m_BlurFeather_k_u_BackingField; // 0x3C
    ::System::Single m_BlurStart_k_u_BackingField; // 0x40
    ::System::Single m_DirectionCorrectionStartTime_k_u_BackingField; // 0x44
    ::System::Single m_AdditiveDuration_k_u_BackingField; // 0x48
    ::System::Single m_AdditiveMaxSpeed_k_u_BackingField; // 0x4C
    ::System::Single m_RequireChargeValue_k_u_BackingField; // 0x50
    ::System::Single m_AdditiveSpeed_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7E8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequireChargeValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireChargeValue { static constexpr ::std::uintptr_t rva = 0xC7E8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireChargeValue"; using Fn = Fn_get_RequireChargeValue; };
    ::System::Single get_RequireChargeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_REQUIRECHARGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_REQUIRECHARGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequireChargeValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RequireChargeValue { static constexpr ::std::uintptr_t rva = 0xC7E8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequireChargeValue"; using Fn = Fn_set_RequireChargeValue; };
    ::System::Void set_RequireChargeValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_REQUIRECHARGEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_REQUIRECHARGEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditiveSpeedCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditiveSpeedCurve { static constexpr ::std::uintptr_t rva = 0xC7E8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditiveSpeedCurve"; using Fn = Fn_get_AdditiveSpeedCurve; };
    ::UnityEngine::AnimationCurve* get_AdditiveSpeedCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_ADDITIVESPEEDCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_ADDITIVESPEEDCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditiveSpeedCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_AdditiveSpeedCurve { static constexpr ::std::uintptr_t rva = 0xC7E8C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditiveSpeedCurve"; using Fn = Fn_set_AdditiveSpeedCurve; };
    ::System::Void set_AdditiveSpeedCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_ADDITIVESPEEDCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_ADDITIVESPEEDCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditiveMaxDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditiveMaxDuration { static constexpr ::std::uintptr_t rva = 0xC7E8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditiveMaxDuration"; using Fn = Fn_get_AdditiveMaxDuration; };
    ::System::Single get_AdditiveMaxDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_ADDITIVEMAXDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_ADDITIVEMAXDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditiveMaxDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AdditiveMaxDuration { static constexpr ::std::uintptr_t rva = 0xC7E8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditiveMaxDuration"; using Fn = Fn_set_AdditiveMaxDuration; };
    ::System::Void set_AdditiveMaxDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_ADDITIVEMAXDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_ADDITIVEMAXDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditiveMaxSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditiveMaxSpeed { static constexpr ::std::uintptr_t rva = 0xC7E8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditiveMaxSpeed"; using Fn = Fn_get_AdditiveMaxSpeed; };
    ::System::Single get_AdditiveMaxSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_ADDITIVEMAXSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_ADDITIVEMAXSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditiveMaxSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AdditiveMaxSpeed { static constexpr ::std::uintptr_t rva = 0xC7E8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditiveMaxSpeed"; using Fn = Fn_set_AdditiveMaxSpeed; };
    ::System::Void set_AdditiveMaxSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_ADDITIVEMAXSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_ADDITIVEMAXSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditiveDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditiveDuration { static constexpr ::std::uintptr_t rva = 0xC7E8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditiveDuration"; using Fn = Fn_get_AdditiveDuration; };
    ::System::Single get_AdditiveDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_ADDITIVEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_ADDITIVEDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditiveDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AdditiveDuration { static constexpr ::std::uintptr_t rva = 0xC7E8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditiveDuration"; using Fn = Fn_set_AdditiveDuration; };
    ::System::Void set_AdditiveDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_ADDITIVEDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_ADDITIVEDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditiveSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditiveSpeed { static constexpr ::std::uintptr_t rva = 0xC7E8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditiveSpeed"; using Fn = Fn_get_AdditiveSpeed; };
    ::System::Single get_AdditiveSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_ADDITIVESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_ADDITIVESPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditiveSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AdditiveSpeed { static constexpr ::std::uintptr_t rva = 0xC7E8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditiveSpeed"; using Fn = Fn_set_AdditiveSpeed; };
    ::System::Void set_AdditiveSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_ADDITIVESPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_ADDITIVESPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DirectionCorrectionStartTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DirectionCorrectionStartTime { static constexpr ::std::uintptr_t rva = 0xC7E8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectionCorrectionStartTime"; using Fn = Fn_get_DirectionCorrectionStartTime; };
    ::System::Single get_DirectionCorrectionStartTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_DIRECTIONCORRECTIONSTARTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_DIRECTIONCORRECTIONSTARTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DirectionCorrectionStartTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DirectionCorrectionStartTime { static constexpr ::std::uintptr_t rva = 0xC7E8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DirectionCorrectionStartTime"; using Fn = Fn_set_DirectionCorrectionStartTime; };
    ::System::Void set_DirectionCorrectionStartTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_DIRECTIONCORRECTIONSTARTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_DIRECTIONCORRECTIONSTARTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FOV = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FOV { static constexpr ::std::uintptr_t rva = 0xC7E8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FOV"; using Fn = Fn_get_FOV; };
    ::System::Single get_FOV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_FOV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_FOV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FOV = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FOV { static constexpr ::std::uintptr_t rva = 0xC7E8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FOV"; using Fn = Fn_set_FOV; };
    ::System::Void set_FOV(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_FOV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_FOV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FOVBlendInCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FOVBlendInCurve { static constexpr ::std::uintptr_t rva = 0xC7E8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FOVBlendInCurve"; using Fn = Fn_get_FOVBlendInCurve; };
    ::UnityEngine::AnimationCurve* get_FOVBlendInCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_FOVBLENDINCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_FOVBLENDINCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FOVBlendInCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_FOVBlendInCurve { static constexpr ::std::uintptr_t rva = 0xC7E8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FOVBlendInCurve"; using Fn = Fn_set_FOVBlendInCurve; };
    ::System::Void set_FOVBlendInCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_FOVBLENDINCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_FOVBLENDINCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FOVBlendInTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FOVBlendInTime { static constexpr ::std::uintptr_t rva = 0xC7E8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FOVBlendInTime"; using Fn = Fn_get_FOVBlendInTime; };
    ::System::Single get_FOVBlendInTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_FOVBLENDINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_FOVBLENDINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FOVBlendInTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FOVBlendInTime { static constexpr ::std::uintptr_t rva = 0xC7E8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FOVBlendInTime"; using Fn = Fn_set_FOVBlendInTime; };
    ::System::Void set_FOVBlendInTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_FOVBLENDINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_FOVBLENDINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FOVBlendOutCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FOVBlendOutCurve { static constexpr ::std::uintptr_t rva = 0xC7E8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FOVBlendOutCurve"; using Fn = Fn_get_FOVBlendOutCurve; };
    ::UnityEngine::AnimationCurve* get_FOVBlendOutCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_FOVBLENDOUTCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_FOVBLENDOUTCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FOVBlendOutCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_FOVBlendOutCurve { static constexpr ::std::uintptr_t rva = 0xC7E8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FOVBlendOutCurve"; using Fn = Fn_set_FOVBlendOutCurve; };
    ::System::Void set_FOVBlendOutCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_FOVBLENDOUTCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_FOVBLENDOUTCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FOVBlendOutTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FOVBlendOutTime { static constexpr ::std::uintptr_t rva = 0xC7E8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FOVBlendOutTime"; using Fn = Fn_get_FOVBlendOutTime; };
    ::System::Single get_FOVBlendOutTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_FOVBLENDOUTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_FOVBLENDOUTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FOVBlendOutTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FOVBlendOutTime { static constexpr ::std::uintptr_t rva = 0xC7E8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FOVBlendOutTime"; using Fn = Fn_set_FOVBlendOutTime; };
    ::System::Void set_FOVBlendOutTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_FOVBLENDOUTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_FOVBLENDOUTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlurRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlurRadius { static constexpr ::std::uintptr_t rva = 0xC7E8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlurRadius"; using Fn = Fn_get_BlurRadius; };
    ::System::Single get_BlurRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_BLURRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_BLURRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlurRadius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BlurRadius { static constexpr ::std::uintptr_t rva = 0xC7E8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlurRadius"; using Fn = Fn_set_BlurRadius; };
    ::System::Void set_BlurRadius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_BLURRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_BLURRADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlurStart = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlurStart { static constexpr ::std::uintptr_t rva = 0xC7E8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlurStart"; using Fn = Fn_get_BlurStart; };
    ::System::Single get_BlurStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_BLURSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_BLURSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlurStart = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BlurStart { static constexpr ::std::uintptr_t rva = 0xC7E8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlurStart"; using Fn = Fn_set_BlurStart; };
    ::System::Void set_BlurStart(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_BLURSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_BLURSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlurFeather = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlurFeather { static constexpr ::std::uintptr_t rva = 0xC7E8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlurFeather"; using Fn = Fn_get_BlurFeather; };
    ::System::Single get_BlurFeather(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_GET_BLURFEATHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_GET_BLURFEATHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlurFeather = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BlurFeather { static constexpr ::std::uintptr_t rva = 0xC7E8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlurFeather"; using Fn = Fn_set_BlurFeather; };
    ::System::Void set_BlurFeather(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_SET_BLURFEATHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_SET_BLURFEATHER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJPLDOMGBHI = ::LPCECJIBEBN* (*)(const ::MethodInfo*);
    struct Hook_OJPLDOMGBHI { static constexpr ::std::uintptr_t rva = 0xC7E8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJPLDOMGBHI"; using Fn = Fn_OJPLDOMGBHI; };
    static ::LPCECJIBEBN* OJPLDOMGBHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCECJIBEBN_OJPLDOMGBHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPCECJIBEBN* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCECJIBEBN_OJPLDOMGBHI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPCECJIBEBN) == 0x58, "LPCECJIBEBN size mismatch");
static_assert(offsetof(LPCECJIBEBN, m_FOVBlendOutCurve_k_u_BackingField) == 0x10, "LPCECJIBEBN.m_FOVBlendOutCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_FOVBlendInCurve_k_u_BackingField) == 0x18, "LPCECJIBEBN.m_FOVBlendInCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_AdditiveSpeedCurve_k_u_BackingField) == 0x20, "LPCECJIBEBN.m_AdditiveSpeedCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_BlurRadius_k_u_BackingField) == 0x28, "LPCECJIBEBN.m_BlurRadius_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_AdditiveMaxDuration_k_u_BackingField) == 0x2C, "LPCECJIBEBN.m_AdditiveMaxDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_FOVBlendOutTime_k_u_BackingField) == 0x30, "LPCECJIBEBN.m_FOVBlendOutTime_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_FOVBlendInTime_k_u_BackingField) == 0x34, "LPCECJIBEBN.m_FOVBlendInTime_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_FOV_k_u_BackingField) == 0x38, "LPCECJIBEBN.m_FOV_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_BlurFeather_k_u_BackingField) == 0x3C, "LPCECJIBEBN.m_BlurFeather_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_BlurStart_k_u_BackingField) == 0x40, "LPCECJIBEBN.m_BlurStart_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_DirectionCorrectionStartTime_k_u_BackingField) == 0x44, "LPCECJIBEBN.m_DirectionCorrectionStartTime_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_AdditiveDuration_k_u_BackingField) == 0x48, "LPCECJIBEBN.m_AdditiveDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_AdditiveMaxSpeed_k_u_BackingField) == 0x4C, "LPCECJIBEBN.m_AdditiveMaxSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_RequireChargeValue_k_u_BackingField) == 0x50, "LPCECJIBEBN.m_RequireChargeValue_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCECJIBEBN, m_AdditiveSpeed_k_u_BackingField) == 0x54, "LPCECJIBEBN.m_AdditiveSpeed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
