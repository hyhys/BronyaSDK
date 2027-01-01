#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputControlSource.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceClass.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceInfo.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceProfileType.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceStyle.h"
#include "unitysdk/types/InControl_BED55D/ve/VersionInfo.h"

#define INCONTROL_INPUTDEVICEPROFILE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D99E3D0)
#define INCONTROL_INPUTDEVICEPROFILE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D99E4A0)
#define INCONTROL_INPUTDEVICEPROFILE_GET_PROFILETYPE_OFFSET UNITYSDK_OFFSET(0x1D99CAE0)
#define INCONTROL_INPUTDEVICEPROFILE_SET_PROFILETYPE_OFFSET UNITYSDK_OFFSET(0x1D99CAF0)
#define INCONTROL_INPUTDEVICEPROFILE_GET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0x1D99CB00)
#define INCONTROL_INPUTDEVICEPROFILE_SET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0x1D99CB10)
#define INCONTROL_INPUTDEVICEPROFILE_GET_DEVICENOTES_OFFSET UNITYSDK_OFFSET(0x1D99CB20)
#define INCONTROL_INPUTDEVICEPROFILE_SET_DEVICENOTES_OFFSET UNITYSDK_OFFSET(0x1D99CB30)
#define INCONTROL_INPUTDEVICEPROFILE_GET_DEVICECLASS_OFFSET UNITYSDK_OFFSET(0x1D99CB40)
#define INCONTROL_INPUTDEVICEPROFILE_SET_DEVICECLASS_OFFSET UNITYSDK_OFFSET(0x1D99CB50)
#define INCONTROL_INPUTDEVICEPROFILE_GET_DEVICESTYLE_OFFSET UNITYSDK_OFFSET(0x1D99CB60)
#define INCONTROL_INPUTDEVICEPROFILE_SET_DEVICESTYLE_OFFSET UNITYSDK_OFFSET(0x1D99CB70)
#define INCONTROL_INPUTDEVICEPROFILE_GET_SENSITIVITY_OFFSET UNITYSDK_OFFSET(0x1D99CB80)
#define INCONTROL_INPUTDEVICEPROFILE_SET_SENSITIVITY_OFFSET UNITYSDK_OFFSET(0x1D99CB90)
#define INCONTROL_INPUTDEVICEPROFILE_GET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1D99CBB0)
#define INCONTROL_INPUTDEVICEPROFILE_SET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1D99CBC0)
#define INCONTROL_INPUTDEVICEPROFILE_GET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1D99CBE0)
#define INCONTROL_INPUTDEVICEPROFILE_SET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1D99CBF0)
#define INCONTROL_INPUTDEVICEPROFILE_GET_ANALOGMAPPINGS_OFFSET UNITYSDK_OFFSET(0x1D99CC10)
#define INCONTROL_INPUTDEVICEPROFILE_SET_ANALOGMAPPINGS_OFFSET UNITYSDK_OFFSET(0x1D99CC20)
#define INCONTROL_INPUTDEVICEPROFILE_GET_BUTTONMAPPINGS_OFFSET UNITYSDK_OFFSET(0x1D99CC30)
#define INCONTROL_INPUTDEVICEPROFILE_SET_BUTTONMAPPINGS_OFFSET UNITYSDK_OFFSET(0x1D99CC40)
#define INCONTROL_INPUTDEVICEPROFILE_GET_INCLUDEPLATFORMS_OFFSET UNITYSDK_OFFSET(0x1D99CC50)
#define INCONTROL_INPUTDEVICEPROFILE_SET_INCLUDEPLATFORMS_OFFSET UNITYSDK_OFFSET(0x1D99CC60)
#define INCONTROL_INPUTDEVICEPROFILE_GET_EXCLUDEPLATFORMS_OFFSET UNITYSDK_OFFSET(0x1D99CC70)
#define INCONTROL_INPUTDEVICEPROFILE_SET_EXCLUDEPLATFORMS_OFFSET UNITYSDK_OFFSET(0x1D99CC80)
#define INCONTROL_INPUTDEVICEPROFILE_GET_MINSYSTEMBUILDNUMBER_OFFSET UNITYSDK_OFFSET(0x1D99CC90)
#define INCONTROL_INPUTDEVICEPROFILE_SET_MINSYSTEMBUILDNUMBER_OFFSET UNITYSDK_OFFSET(0x1D99CCA0)
#define INCONTROL_INPUTDEVICEPROFILE_GET_MAXSYSTEMBUILDNUMBER_OFFSET UNITYSDK_OFFSET(0x1D99CCB0)
#define INCONTROL_INPUTDEVICEPROFILE_SET_MAXSYSTEMBUILDNUMBER_OFFSET UNITYSDK_OFFSET(0x1D99CCC0)
#define INCONTROL_INPUTDEVICEPROFILE_GET_MINUNITYVERSION_OFFSET UNITYSDK_OFFSET(0x1D99CCD0)
#define INCONTROL_INPUTDEVICEPROFILE_SET_MINUNITYVERSION_OFFSET UNITYSDK_OFFSET(0x1D99CCE0)
#define INCONTROL_INPUTDEVICEPROFILE_GET_MAXUNITYVERSION_OFFSET UNITYSDK_OFFSET(0x1D99CCF0)
#define INCONTROL_INPUTDEVICEPROFILE_SET_MAXUNITYVERSION_OFFSET UNITYSDK_OFFSET(0x1D99CD00)
#define INCONTROL_INPUTDEVICEPROFILE_GET_MATCHERS_OFFSET UNITYSDK_OFFSET(0x1D99CD10)
#define INCONTROL_INPUTDEVICEPROFILE_SET_MATCHERS_OFFSET UNITYSDK_OFFSET(0x1D99CD20)
#define INCONTROL_INPUTDEVICEPROFILE_GET_LASTRESORTMATCHERS_OFFSET UNITYSDK_OFFSET(0x1D99CD30)
#define INCONTROL_INPUTDEVICEPROFILE_SET_LASTRESORTMATCHERS_OFFSET UNITYSDK_OFFSET(0x1D99CD40)
#define INCONTROL_INPUTDEVICEPROFILE_CREATEINSTANCEOFTYPE_OFFSET UNITYSDK_OFFSET(0x1D99CD50)
#define INCONTROL_INPUTDEVICEPROFILE_CREATEINSTANCEOFTYPE_OFFSET_2 UNITYSDK_OFFSET(0x1D99CE10)
#define INCONTROL_INPUTDEVICEPROFILE_DEFINE_OFFSET UNITYSDK_OFFSET(0x1D99CF00)
#define INCONTROL_INPUTDEVICEPROFILE_MATCHES_OFFSET UNITYSDK_OFFSET(0x1D99CFE0)
#define INCONTROL_INPUTDEVICEPROFILE_LASTRESORTMATCHES_OFFSET UNITYSDK_OFFSET(0x1D99D130)
#define INCONTROL_INPUTDEVICEPROFILE_MATCHES_OFFSET_2 UNITYSDK_OFFSET(0x1D99D090)
#define INCONTROL_INPUTDEVICEPROFILE_GET_ISSUPPORTEDONTHISPLATFORM_OFFSET UNITYSDK_OFFSET(0x1D99D1E0)
#define INCONTROL_INPUTDEVICEPROFILE_HIDE_OFFSET UNITYSDK_OFFSET(0x1D99D570)
#define INCONTROL_INPUTDEVICEPROFILE_GET_ISHIDDEN_OFFSET UNITYSDK_OFFSET(0x1D99D5F0)
#define INCONTROL_INPUTDEVICEPROFILE_GET_ISNOTHIDDEN_OFFSET UNITYSDK_OFFSET(0x1D99D680)
#define INCONTROL_INPUTDEVICEPROFILE_GET_ANALOGCOUNT_OFFSET UNITYSDK_OFFSET(0x1D99D710)
#define INCONTROL_INPUTDEVICEPROFILE_GET_BUTTONCOUNT_OFFSET UNITYSDK_OFFSET(0x1D99D730)
#define INCONTROL_INPUTDEVICEPROFILE_BUTTON_OFFSET UNITYSDK_OFFSET(0x1D99D750)
#define INCONTROL_INPUTDEVICEPROFILE_ANALOG_OFFSET UNITYSDK_OFFSET(0x1D99D760)
#define INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKLEFTMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99D770)
#define INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKRIGHTMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99D810)
#define INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKUPMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99D8B0)
#define INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKDOWNMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99D950)
#define INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKUPMAPPING2_OFFSET UNITYSDK_OFFSET(0x1D99D9F0)
#define INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKDOWNMAPPING2_OFFSET UNITYSDK_OFFSET(0x1D99DA90)
#define INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKLEFTMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99DB30)
#define INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKRIGHTMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99DBD0)
#define INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKUPMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99DC70)
#define INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKDOWNMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99DD10)
#define INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKUPMAPPING2_OFFSET UNITYSDK_OFFSET(0x1D99DDB0)
#define INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKDOWNMAPPING2_OFFSET UNITYSDK_OFFSET(0x1D99DE50)
#define INCONTROL_INPUTDEVICEPROFILE_LEFTTRIGGERMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99DEF0)
#define INCONTROL_INPUTDEVICEPROFILE_RIGHTTRIGGERMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99DF80)
#define INCONTROL_INPUTDEVICEPROFILE_DPADLEFTMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99E010)
#define INCONTROL_INPUTDEVICEPROFILE_DPADRIGHTMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99E0B0)
#define INCONTROL_INPUTDEVICEPROFILE_DPADUPMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99E150)
#define INCONTROL_INPUTDEVICEPROFILE_DPADDOWNMAPPING_OFFSET UNITYSDK_OFFSET(0x1D99E1F0)
#define INCONTROL_INPUTDEVICEPROFILE_DPADUPMAPPING2_OFFSET UNITYSDK_OFFSET(0x1D99E290)
#define INCONTROL_INPUTDEVICEPROFILE_DPADDOWNMAPPING2_OFFSET UNITYSDK_OFFSET(0x1D99E330)

