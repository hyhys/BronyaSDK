#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nf/NFDMOPAMCMA.h"

#define APKMABMDGDC_CTOR_OFFSET UNITYSDK_OFFSET(0x17692E50)
#define APKMABMDGDC_GET_SPEEDMULTIPLE_OFFSET UNITYSDK_OFFSET(0x17692B00)
#define APKMABMDGDC_SET_SPEEDMULTIPLE_OFFSET UNITYSDK_OFFSET(0x17692B10)
#define APKMABMDGDC_GET_NEEDKICKOFFSPEED_OFFSET UNITYSDK_OFFSET(0x17692B20)
#define APKMABMDGDC_SET_NEEDKICKOFFSPEED_OFFSET UNITYSDK_OFFSET(0x17692B30)
#define APKMABMDGDC_GET_QTEENABLED_OFFSET UNITYSDK_OFFSET(0x17692B40)
#define APKMABMDGDC_SET_QTEENABLED_OFFSET UNITYSDK_OFFSET(0x17692B50)
#define APKMABMDGDC_GET_QTESPEEDMULTIPLEINCREASE_OFFSET UNITYSDK_OFFSET(0x17692B60)
#define APKMABMDGDC_SET_QTESPEEDMULTIPLEINCREASE_OFFSET UNITYSDK_OFFSET(0x17692B70)
#define APKMABMDGDC_GET_QTEWINDOWSTARTOFFSETPERCENT_OFFSET UNITYSDK_OFFSET(0x17692B80)
#define APKMABMDGDC_SET_QTEWINDOWSTARTOFFSETPERCENT_OFFSET UNITYSDK_OFFSET(0x17692B90)
#define APKMABMDGDC_GET_QTEWINDOWLENGTHPERCENT_OFFSET UNITYSDK_OFFSET(0x17692BA0)
#define APKMABMDGDC_SET_QTEWINDOWLENGTHPERCENT_OFFSET UNITYSDK_OFFSET(0x17692BB0)
#define APKMABMDGDC_GET_QTEWINDOWUPPERPERCENT_OFFSET UNITYSDK_OFFSET(0x17692BC0)
#define APKMABMDGDC_SET_QTEWINDOWUPPERPERCENT_OFFSET UNITYSDK_OFFSET(0x17692BD0)
#define APKMABMDGDC_GET_QTEWINDOWLOWERPERCENT_OFFSET UNITYSDK_OFFSET(0x17692BE0)
#define APKMABMDGDC_SET_QTEWINDOWLOWERPERCENT_OFFSET UNITYSDK_OFFSET(0x17692BF0)
#define APKMABMDGDC_GET_QTEWINDOWRESOLVED_OFFSET UNITYSDK_OFFSET(0x17692C00)
#define APKMABMDGDC_SET_QTEWINDOWRESOLVED_OFFSET UNITYSDK_OFFSET(0x17692C10)
#define APKMABMDGDC_GET_QTEWINDOWACTIVE_OFFSET UNITYSDK_OFFSET(0x17692C20)
#define APKMABMDGDC_SET_QTEWINDOWACTIVE_OFFSET UNITYSDK_OFFSET(0x17692C30)
#define APKMABMDGDC_GET_QTEFOVDELTA_OFFSET UNITYSDK_OFFSET(0x17692C40)
#define APKMABMDGDC_SET_QTEFOVDELTA_OFFSET UNITYSDK_OFFSET(0x17692C50)
#define APKMABMDGDC_GET_QTEFOVDURATION_OFFSET UNITYSDK_OFFSET(0x17692C60)
#define APKMABMDGDC_SET_QTEFOVDURATION_OFFSET UNITYSDK_OFFSET(0x17692C70)
#define APKMABMDGDC_GET_QTEFOVBLENDINCURVE_OFFSET UNITYSDK_OFFSET(0x17692C80)
#define APKMABMDGDC_SET_QTEFOVBLENDINCURVE_OFFSET UNITYSDK_OFFSET(0x17692C90)
#define APKMABMDGDC_GET_QTEFOVBLENDINTIME_OFFSET UNITYSDK_OFFSET(0x17692CA0)
#define APKMABMDGDC_SET_QTEFOVBLENDINTIME_OFFSET UNITYSDK_OFFSET(0x17692CB0)
#define APKMABMDGDC_GET_QTEFOVBLENDOUTCURVE_OFFSET UNITYSDK_OFFSET(0x17692CC0)
#define APKMABMDGDC_SET_QTEFOVBLENDOUTCURVE_OFFSET UNITYSDK_OFFSET(0x17692CD0)
#define APKMABMDGDC_GET_QTEFOVBLENDOUTTIME_OFFSET UNITYSDK_OFFSET(0x17692CE0)
#define APKMABMDGDC_SET_QTEFOVBLENDOUTTIME_OFFSET UNITYSDK_OFFSET(0x17692CF0)
#define APKMABMDGDC_GET_QTEBLURRADIUS_OFFSET UNITYSDK_OFFSET(0x17692D00)
#define APKMABMDGDC_SET_QTEBLURRADIUS_OFFSET UNITYSDK_OFFSET(0x17692D10)
#define APKMABMDGDC_GET_QTEBLURSTART_OFFSET UNITYSDK_OFFSET(0x17692D20)
#define APKMABMDGDC_SET_QTEBLURSTART_OFFSET UNITYSDK_OFFSET(0x17692D30)
#define APKMABMDGDC_GET_QTEBLURFEATHER_OFFSET UNITYSDK_OFFSET(0x17692D40)
#define APKMABMDGDC_SET_QTEBLURFEATHER_OFFSET UNITYSDK_OFFSET(0x17692D50)
#define APKMABMDGDC_GET_QTEBLURDURATION_OFFSET UNITYSDK_OFFSET(0x17692D60)
#define APKMABMDGDC_SET_QTEBLURDURATION_OFFSET UNITYSDK_OFFSET(0x17692D70)
#define APKMABMDGDC_JMKEMKAGBNL_OFFSET UNITYSDK_OFFSET(0x17692D80)