namespace InControl {
namespace offsets {
struct InputDeviceProfile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42477u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_profileType = 0x10u;
    static constexpr ::std::size_t kField_deviceName = 0x18u;
    static constexpr ::std::size_t kField_deviceNotes = 0x20u;
    static constexpr ::std::size_t kField_deviceClass = 0x28u;
    static constexpr ::std::size_t kField_deviceStyle = 0x2Cu;
    static constexpr ::std::size_t kField_sensitivity = 0x30u;
    static constexpr ::std::size_t kField_lowerDeadZone = 0x34u;
    static constexpr ::std::size_t kField_upperDeadZone = 0x38u;
    static constexpr ::std::size_t kField_includePlatforms = 0x40u;
    static constexpr ::std::size_t kField_excludePlatforms = 0x48u;
    static constexpr ::std::size_t kField_minSystemBuildNumber = 0x50u;
    static constexpr ::std::size_t kField_maxSystemBuildNumber = 0x54u;
    static constexpr ::std::size_t kField_minUnityVersion = 0x58u;
    static constexpr ::std::size_t kField_maxUnityVersion = 0x68u;
    static constexpr ::std::size_t kField_matchers = 0x78u;
    static constexpr ::std::size_t kField_lastResortMatchers = 0x80u;
    static constexpr ::std::size_t kField_analogMappings = 0x88u;
    static constexpr ::std::size_t kField_buttonMappings = 0x90u;
    static constexpr ::std::uint32_t kStatic_hiddenProfiles = 0x3AD00u;
    static constexpr ::std::uint32_t kStatic_EscapeKey = 0xDE30u;
    static constexpr ::std::uint32_t kStatic_MenuKey = 0xDE38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D99E3D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D99E4A0u;
    static constexpr ::std::uintptr_t kRva_get_ProfileType = 0x1D99CAE0u;
    static constexpr ::std::uintptr_t kRva_set_ProfileType = 0x1D99CAF0u;
    static constexpr ::std::uintptr_t kRva_get_DeviceName = 0x1D99CB00u;
    static constexpr ::std::uintptr_t kRva_set_DeviceName = 0x1D99CB10u;
    static constexpr ::std::uintptr_t kRva_get_DeviceNotes = 0x1D99CB20u;
    static constexpr ::std::uintptr_t kRva_set_DeviceNotes = 0x1D99CB30u;
    static constexpr ::std::uintptr_t kRva_get_DeviceClass = 0x1D99CB40u;
    static constexpr ::std::uintptr_t kRva_set_DeviceClass = 0x1D99CB50u;
    static constexpr ::std::uintptr_t kRva_get_DeviceStyle = 0x1D99CB60u;
    static constexpr ::std::uintptr_t kRva_set_DeviceStyle = 0x1D99CB70u;
    static constexpr ::std::uintptr_t kRva_get_Sensitivity = 0x1D99CB80u;
    static constexpr ::std::uintptr_t kRva_set_Sensitivity = 0x1D99CB90u;
    static constexpr ::std::uintptr_t kRva_get_LowerDeadZone = 0x1D99CBB0u;
    static constexpr ::std::uintptr_t kRva_set_LowerDeadZone = 0x1D99CBC0u;
    static constexpr ::std::uintptr_t kRva_get_UpperDeadZone = 0x1D99CBE0u;
    static constexpr ::std::uintptr_t kRva_set_UpperDeadZone = 0x1D99CBF0u;
    static constexpr ::std::uintptr_t kRva_get_AnalogMappings = 0x1D99CC10u;
    static constexpr ::std::uintptr_t kRva_set_AnalogMappings = 0x1D99CC20u;
    static constexpr ::std::uintptr_t kRva_get_ButtonMappings = 0x1D99CC30u;
    static constexpr ::std::uintptr_t kRva_set_ButtonMappings = 0x1D99CC40u;
    static constexpr ::std::uintptr_t kRva_get_IncludePlatforms = 0x1D99CC50u;
    static constexpr ::std::uintptr_t kRva_set_IncludePlatforms = 0x1D99CC60u;
    static constexpr ::std::uintptr_t kRva_get_ExcludePlatforms = 0x1D99CC70u;
    static constexpr ::std::uintptr_t kRva_set_ExcludePlatforms = 0x1D99CC80u;
    static constexpr ::std::uintptr_t kRva_get_MinSystemBuildNumber = 0x1D99CC90u;
    static constexpr ::std::uintptr_t kRva_set_MinSystemBuildNumber = 0x1D99CCA0u;
    static constexpr ::std::uintptr_t kRva_get_MaxSystemBuildNumber = 0x1D99CCB0u;
    static constexpr ::std::uintptr_t kRva_set_MaxSystemBuildNumber = 0x1D99CCC0u;
    static constexpr ::std::uintptr_t kRva_get_MinUnityVersion = 0x1D99CCD0u;
    static constexpr ::std::uintptr_t kRva_set_MinUnityVersion = 0x1D99CCE0u;
    static constexpr ::std::uintptr_t kRva_get_MaxUnityVersion = 0x1D99CCF0u;
    static constexpr ::std::uintptr_t kRva_set_MaxUnityVersion = 0x1D99CD00u;
    static constexpr ::std::uintptr_t kRva_get_Matchers = 0x1D99CD10u;
    static constexpr ::std::uintptr_t kRva_set_Matchers = 0x1D99CD20u;
    static constexpr ::std::uintptr_t kRva_get_LastResortMatchers = 0x1D99CD30u;
    static constexpr ::std::uintptr_t kRva_set_LastResortMatchers = 0x1D99CD40u;
    static constexpr ::std::uintptr_t kRva_CreateInstanceOfType = 0x1D99CD50u;
    static constexpr ::std::uintptr_t kRva_CreateInstanceOfType_2 = 0x1D99CE10u;
    static constexpr ::std::uintptr_t kRva_Define = 0x1D99CF00u;
    static constexpr int kSlot_Define = 4;
    static constexpr ::std::uintptr_t kRva_Matches = 0x1D99CFE0u;
    static constexpr ::std::uintptr_t kRva_LastResortMatches = 0x1D99D130u;
    static constexpr ::std::uintptr_t kRva_Matches_2 = 0x1D99D090u;
    static constexpr ::std::uintptr_t kRva_get_IsSupportedOnThisPlatform = 0x1D99D1E0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1D99D570u;
    static constexpr ::std::uintptr_t kRva_get_IsHidden = 0x1D99D5F0u;
    static constexpr ::std::uintptr_t kRva_get_IsNotHidden = 0x1D99D680u;
    static constexpr ::std::uintptr_t kRva_get_AnalogCount = 0x1D99D710u;
    static constexpr ::std::uintptr_t kRva_get_ButtonCount = 0x1D99D730u;
    static constexpr ::std::uintptr_t kRva_Button = 0x1D99D750u;
    static constexpr ::std::uintptr_t kRva_Analog = 0x1D99D760u;
    static constexpr ::std::uintptr_t kRva_LeftStickLeftMapping = 0x1D99D770u;
    static constexpr ::std::uintptr_t kRva_LeftStickRightMapping = 0x1D99D810u;
    static constexpr ::std::uintptr_t kRva_LeftStickUpMapping = 0x1D99D8B0u;
    static constexpr ::std::uintptr_t kRva_LeftStickDownMapping = 0x1D99D950u;
    static constexpr ::std::uintptr_t kRva_LeftStickUpMapping2 = 0x1D99D9F0u;
    static constexpr ::std::uintptr_t kRva_LeftStickDownMapping2 = 0x1D99DA90u;
    static constexpr ::std::uintptr_t kRva_RightStickLeftMapping = 0x1D99DB30u;
    static constexpr ::std::uintptr_t kRva_RightStickRightMapping = 0x1D99DBD0u;
    static constexpr ::std::uintptr_t kRva_RightStickUpMapping = 0x1D99DC70u;
    static constexpr ::std::uintptr_t kRva_RightStickDownMapping = 0x1D99DD10u;
    static constexpr ::std::uintptr_t kRva_RightStickUpMapping2 = 0x1D99DDB0u;
    static constexpr ::std::uintptr_t kRva_RightStickDownMapping2 = 0x1D99DE50u;
    static constexpr ::std::uintptr_t kRva_LeftTriggerMapping = 0x1D99DEF0u;
    static constexpr ::std::uintptr_t kRva_RightTriggerMapping = 0x1D99DF80u;
    static constexpr ::std::uintptr_t kRva_DPadLeftMapping = 0x1D99E010u;
    static constexpr ::std::uintptr_t kRva_DPadRightMapping = 0x1D99E0B0u;
    static constexpr ::std::uintptr_t kRva_DPadUpMapping = 0x1D99E150u;
    static constexpr ::std::uintptr_t kRva_DPadDownMapping = 0x1D99E1F0u;
    static constexpr ::std::uintptr_t kRva_DPadUpMapping2 = 0x1D99E290u;
    static constexpr ::std::uintptr_t kRva_DPadDownMapping2 = 0x1D99E330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputDeviceProfile_TypeDefinitionIndex = 42477u;
#pragma pack(push, 1)
class InputDeviceProfile : public ::Il2CppObject {
public:
    ::InControl::InputDeviceProfileType profileType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* deviceName; // 0x18
    ::System::String* deviceNotes; // 0x20
    ::InControl::InputDeviceClass deviceClass; // 0x28
    ::InControl::InputDeviceStyle deviceStyle; // 0x2C
    ::System::Single sensitivity; // 0x30
    ::System::Single lowerDeadZone; // 0x34
    ::System::Single upperDeadZone; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::System::String*>* includePlatforms; // 0x40
    ::Il2CppArray<::System::String*>* excludePlatforms; // 0x48
    ::System::Int32 minSystemBuildNumber; // 0x50
    ::System::Int32 maxSystemBuildNumber; // 0x54
    ::InControl::VersionInfo minUnityVersion; // 0x58
    ::InControl::VersionInfo maxUnityVersion; // 0x68
    ::Il2CppArray<::InControl::InputDeviceMatcher>* matchers; // 0x78
    ::Il2CppArray<::InControl::InputDeviceMatcher>* lastResortMatchers; // 0x80
    ::Il2CppArray<::InControl::InputControlMapping*>* analogMappings; // 0x88
    ::Il2CppArray<::InControl::InputControlMapping*>* buttonMappings; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_hiddenProfiles() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InputDeviceProfile_TypeDefinitionIndex, 0x3AD00u));
    }
    [[nodiscard]] static ::InControl::InputControlSource* StaticGet_EscapeKey() noexcept {
        return reinterpret_cast<::InControl::InputControlSource*>(::Il2CppClass::GetStaticFieldFromIndex(InputDeviceProfile_TypeDefinitionIndex, 0xDE30u));
    }
    [[nodiscard]] static ::InControl::InputControlSource* StaticGet_MenuKey() noexcept {
        return reinterpret_cast<::InControl::InputControlSource*>(::Il2CppClass::GetStaticFieldFromIndex(InputDeviceProfile_TypeDefinitionIndex, 0xDE38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D99E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D99E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ProfileType = ::InControl::InputDeviceProfileType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProfileType { static constexpr ::std::uintptr_t rva = 0x1D99CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfileType"; using Fn = Fn_get_ProfileType; };
    ::InControl::InputDeviceProfileType get_ProfileType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_PROFILETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceProfileType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_PROFILETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProfileType = ::System::Void (*)(void*, ::InControl::InputDeviceProfileType, const ::MethodInfo*);
    struct Hook_set_ProfileType { static constexpr ::std::uintptr_t rva = 0x1D99CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProfileType"; using Fn = Fn_set_ProfileType; };
    ::System::Void set_ProfileType(::InControl::InputDeviceProfileType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_PROFILETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceProfileType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_PROFILETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeviceName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceName { static constexpr ::std::uintptr_t rva = 0x1D99CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceName"; using Fn = Fn_get_DeviceName; };
    ::System::String* get_DeviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_DEVICENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_DEVICENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DeviceName { static constexpr ::std::uintptr_t rva = 0x1D99CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceName"; using Fn = Fn_set_DeviceName; };
    ::System::Void set_DeviceName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_DEVICENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_DEVICENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeviceNotes = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceNotes { static constexpr ::std::uintptr_t rva = 0x1D99CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceNotes"; using Fn = Fn_get_DeviceNotes; };
    ::System::String* get_DeviceNotes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_DEVICENOTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_DEVICENOTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceNotes = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DeviceNotes { static constexpr ::std::uintptr_t rva = 0x1D99CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceNotes"; using Fn = Fn_set_DeviceNotes; };
    ::System::Void set_DeviceNotes(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_DEVICENOTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_DEVICENOTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeviceClass = ::InControl::InputDeviceClass (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceClass { static constexpr ::std::uintptr_t rva = 0x1D99CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceClass"; using Fn = Fn_get_DeviceClass; };
    ::InControl::InputDeviceClass get_DeviceClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_DEVICECLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceClass (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_DEVICECLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceClass = ::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_set_DeviceClass { static constexpr ::std::uintptr_t rva = 0x1D99CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceClass"; using Fn = Fn_set_DeviceClass; };
    ::System::Void set_DeviceClass(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_DEVICECLASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_DEVICECLASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeviceStyle = ::InControl::InputDeviceStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceStyle { static constexpr ::std::uintptr_t rva = 0x1D99CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceStyle"; using Fn = Fn_get_DeviceStyle; };
    ::InControl::InputDeviceStyle get_DeviceStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_DEVICESTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_DEVICESTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceStyle = ::System::Void (*)(void*, ::InControl::InputDeviceStyle, const ::MethodInfo*);
    struct Hook_set_DeviceStyle { static constexpr ::std::uintptr_t rva = 0x1D99CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceStyle"; using Fn = Fn_set_DeviceStyle; };
    ::System::Void set_DeviceStyle(::InControl::InputDeviceStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_DEVICESTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_DEVICESTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Sensitivity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sensitivity { static constexpr ::std::uintptr_t rva = 0x1D99CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sensitivity"; using Fn = Fn_get_Sensitivity; };
    ::System::Single get_Sensitivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_SENSITIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_SENSITIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Sensitivity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Sensitivity { static constexpr ::std::uintptr_t rva = 0x1D99CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Sensitivity"; using Fn = Fn_set_Sensitivity; };
    ::System::Void set_Sensitivity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_SENSITIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_SENSITIVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LowerDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1D99CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowerDeadZone"; using Fn = Fn_get_LowerDeadZone; };
    ::System::Single get_LowerDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_LOWERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_LOWERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LowerDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1D99CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LowerDeadZone"; using Fn = Fn_set_LowerDeadZone; };
    ::System::Void set_LowerDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_LOWERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_LOWERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpperDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1D99CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpperDeadZone"; using Fn = Fn_get_UpperDeadZone; };
    ::System::Single get_UpperDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_UPPERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_UPPERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpperDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1D99CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpperDeadZone"; using Fn = Fn_set_UpperDeadZone; };
    ::System::Void set_UpperDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_UPPERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_UPPERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnalogMappings = ::Il2CppArray<::InControl::InputControlMapping*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnalogMappings { static constexpr ::std::uintptr_t rva = 0x1D99CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnalogMappings"; using Fn = Fn_get_AnalogMappings; };
    ::Il2CppArray<::InControl::InputControlMapping*>* get_AnalogMappings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_ANALOGMAPPINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::InControl::InputControlMapping*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_ANALOGMAPPINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnalogMappings = ::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControlMapping*>*, const ::MethodInfo*);
    struct Hook_set_AnalogMappings { static constexpr ::std::uintptr_t rva = 0x1D99CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnalogMappings"; using Fn = Fn_set_AnalogMappings; };
    ::System::Void set_AnalogMappings(::Il2CppArray<::InControl::InputControlMapping*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_ANALOGMAPPINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControlMapping*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_ANALOGMAPPINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ButtonMappings = ::Il2CppArray<::InControl::InputControlMapping*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ButtonMappings { static constexpr ::std::uintptr_t rva = 0x1D99CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ButtonMappings"; using Fn = Fn_get_ButtonMappings; };
    ::Il2CppArray<::InControl::InputControlMapping*>* get_ButtonMappings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_BUTTONMAPPINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::InControl::InputControlMapping*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_BUTTONMAPPINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ButtonMappings = ::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControlMapping*>*, const ::MethodInfo*);
    struct Hook_set_ButtonMappings { static constexpr ::std::uintptr_t rva = 0x1D99CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ButtonMappings"; using Fn = Fn_set_ButtonMappings; };
    ::System::Void set_ButtonMappings(::Il2CppArray<::InControl::InputControlMapping*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_BUTTONMAPPINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControlMapping*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_BUTTONMAPPINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncludePlatforms = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncludePlatforms { static constexpr ::std::uintptr_t rva = 0x1D99CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncludePlatforms"; using Fn = Fn_get_IncludePlatforms; };
    ::Il2CppArray<::System::String*>* get_IncludePlatforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_INCLUDEPLATFORMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_INCLUDEPLATFORMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncludePlatforms = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_IncludePlatforms { static constexpr ::std::uintptr_t rva = 0x1D99CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncludePlatforms"; using Fn = Fn_set_IncludePlatforms; };
    ::System::Void set_IncludePlatforms(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_INCLUDEPLATFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_INCLUDEPLATFORMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExcludePlatforms = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExcludePlatforms { static constexpr ::std::uintptr_t rva = 0x1D99CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExcludePlatforms"; using Fn = Fn_get_ExcludePlatforms; };
    ::Il2CppArray<::System::String*>* get_ExcludePlatforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_EXCLUDEPLATFORMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_EXCLUDEPLATFORMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExcludePlatforms = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_ExcludePlatforms { static constexpr ::std::uintptr_t rva = 0x1D99CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExcludePlatforms"; using Fn = Fn_set_ExcludePlatforms; };
    ::System::Void set_ExcludePlatforms(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_EXCLUDEPLATFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_EXCLUDEPLATFORMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinSystemBuildNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinSystemBuildNumber { static constexpr ::std::uintptr_t rva = 0x1D99CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinSystemBuildNumber"; using Fn = Fn_get_MinSystemBuildNumber; };
    ::System::Int32 get_MinSystemBuildNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_MINSYSTEMBUILDNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_MINSYSTEMBUILDNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinSystemBuildNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MinSystemBuildNumber { static constexpr ::std::uintptr_t rva = 0x1D99CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinSystemBuildNumber"; using Fn = Fn_set_MinSystemBuildNumber; };
    ::System::Void set_MinSystemBuildNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_MINSYSTEMBUILDNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_MINSYSTEMBUILDNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSystemBuildNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSystemBuildNumber { static constexpr ::std::uintptr_t rva = 0x1D99CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSystemBuildNumber"; using Fn = Fn_get_MaxSystemBuildNumber; };
    ::System::Int32 get_MaxSystemBuildNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_MAXSYSTEMBUILDNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_MAXSYSTEMBUILDNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxSystemBuildNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxSystemBuildNumber { static constexpr ::std::uintptr_t rva = 0x1D99CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxSystemBuildNumber"; using Fn = Fn_set_MaxSystemBuildNumber; };
    ::System::Void set_MaxSystemBuildNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_MAXSYSTEMBUILDNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_MAXSYSTEMBUILDNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinUnityVersion = ::InControl::VersionInfo (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinUnityVersion { static constexpr ::std::uintptr_t rva = 0x1D99CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinUnityVersion"; using Fn = Fn_get_MinUnityVersion; };
    ::InControl::VersionInfo get_MinUnityVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_MINUNITYVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::VersionInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_MINUNITYVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinUnityVersion = ::System::Void (*)(void*, ::InControl::VersionInfo, const ::MethodInfo*);
    struct Hook_set_MinUnityVersion { static constexpr ::std::uintptr_t rva = 0x1D99CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinUnityVersion"; using Fn = Fn_set_MinUnityVersion; };
    ::System::Void set_MinUnityVersion(::InControl::VersionInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_MINUNITYVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::VersionInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_MINUNITYVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxUnityVersion = ::InControl::VersionInfo (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxUnityVersion { static constexpr ::std::uintptr_t rva = 0x1D99CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxUnityVersion"; using Fn = Fn_get_MaxUnityVersion; };
    ::InControl::VersionInfo get_MaxUnityVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_MAXUNITYVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::VersionInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_MAXUNITYVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxUnityVersion = ::System::Void (*)(void*, ::InControl::VersionInfo, const ::MethodInfo*);
    struct Hook_set_MaxUnityVersion { static constexpr ::std::uintptr_t rva = 0x1D99CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxUnityVersion"; using Fn = Fn_set_MaxUnityVersion; };
    ::System::Void set_MaxUnityVersion(::InControl::VersionInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_MAXUNITYVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::VersionInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_MAXUNITYVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Matchers = ::Il2CppArray<::InControl::InputDeviceMatcher>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Matchers { static constexpr ::std::uintptr_t rva = 0x1D99CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Matchers"; using Fn = Fn_get_Matchers; };
    ::Il2CppArray<::InControl::InputDeviceMatcher>* get_Matchers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_MATCHERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::InControl::InputDeviceMatcher>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_MATCHERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Matchers = ::System::Void (*)(void*, ::Il2CppArray<::InControl::InputDeviceMatcher>*, const ::MethodInfo*);
    struct Hook_set_Matchers { static constexpr ::std::uintptr_t rva = 0x1D99CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Matchers"; using Fn = Fn_set_Matchers; };
    ::System::Void set_Matchers(::Il2CppArray<::InControl::InputDeviceMatcher>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_MATCHERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::InControl::InputDeviceMatcher>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_MATCHERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastResortMatchers = ::Il2CppArray<::InControl::InputDeviceMatcher>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastResortMatchers { static constexpr ::std::uintptr_t rva = 0x1D99CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastResortMatchers"; using Fn = Fn_get_LastResortMatchers; };
    ::Il2CppArray<::InControl::InputDeviceMatcher>* get_LastResortMatchers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_LASTRESORTMATCHERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::InControl::InputDeviceMatcher>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_LASTRESORTMATCHERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastResortMatchers = ::System::Void (*)(void*, ::Il2CppArray<::InControl::InputDeviceMatcher>*, const ::MethodInfo*);
    struct Hook_set_LastResortMatchers { static constexpr ::std::uintptr_t rva = 0x1D99CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastResortMatchers"; using Fn = Fn_set_LastResortMatchers; };
    ::System::Void set_LastResortMatchers(::Il2CppArray<::InControl::InputDeviceMatcher>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_SET_LASTRESORTMATCHERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::InControl::InputDeviceMatcher>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_SET_LASTRESORTMATCHERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateInstanceOfType = ::InControl::InputDeviceProfile* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CreateInstanceOfType { static constexpr ::std::uintptr_t rva = 0x1D99CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstanceOfType"; using Fn = Fn_CreateInstanceOfType; };
    static ::InControl::InputDeviceProfile* CreateInstanceOfType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_CREATEINSTANCEOFTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceProfile* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_CREATEINSTANCEOFTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateInstanceOfType_2 = ::InControl::InputDeviceProfile* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateInstanceOfType_2 { static constexpr ::std::uintptr_t rva = 0x1D99CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstanceOfType"; using Fn = Fn_CreateInstanceOfType_2; };
    static ::InControl::InputDeviceProfile* CreateInstanceOfType_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_CREATEINSTANCEOFTYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceProfile* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_CREATEINSTANCEOFTYPE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Define = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Define { static constexpr ::std::uintptr_t rva = 0x1D99CF00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Define"; using Fn = Fn_Define; };
    ::System::Void Define(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_DEFINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_DEFINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Define() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Matches = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_Matches { static constexpr ::std::uintptr_t rva = 0x1D99CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Matches"; using Fn = Fn_Matches; };
    ::System::Boolean Matches(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_MATCHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_MATCHES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LastResortMatches = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_LastResortMatches { static constexpr ::std::uintptr_t rva = 0x1D99D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastResortMatches"; using Fn = Fn_LastResortMatches; };
    ::System::Boolean LastResortMatches(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_LASTRESORTMATCHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_LASTRESORTMATCHES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Matches_2 = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, ::Il2CppArray<::InControl::InputDeviceMatcher>*, const ::MethodInfo*);
    struct Hook_Matches_2 { static constexpr ::std::uintptr_t rva = 0x1D99D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Matches"; using Fn = Fn_Matches_2; };
    ::System::Boolean Matches_2(::InControl::InputDeviceInfo a1, ::Il2CppArray<::InControl::InputDeviceMatcher>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_MATCHES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, ::Il2CppArray<::InControl::InputDeviceMatcher>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_MATCHES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsSupportedOnThisPlatform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSupportedOnThisPlatform { static constexpr ::std::uintptr_t rva = 0x1D99D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSupportedOnThisPlatform"; using Fn = Fn_get_IsSupportedOnThisPlatform; };
    ::System::Boolean get_IsSupportedOnThisPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_ISSUPPORTEDONTHISPLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_ISSUPPORTEDONTHISPLATFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1D99D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_HIDE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsHidden = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHidden { static constexpr ::std::uintptr_t rva = 0x1D99D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHidden"; using Fn = Fn_get_IsHidden; };
    ::System::Boolean get_IsHidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_ISHIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_ISHIDDEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNotHidden = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNotHidden { static constexpr ::std::uintptr_t rva = 0x1D99D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNotHidden"; using Fn = Fn_get_IsNotHidden; };
    ::System::Boolean get_IsNotHidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_ISNOTHIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_ISNOTHIDDEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnalogCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnalogCount { static constexpr ::std::uintptr_t rva = 0x1D99D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnalogCount"; using Fn = Fn_get_AnalogCount; };
    ::System::Int32 get_AnalogCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_ANALOGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_ANALOGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ButtonCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ButtonCount { static constexpr ::std::uintptr_t rva = 0x1D99D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ButtonCount"; using Fn = Fn_get_ButtonCount; };
    ::System::Int32 get_ButtonCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_GET_BUTTONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_GET_BUTTONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Button = ::InControl::InputControlSource (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Button { static constexpr ::std::uintptr_t rva = 0x1D99D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Button"; using Fn = Fn_Button; };
    static ::InControl::InputControlSource Button(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_BUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlSource (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_BUTTON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Analog = ::InControl::InputControlSource (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Analog { static constexpr ::std::uintptr_t rva = 0x1D99D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Analog"; using Fn = Fn_Analog; };
    static ::InControl::InputControlSource Analog(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_ANALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlSource (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_ANALOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LeftStickLeftMapping = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_LeftStickLeftMapping { static constexpr ::std::uintptr_t rva = 0x1D99D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftStickLeftMapping"; using Fn = Fn_LeftStickLeftMapping; };
    static ::InControl::InputControlMapping* LeftStickLeftMapping(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKLEFTMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKLEFTMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LeftStickRightMapping = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_LeftStickRightMapping { static constexpr ::std::uintptr_t rva = 0x1D99D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftStickRightMapping"; using Fn = Fn_LeftStickRightMapping; };
    static ::InControl::InputControlMapping* LeftStickRightMapping(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKRIGHTMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKRIGHTMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LeftStickUpMapping = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_LeftStickUpMapping { static constexpr ::std::uintptr_t rva = 0x1D99D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftStickUpMapping"; using Fn = Fn_LeftStickUpMapping; };
    static ::InControl::InputControlMapping* LeftStickUpMapping(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKUPMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKUPMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LeftStickDownMapping = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_LeftStickDownMapping { static constexpr ::std::uintptr_t rva = 0x1D99D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftStickDownMapping"; using Fn = Fn_LeftStickDownMapping; };
    static ::InControl::InputControlMapping* LeftStickDownMapping(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKDOWNMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKDOWNMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LeftStickUpMapping2 = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_LeftStickUpMapping2 { static constexpr ::std::uintptr_t rva = 0x1D99D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftStickUpMapping2"; using Fn = Fn_LeftStickUpMapping2; };
    static ::InControl::InputControlMapping* LeftStickUpMapping2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKUPMAPPING2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKUPMAPPING2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LeftStickDownMapping2 = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_LeftStickDownMapping2 { static constexpr ::std::uintptr_t rva = 0x1D99DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftStickDownMapping2"; using Fn = Fn_LeftStickDownMapping2; };
    static ::InControl::InputControlMapping* LeftStickDownMapping2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKDOWNMAPPING2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_LEFTSTICKDOWNMAPPING2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RightStickLeftMapping = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RightStickLeftMapping { static constexpr ::std::uintptr_t rva = 0x1D99DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightStickLeftMapping"; using Fn = Fn_RightStickLeftMapping; };
    static ::InControl::InputControlMapping* RightStickLeftMapping(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKLEFTMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKLEFTMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RightStickRightMapping = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RightStickRightMapping { static constexpr ::std::uintptr_t rva = 0x1D99DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightStickRightMapping"; using Fn = Fn_RightStickRightMapping; };
    static ::InControl::InputControlMapping* RightStickRightMapping(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKRIGHTMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKRIGHTMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RightStickUpMapping = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RightStickUpMapping { static constexpr ::std::uintptr_t rva = 0x1D99DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightStickUpMapping"; using Fn = Fn_RightStickUpMapping; };
    static ::InControl::InputControlMapping* RightStickUpMapping(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKUPMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKUPMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RightStickDownMapping = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RightStickDownMapping { static constexpr ::std::uintptr_t rva = 0x1D99DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightStickDownMapping"; using Fn = Fn_RightStickDownMapping; };
    static ::InControl::InputControlMapping* RightStickDownMapping(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKDOWNMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKDOWNMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RightStickUpMapping2 = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RightStickUpMapping2 { static constexpr ::std::uintptr_t rva = 0x1D99DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightStickUpMapping2"; using Fn = Fn_RightStickUpMapping2; };
    static ::InControl::InputControlMapping* RightStickUpMapping2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKUPMAPPING2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKUPMAPPING2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RightStickDownMapping2 = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RightStickDownMapping2 { static constexpr ::std::uintptr_t rva = 0x1D99DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightStickDownMapping2"; using Fn = Fn_RightStickDownMapping2; };
    static ::InControl::InputControlMapping* RightStickDownMapping2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKDOWNMAPPING2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_RIGHTSTICKDOWNMAPPING2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LeftTriggerMapping = ::InControl::InputControlMapping* (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_LeftTriggerMapping { static constexpr ::std::uintptr_t rva = 0x1D99DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftTriggerMapping"; using Fn = Fn_LeftTriggerMapping; };
    static ::InControl::InputControlMapping* LeftTriggerMapping(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_LEFTTRIGGERMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_LEFTTRIGGERMAPPING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RightTriggerMapping = ::InControl::InputControlMapping* (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_RightTriggerMapping { static constexpr ::std::uintptr_t rva = 0x1D99DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightTriggerMapping"; using Fn = Fn_RightTriggerMapping; };
    static ::InControl::InputControlMapping* RightTriggerMapping(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_RIGHTTRIGGERMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_RIGHTTRIGGERMAPPING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DPadLeftMapping = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DPadLeftMapping { static constexpr ::std::uintptr_t rva = 0x1D99E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPadLeftMapping"; using Fn = Fn_DPadLeftMapping; };
    static ::InControl::InputControlMapping* DPadLeftMapping(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_DPADLEFTMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_DPADLEFTMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPadRightMapping = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DPadRightMapping { static constexpr ::std::uintptr_t rva = 0x1D99E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPadRightMapping"; using Fn = Fn_DPadRightMapping; };
    static ::InControl::InputControlMapping* DPadRightMapping(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_DPADRIGHTMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_DPADRIGHTMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPadUpMapping = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DPadUpMapping { static constexpr ::std::uintptr_t rva = 0x1D99E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPadUpMapping"; using Fn = Fn_DPadUpMapping; };
    static ::InControl::InputControlMapping* DPadUpMapping(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_DPADUPMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_DPADUPMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPadDownMapping = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DPadDownMapping { static constexpr ::std::uintptr_t rva = 0x1D99E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPadDownMapping"; using Fn = Fn_DPadDownMapping; };
    static ::InControl::InputControlMapping* DPadDownMapping(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_DPADDOWNMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_DPADDOWNMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPadUpMapping2 = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DPadUpMapping2 { static constexpr ::std::uintptr_t rva = 0x1D99E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPadUpMapping2"; using Fn = Fn_DPadUpMapping2; };
    static ::InControl::InputControlMapping* DPadUpMapping2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_DPADUPMAPPING2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_DPADUPMAPPING2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPadDownMapping2 = ::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DPadDownMapping2 { static constexpr ::std::uintptr_t rva = 0x1D99E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPadDownMapping2"; using Fn = Fn_DPadDownMapping2; };
    static ::InControl::InputControlMapping* DPadDownMapping2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEPROFILE_DPADDOWNMAPPING2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEPROFILE_DPADDOWNMAPPING2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputDeviceProfile) == 0x98, "InputDeviceProfile size mismatch");
static_assert(offsetof(InputDeviceProfile, profileType) == 0x10, "InputDeviceProfile.profileType offset mismatch");
static_assert(offsetof(InputDeviceProfile, deviceName) == 0x18, "InputDeviceProfile.deviceName offset mismatch");
static_assert(offsetof(InputDeviceProfile, deviceNotes) == 0x20, "InputDeviceProfile.deviceNotes offset mismatch");
static_assert(offsetof(InputDeviceProfile, deviceClass) == 0x28, "InputDeviceProfile.deviceClass offset mismatch");
static_assert(offsetof(InputDeviceProfile, deviceStyle) == 0x2C, "InputDeviceProfile.deviceStyle offset mismatch");
static_assert(offsetof(InputDeviceProfile, sensitivity) == 0x30, "InputDeviceProfile.sensitivity offset mismatch");
static_assert(offsetof(InputDeviceProfile, lowerDeadZone) == 0x34, "InputDeviceProfile.lowerDeadZone offset mismatch");
static_assert(offsetof(InputDeviceProfile, upperDeadZone) == 0x38, "InputDeviceProfile.upperDeadZone offset mismatch");
static_assert(offsetof(InputDeviceProfile, includePlatforms) == 0x40, "InputDeviceProfile.includePlatforms offset mismatch");
static_assert(offsetof(InputDeviceProfile, excludePlatforms) == 0x48, "InputDeviceProfile.excludePlatforms offset mismatch");
static_assert(offsetof(InputDeviceProfile, minSystemBuildNumber) == 0x50, "InputDeviceProfile.minSystemBuildNumber offset mismatch");
static_assert(offsetof(InputDeviceProfile, maxSystemBuildNumber) == 0x54, "InputDeviceProfile.maxSystemBuildNumber offset mismatch");
static_assert(offsetof(InputDeviceProfile, minUnityVersion) == 0x58, "InputDeviceProfile.minUnityVersion offset mismatch");
static_assert(offsetof(InputDeviceProfile, maxUnityVersion) == 0x68, "InputDeviceProfile.maxUnityVersion offset mismatch");
static_assert(offsetof(InputDeviceProfile, matchers) == 0x78, "InputDeviceProfile.matchers offset mismatch");
static_assert(offsetof(InputDeviceProfile, lastResortMatchers) == 0x80, "InputDeviceProfile.lastResortMatchers offset mismatch");
static_assert(offsetof(InputDeviceProfile, analogMappings) == 0x88, "InputDeviceProfile.analogMappings offset mismatch");
static_assert(offsetof(InputDeviceProfile, buttonMappings) == 0x90, "InputDeviceProfile.buttonMappings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