namespace offsets {
struct APKMABMDGDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79412u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QTEFOVBlendOutCurve_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_QTEFOVBlendInCurve_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_QTEWindowLowerPercent_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_QTEWindowUpperPercent_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_QTEBlurDuration_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_QTEFOVDelta_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_QTEFOVDuration_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_QTEWindowResolved_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_NeedKickoffSpeed_k_u_BackingField = 0x85u;
    static constexpr ::std::size_t kField_m_QTEEnabled_k_u_BackingField = 0x86u;
    static constexpr ::std::size_t kField_m_QTEWindowActive_k_u_BackingField = 0x87u;
    static constexpr ::std::size_t kField_m_QTEWindowLengthPercent_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_QTEBlurRadius_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_QTEWindowStartOffsetPercent_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_QTEBlurFeather_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_m_QTEBlurStart_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_SpeedMultiple_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_QTEFOVBlendOutTime_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_QTEFOVBlendInTime_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_QTESpeedMultipleIncrease_k_u_BackingField = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17692E50u;
    static constexpr ::std::uintptr_t kRva_get_SpeedMultiple = 0x17692B00u;
    static constexpr ::std::uintptr_t kRva_set_SpeedMultiple = 0x17692B10u;
    static constexpr ::std::uintptr_t kRva_get_NeedKickoffSpeed = 0x17692B20u;
    static constexpr ::std::uintptr_t kRva_set_NeedKickoffSpeed = 0x17692B30u;
    static constexpr ::std::uintptr_t kRva_get_QTEEnabled = 0x17692B40u;
    static constexpr ::std::uintptr_t kRva_set_QTEEnabled = 0x17692B50u;
    static constexpr ::std::uintptr_t kRva_get_QTESpeedMultipleIncrease = 0x17692B60u;
    static constexpr ::std::uintptr_t kRva_set_QTESpeedMultipleIncrease = 0x17692B70u;
    static constexpr ::std::uintptr_t kRva_get_QTEWindowStartOffsetPercent = 0x17692B80u;
    static constexpr ::std::uintptr_t kRva_set_QTEWindowStartOffsetPercent = 0x17692B90u;
    static constexpr ::std::uintptr_t kRva_get_QTEWindowLengthPercent = 0x17692BA0u;
    static constexpr ::std::uintptr_t kRva_set_QTEWindowLengthPercent = 0x17692BB0u;
    static constexpr ::std::uintptr_t kRva_get_QTEWindowUpperPercent = 0x17692BC0u;
    static constexpr ::std::uintptr_t kRva_set_QTEWindowUpperPercent = 0x17692BD0u;
    static constexpr ::std::uintptr_t kRva_get_QTEWindowLowerPercent = 0x17692BE0u;
    static constexpr ::std::uintptr_t kRva_set_QTEWindowLowerPercent = 0x17692BF0u;
    static constexpr ::std::uintptr_t kRva_get_QTEWindowResolved = 0x17692C00u;
    static constexpr ::std::uintptr_t kRva_set_QTEWindowResolved = 0x17692C10u;
    static constexpr ::std::uintptr_t kRva_get_QTEWindowActive = 0x17692C20u;
    static constexpr ::std::uintptr_t kRva_set_QTEWindowActive = 0x17692C30u;
    static constexpr ::std::uintptr_t kRva_get_QTEFOVDelta = 0x17692C40u;
    static constexpr ::std::uintptr_t kRva_set_QTEFOVDelta = 0x17692C50u;
    static constexpr ::std::uintptr_t kRva_get_QTEFOVDuration = 0x17692C60u;
    static constexpr ::std::uintptr_t kRva_set_QTEFOVDuration = 0x17692C70u;
    static constexpr ::std::uintptr_t kRva_get_QTEFOVBlendInCurve = 0x17692C80u;
    static constexpr ::std::uintptr_t kRva_set_QTEFOVBlendInCurve = 0x17692C90u;
    static constexpr ::std::uintptr_t kRva_get_QTEFOVBlendInTime = 0x17692CA0u;
    static constexpr ::std::uintptr_t kRva_set_QTEFOVBlendInTime = 0x17692CB0u;
    static constexpr ::std::uintptr_t kRva_get_QTEFOVBlendOutCurve = 0x17692CC0u;
    static constexpr ::std::uintptr_t kRva_set_QTEFOVBlendOutCurve = 0x17692CD0u;
    static constexpr ::std::uintptr_t kRva_get_QTEFOVBlendOutTime = 0x17692CE0u;
    static constexpr ::std::uintptr_t kRva_set_QTEFOVBlendOutTime = 0x17692CF0u;
    static constexpr ::std::uintptr_t kRva_get_QTEBlurRadius = 0x17692D00u;
    static constexpr ::std::uintptr_t kRva_set_QTEBlurRadius = 0x17692D10u;
    static constexpr ::std::uintptr_t kRva_get_QTEBlurStart = 0x17692D20u;
    static constexpr ::std::uintptr_t kRva_set_QTEBlurStart = 0x17692D30u;
    static constexpr ::std::uintptr_t kRva_get_QTEBlurFeather = 0x17692D40u;
    static constexpr ::std::uintptr_t kRva_set_QTEBlurFeather = 0x17692D50u;
    static constexpr ::std::uintptr_t kRva_get_QTEBlurDuration = 0x17692D60u;
    static constexpr ::std::uintptr_t kRva_set_QTEBlurDuration = 0x17692D70u;
    static constexpr ::std::uintptr_t kRva_JMKEMKAGBNL = 0x17692D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APKMABMDGDC_TypeDefinitionIndex = 79412u;
#pragma pack(push, 1)
class APKMABMDGDC : public ::NFDMOPAMCMA {
public:
    ::UnityEngine::AnimationCurve* m_QTEFOVBlendOutCurve_k_u_BackingField; // 0x60
    ::UnityEngine::AnimationCurve* m_QTEFOVBlendInCurve_k_u_BackingField; // 0x68
    ::System::Single m_QTEWindowLowerPercent_k_u_BackingField; // 0x70
    ::System::Single m_QTEWindowUpperPercent_k_u_BackingField; // 0x74
    ::System::Single m_QTEBlurDuration_k_u_BackingField; // 0x78
    ::System::Single m_QTEFOVDelta_k_u_BackingField; // 0x7C
    ::System::Single m_QTEFOVDuration_k_u_BackingField; // 0x80
    ::System::Boolean m_QTEWindowResolved_k_u_BackingField; // 0x84
    ::System::Boolean m_NeedKickoffSpeed_k_u_BackingField; // 0x85
    ::System::Boolean m_QTEEnabled_k_u_BackingField; // 0x86
    ::System::Boolean m_QTEWindowActive_k_u_BackingField; // 0x87
    ::System::Single m_QTEWindowLengthPercent_k_u_BackingField; // 0x88
    ::System::Single m_QTEBlurRadius_k_u_BackingField; // 0x8C
    ::System::Single m_QTEWindowStartOffsetPercent_k_u_BackingField; // 0x90
    ::System::Single m_QTEBlurFeather_k_u_BackingField; // 0x94
    ::System::Single m_QTEBlurStart_k_u_BackingField; // 0x98
    ::System::Single m_SpeedMultiple_k_u_BackingField; // 0x9C
    ::System::Single m_QTEFOVBlendOutTime_k_u_BackingField; // 0xA0
    ::System::Single m_QTEFOVBlendInTime_k_u_BackingField; // 0xA4
    ::System::Single m_QTESpeedMultipleIncrease_k_u_BackingField; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17692E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpeedMultiple = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedMultiple { static constexpr ::std::uintptr_t rva = 0x17692B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedMultiple"; using Fn = Fn_get_SpeedMultiple; };
    ::System::Single get_SpeedMultiple(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_SPEEDMULTIPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_SPEEDMULTIPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeedMultiple = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SpeedMultiple { static constexpr ::std::uintptr_t rva = 0x17692B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeedMultiple"; using Fn = Fn_set_SpeedMultiple; };
    ::System::Void set_SpeedMultiple(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_SPEEDMULTIPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_SPEEDMULTIPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedKickoffSpeed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedKickoffSpeed { static constexpr ::std::uintptr_t rva = 0x17692B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedKickoffSpeed"; using Fn = Fn_get_NeedKickoffSpeed; };
    ::System::Boolean get_NeedKickoffSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_NEEDKICKOFFSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_NEEDKICKOFFSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedKickoffSpeed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedKickoffSpeed { static constexpr ::std::uintptr_t rva = 0x17692B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedKickoffSpeed"; using Fn = Fn_set_NeedKickoffSpeed; };
    ::System::Void set_NeedKickoffSpeed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_NEEDKICKOFFSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_NEEDKICKOFFSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEEnabled { static constexpr ::std::uintptr_t rva = 0x17692B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEEnabled"; using Fn = Fn_get_QTEEnabled; };
    ::System::Boolean get_QTEEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_QTEEnabled { static constexpr ::std::uintptr_t rva = 0x17692B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEEnabled"; using Fn = Fn_set_QTEEnabled; };
    ::System::Void set_QTEEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTESpeedMultipleIncrease = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTESpeedMultipleIncrease { static constexpr ::std::uintptr_t rva = 0x17692B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTESpeedMultipleIncrease"; using Fn = Fn_get_QTESpeedMultipleIncrease; };
    ::System::Single get_QTESpeedMultipleIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTESPEEDMULTIPLEINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTESPEEDMULTIPLEINCREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTESpeedMultipleIncrease = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_QTESpeedMultipleIncrease { static constexpr ::std::uintptr_t rva = 0x17692B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTESpeedMultipleIncrease"; using Fn = Fn_set_QTESpeedMultipleIncrease; };
    ::System::Void set_QTESpeedMultipleIncrease(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTESPEEDMULTIPLEINCREASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTESPEEDMULTIPLEINCREASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEWindowStartOffsetPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEWindowStartOffsetPercent { static constexpr ::std::uintptr_t rva = 0x17692B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEWindowStartOffsetPercent"; using Fn = Fn_get_QTEWindowStartOffsetPercent; };
    ::System::Single get_QTEWindowStartOffsetPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEWINDOWSTARTOFFSETPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEWINDOWSTARTOFFSETPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEWindowStartOffsetPercent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_QTEWindowStartOffsetPercent { static constexpr ::std::uintptr_t rva = 0x17692B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEWindowStartOffsetPercent"; using Fn = Fn_set_QTEWindowStartOffsetPercent; };
    ::System::Void set_QTEWindowStartOffsetPercent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEWINDOWSTARTOFFSETPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEWINDOWSTARTOFFSETPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEWindowLengthPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEWindowLengthPercent { static constexpr ::std::uintptr_t rva = 0x17692BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEWindowLengthPercent"; using Fn = Fn_get_QTEWindowLengthPercent; };
    ::System::Single get_QTEWindowLengthPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEWINDOWLENGTHPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEWINDOWLENGTHPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEWindowLengthPercent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_QTEWindowLengthPercent { static constexpr ::std::uintptr_t rva = 0x17692BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEWindowLengthPercent"; using Fn = Fn_set_QTEWindowLengthPercent; };
    ::System::Void set_QTEWindowLengthPercent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEWINDOWLENGTHPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEWINDOWLENGTHPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEWindowUpperPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEWindowUpperPercent { static constexpr ::std::uintptr_t rva = 0x17692BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEWindowUpperPercent"; using Fn = Fn_get_QTEWindowUpperPercent; };
    ::System::Single get_QTEWindowUpperPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEWINDOWUPPERPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEWINDOWUPPERPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEWindowUpperPercent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_QTEWindowUpperPercent { static constexpr ::std::uintptr_t rva = 0x17692BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEWindowUpperPercent"; using Fn = Fn_set_QTEWindowUpperPercent; };
    ::System::Void set_QTEWindowUpperPercent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEWINDOWUPPERPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEWINDOWUPPERPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEWindowLowerPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEWindowLowerPercent { static constexpr ::std::uintptr_t rva = 0x17692BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEWindowLowerPercent"; using Fn = Fn_get_QTEWindowLowerPercent; };
    ::System::Single get_QTEWindowLowerPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEWINDOWLOWERPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEWINDOWLOWERPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEWindowLowerPercent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_QTEWindowLowerPercent { static constexpr ::std::uintptr_t rva = 0x17692BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEWindowLowerPercent"; using Fn = Fn_set_QTEWindowLowerPercent; };
    ::System::Void set_QTEWindowLowerPercent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEWINDOWLOWERPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEWINDOWLOWERPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEWindowResolved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEWindowResolved { static constexpr ::std::uintptr_t rva = 0x17692C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEWindowResolved"; using Fn = Fn_get_QTEWindowResolved; };
    ::System::Boolean get_QTEWindowResolved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEWINDOWRESOLVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEWINDOWRESOLVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEWindowResolved = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_QTEWindowResolved { static constexpr ::std::uintptr_t rva = 0x17692C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEWindowResolved"; using Fn = Fn_set_QTEWindowResolved; };
    ::System::Void set_QTEWindowResolved(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEWINDOWRESOLVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEWINDOWRESOLVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEWindowActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEWindowActive { static constexpr ::std::uintptr_t rva = 0x17692C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEWindowActive"; using Fn = Fn_get_QTEWindowActive; };
    ::System::Boolean get_QTEWindowActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEWINDOWACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEWINDOWACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEWindowActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_QTEWindowActive { static constexpr ::std::uintptr_t rva = 0x17692C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEWindowActive"; using Fn = Fn_set_QTEWindowActive; };
    ::System::Void set_QTEWindowActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEWINDOWACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEWINDOWACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEFOVDelta = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEFOVDelta { static constexpr ::std::uintptr_t rva = 0x17692C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEFOVDelta"; using Fn = Fn_get_QTEFOVDelta; };
    ::System::Single get_QTEFOVDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEFOVDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEFOVDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEFOVDelta = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_QTEFOVDelta { static constexpr ::std::uintptr_t rva = 0x17692C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEFOVDelta"; using Fn = Fn_set_QTEFOVDelta; };
    ::System::Void set_QTEFOVDelta(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEFOVDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEFOVDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEFOVDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEFOVDuration { static constexpr ::std::uintptr_t rva = 0x17692C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEFOVDuration"; using Fn = Fn_get_QTEFOVDuration; };
    ::System::Single get_QTEFOVDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEFOVDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEFOVDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEFOVDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_QTEFOVDuration { static constexpr ::std::uintptr_t rva = 0x17692C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEFOVDuration"; using Fn = Fn_set_QTEFOVDuration; };
    ::System::Void set_QTEFOVDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEFOVDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEFOVDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEFOVBlendInCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEFOVBlendInCurve { static constexpr ::std::uintptr_t rva = 0x17692C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEFOVBlendInCurve"; using Fn = Fn_get_QTEFOVBlendInCurve; };
    ::UnityEngine::AnimationCurve* get_QTEFOVBlendInCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEFOVBLENDINCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEFOVBLENDINCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEFOVBlendInCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_QTEFOVBlendInCurve { static constexpr ::std::uintptr_t rva = 0x17692C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEFOVBlendInCurve"; using Fn = Fn_set_QTEFOVBlendInCurve; };
    ::System::Void set_QTEFOVBlendInCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEFOVBLENDINCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEFOVBLENDINCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEFOVBlendInTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEFOVBlendInTime { static constexpr ::std::uintptr_t rva = 0x17692CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEFOVBlendInTime"; using Fn = Fn_get_QTEFOVBlendInTime; };
    ::System::Single get_QTEFOVBlendInTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEFOVBLENDINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEFOVBLENDINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEFOVBlendInTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_QTEFOVBlendInTime { static constexpr ::std::uintptr_t rva = 0x17692CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEFOVBlendInTime"; using Fn = Fn_set_QTEFOVBlendInTime; };
    ::System::Void set_QTEFOVBlendInTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEFOVBLENDINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEFOVBLENDINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEFOVBlendOutCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEFOVBlendOutCurve { static constexpr ::std::uintptr_t rva = 0x17692CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEFOVBlendOutCurve"; using Fn = Fn_get_QTEFOVBlendOutCurve; };
    ::UnityEngine::AnimationCurve* get_QTEFOVBlendOutCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEFOVBLENDOUTCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEFOVBLENDOUTCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEFOVBlendOutCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_QTEFOVBlendOutCurve { static constexpr ::std::uintptr_t rva = 0x17692CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEFOVBlendOutCurve"; using Fn = Fn_set_QTEFOVBlendOutCurve; };
    ::System::Void set_QTEFOVBlendOutCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEFOVBLENDOUTCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEFOVBLENDOUTCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEFOVBlendOutTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEFOVBlendOutTime { static constexpr ::std::uintptr_t rva = 0x17692CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEFOVBlendOutTime"; using Fn = Fn_get_QTEFOVBlendOutTime; };
    ::System::Single get_QTEFOVBlendOutTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEFOVBLENDOUTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEFOVBLENDOUTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEFOVBlendOutTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_QTEFOVBlendOutTime { static constexpr ::std::uintptr_t rva = 0x17692CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEFOVBlendOutTime"; using Fn = Fn_set_QTEFOVBlendOutTime; };
    ::System::Void set_QTEFOVBlendOutTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEFOVBLENDOUTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEFOVBLENDOUTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEBlurRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEBlurRadius { static constexpr ::std::uintptr_t rva = 0x17692D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEBlurRadius"; using Fn = Fn_get_QTEBlurRadius; };
    ::System::Single get_QTEBlurRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEBLURRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEBLURRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEBlurRadius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_QTEBlurRadius { static constexpr ::std::uintptr_t rva = 0x17692D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEBlurRadius"; using Fn = Fn_set_QTEBlurRadius; };
    ::System::Void set_QTEBlurRadius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEBLURRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEBLURRADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEBlurStart = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEBlurStart { static constexpr ::std::uintptr_t rva = 0x17692D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEBlurStart"; using Fn = Fn_get_QTEBlurStart; };
    ::System::Single get_QTEBlurStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEBLURSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEBLURSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEBlurStart = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_QTEBlurStart { static constexpr ::std::uintptr_t rva = 0x17692D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEBlurStart"; using Fn = Fn_set_QTEBlurStart; };
    ::System::Void set_QTEBlurStart(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEBLURSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEBLURSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEBlurFeather = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEBlurFeather { static constexpr ::std::uintptr_t rva = 0x17692D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEBlurFeather"; using Fn = Fn_get_QTEBlurFeather; };
    ::System::Single get_QTEBlurFeather(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEBLURFEATHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEBLURFEATHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEBlurFeather = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_QTEBlurFeather { static constexpr ::std::uintptr_t rva = 0x17692D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEBlurFeather"; using Fn = Fn_set_QTEBlurFeather; };
    ::System::Void set_QTEBlurFeather(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEBLURFEATHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEBLURFEATHER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEBlurDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEBlurDuration { static constexpr ::std::uintptr_t rva = 0x17692D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEBlurDuration"; using Fn = Fn_get_QTEBlurDuration; };
    ::System::Single get_QTEBlurDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_GET_QTEBLURDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_GET_QTEBLURDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEBlurDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_QTEBlurDuration { static constexpr ::std::uintptr_t rva = 0x17692D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEBlurDuration"; using Fn = Fn_set_QTEBlurDuration; };
    ::System::Void set_QTEBlurDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_SET_QTEBLURDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_SET_QTEBLURDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMKEMKAGBNL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JMKEMKAGBNL { static constexpr ::std::uintptr_t rva = 0x17692D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMKEMKAGBNL"; using Fn = Fn_JMKEMKAGBNL; };
    ::System::Void JMKEMKAGBNL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKMABMDGDC_JMKEMKAGBNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKMABMDGDC_JMKEMKAGBNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APKMABMDGDC) == 0xB0, "APKMABMDGDC size mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEFOVBlendOutCurve_k_u_BackingField) == 0x60, "APKMABMDGDC.m_QTEFOVBlendOutCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEFOVBlendInCurve_k_u_BackingField) == 0x68, "APKMABMDGDC.m_QTEFOVBlendInCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEWindowLowerPercent_k_u_BackingField) == 0x70, "APKMABMDGDC.m_QTEWindowLowerPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEWindowUpperPercent_k_u_BackingField) == 0x74, "APKMABMDGDC.m_QTEWindowUpperPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEBlurDuration_k_u_BackingField) == 0x78, "APKMABMDGDC.m_QTEBlurDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEFOVDelta_k_u_BackingField) == 0x7C, "APKMABMDGDC.m_QTEFOVDelta_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEFOVDuration_k_u_BackingField) == 0x80, "APKMABMDGDC.m_QTEFOVDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEWindowResolved_k_u_BackingField) == 0x84, "APKMABMDGDC.m_QTEWindowResolved_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_NeedKickoffSpeed_k_u_BackingField) == 0x85, "APKMABMDGDC.m_NeedKickoffSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEEnabled_k_u_BackingField) == 0x86, "APKMABMDGDC.m_QTEEnabled_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEWindowActive_k_u_BackingField) == 0x87, "APKMABMDGDC.m_QTEWindowActive_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEWindowLengthPercent_k_u_BackingField) == 0x88, "APKMABMDGDC.m_QTEWindowLengthPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEBlurRadius_k_u_BackingField) == 0x8C, "APKMABMDGDC.m_QTEBlurRadius_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEWindowStartOffsetPercent_k_u_BackingField) == 0x90, "APKMABMDGDC.m_QTEWindowStartOffsetPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEBlurFeather_k_u_BackingField) == 0x94, "APKMABMDGDC.m_QTEBlurFeather_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEBlurStart_k_u_BackingField) == 0x98, "APKMABMDGDC.m_QTEBlurStart_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_SpeedMultiple_k_u_BackingField) == 0x9C, "APKMABMDGDC.m_SpeedMultiple_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEFOVBlendOutTime_k_u_BackingField) == 0xA0, "APKMABMDGDC.m_QTEFOVBlendOutTime_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTEFOVBlendInTime_k_u_BackingField) == 0xA4, "APKMABMDGDC.m_QTEFOVBlendInTime_k_u_BackingField offset mismatch");
static_assert(offsetof(APKMABMDGDC, m_QTESpeedMultipleIncrease_k_u_BackingField) == 0xA8, "APKMABMDGDC.m_QTESpeedMultipleIncrease_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
