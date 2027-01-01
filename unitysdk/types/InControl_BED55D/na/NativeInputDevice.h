#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputDevice.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define INCONTROL_NATIVEINPUTDEVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA0C7C0)
#define INCONTROL_NATIVEINPUTDEVICE_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x1DA0C740)
#define INCONTROL_NATIVEINPUTDEVICE_SET_HANDLE_OFFSET UNITYSDK_OFFSET(0x1DA0C750)
#define INCONTROL_NATIVEINPUTDEVICE_GET_INFO_OFFSET UNITYSDK_OFFSET(0x1DA0C760)
#define INCONTROL_NATIVEINPUTDEVICE_SET_INFO_OFFSET UNITYSDK_OFFSET(0x1DA0C790)
#define INCONTROL_NATIVEINPUTDEVICE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1DA0C860)
#define INCONTROL_NATIVEINPUTDEVICE_INITIALIZE_OFFSET_2 UNITYSDK_OFFSET(0x1DA0CDF0)
#define INCONTROL_NATIVEINPUTDEVICE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA0CE30)
#define INCONTROL_NATIVEINPUTDEVICE_READRAWBUTTONSTATE_OFFSET UNITYSDK_OFFSET(0x1DA0DE10)
#define INCONTROL_NATIVEINPUTDEVICE_READRAWANALOGVALUE_OFFSET UNITYSDK_OFFSET(0x1DA0DE50)
#define INCONTROL_NATIVEINPUTDEVICE_FLOATTOBYTE_OFFSET UNITYSDK_OFFSET(0x1DA0DEA0)
#define INCONTROL_NATIVEINPUTDEVICE_VIBRATE_OFFSET UNITYSDK_OFFSET(0x1DA0DED0)
#define INCONTROL_NATIVEINPUTDEVICE_VIBRATETRIGGERS_OFFSET UNITYSDK_OFFSET(0x1DA0DEF0)
#define INCONTROL_NATIVEINPUTDEVICE_SETLIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x1DA0DF10)
#define INCONTROL_NATIVEINPUTDEVICE_SETLIGHTFLASH_OFFSET UNITYSDK_OFFSET(0x1DA0DF30)
#define INCONTROL_NATIVEINPUTDEVICE_SENDSTATUSUPDATES_OFFSET UNITYSDK_OFFSET(0x1DA0D630)
#define INCONTROL_NATIVEINPUTDEVICE_GETAPPLEGLYPHNAMEFORCONTROL_OFFSET UNITYSDK_OFFSET(0x1DA0DF50)
#define INCONTROL_NATIVEINPUTDEVICE_HASSAMEVENDORID_OFFSET UNITYSDK_OFFSET(0x1DA0E2A0)
#define INCONTROL_NATIVEINPUTDEVICE_HASSAMEPRODUCTID_OFFSET UNITYSDK_OFFSET(0x1DA0E2B0)
#define INCONTROL_NATIVEINPUTDEVICE_HASSAMEVERSIONNUMBER_OFFSET UNITYSDK_OFFSET(0x1DA0E2C0)
#define INCONTROL_NATIVEINPUTDEVICE_HASSAMELOCATION_OFFSET UNITYSDK_OFFSET(0x1DA0E2D0)
#define INCONTROL_NATIVEINPUTDEVICE_HASSAMESERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x1DA0E310)
#define INCONTROL_NATIVEINPUTDEVICE_GET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0x1DA0E350)
#define INCONTROL_NATIVEINPUTDEVICE_GET_ISSUPPORTEDONTHISPLATFORM_OFFSET UNITYSDK_OFFSET(0x1DA0E430)
#define INCONTROL_NATIVEINPUTDEVICE_GET_ISKNOWN_OFFSET UNITYSDK_OFFSET(0x1DA0CD80)
#define INCONTROL_NATIVEINPUTDEVICE_GET_NUMUNKNOWNBUTTONS_OFFSET UNITYSDK_OFFSET(0x1DA0E450)
#define INCONTROL_NATIVEINPUTDEVICE_GET_NUMUNKNOWNANALOGS_OFFSET UNITYSDK_OFFSET(0x1DA0E460)

namespace InControl {
namespace offsets {
struct NativeInputDevice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42499u;
    static constexpr ::std::size_t kSize = 0x238u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_analogs = 0x198u;
    static constexpr ::std::size_t kField_glyphName = 0x1A0u;
    static constexpr ::std::size_t kField_controlSourceByTarget = 0x1A8u;
    static constexpr ::std::size_t kField_profile = 0x1B0u;
    static constexpr ::std::size_t kField_buttons = 0x1B8u;
    static constexpr ::std::size_t kField_m_Info_k_u_BackingField = 0x1C0u;
    static constexpr ::std::size_t kField_lastTimeLightFlashWasSent = 0x1F0u;
    static constexpr ::std::size_t kField_vibrateToSend = 0x1F4u;
    static constexpr ::std::size_t kField_m_Handle_k_u_BackingField = 0x1FCu;
    static constexpr ::std::size_t kField_lastTimeVibrateWasSent = 0x200u;
    static constexpr ::std::size_t kField_vibrateTriggersToSend = 0x204u;
    static constexpr ::std::size_t kField_sendLightFlash = 0x20Cu;
    static constexpr ::std::size_t kField_sendVibrate = 0x20Du;
    static constexpr ::std::size_t kField_sendLightColor = 0x20Eu;
    static constexpr ::std::size_t kField_sendVibrateTriggers = 0x20Fu;
    static constexpr ::std::size_t kField_skipUpdateFrames = 0x210u;
    static constexpr ::std::size_t kField_lastTimeVibrateTriggersWasSent = 0x214u;
    static constexpr ::std::size_t kField_numUnknownAnalogs = 0x218u;
    static constexpr ::std::size_t kField_lightColorToSend = 0x21Cu;
    static constexpr ::std::size_t kField_lastTimeLightColorWasSent = 0x228u;
    static constexpr ::std::size_t kField_numUnknownButtons = 0x22Cu;
    static constexpr ::std::size_t kField_lightFlashToSend = 0x230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA0C7C0u;
    static constexpr ::std::uintptr_t kRva_get_Handle = 0x1DA0C740u;
    static constexpr ::std::uintptr_t kRva_set_Handle = 0x1DA0C750u;
    static constexpr ::std::uintptr_t kRva_get_Info = 0x1DA0C760u;
    static constexpr ::std::uintptr_t kRva_set_Info = 0x1DA0C790u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1DA0C860u;
    static constexpr ::std::uintptr_t kRva_Initialize_2 = 0x1DA0CDF0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA0CE30u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_ReadRawButtonState = 0x1DA0DE10u;
    static constexpr int kSlot_ReadRawButtonState = 13;
    static constexpr ::std::uintptr_t kRva_ReadRawAnalogValue = 0x1DA0DE50u;
    static constexpr int kSlot_ReadRawAnalogValue = 14;
    static constexpr ::std::uintptr_t kRva_FloatToByte = 0x1DA0DEA0u;
    static constexpr ::std::uintptr_t kRva_Vibrate = 0x1DA0DED0u;
    static constexpr int kSlot_Vibrate = 5;
    static constexpr ::std::uintptr_t kRva_VibrateTriggers = 0x1DA0DEF0u;
    static constexpr int kSlot_VibrateTriggers = 6;
    static constexpr ::std::uintptr_t kRva_SetLightColor = 0x1DA0DF10u;
    static constexpr int kSlot_SetLightColor = 7;
    static constexpr ::std::uintptr_t kRva_SetLightFlash = 0x1DA0DF30u;
    static constexpr int kSlot_SetLightFlash = 8;
    static constexpr ::std::uintptr_t kRva_SendStatusUpdates = 0x1DA0D630u;
    static constexpr ::std::uintptr_t kRva_GetAppleGlyphNameForControl = 0x1DA0DF50u;
    static constexpr ::std::uintptr_t kRva_HasSameVendorID = 0x1DA0E2A0u;
    static constexpr ::std::uintptr_t kRva_HasSameProductID = 0x1DA0E2B0u;
    static constexpr ::std::uintptr_t kRva_HasSameVersionNumber = 0x1DA0E2C0u;
    static constexpr ::std::uintptr_t kRva_HasSameLocation = 0x1DA0E2D0u;
    static constexpr ::std::uintptr_t kRva_HasSameSerialNumber = 0x1DA0E310u;
    static constexpr ::std::uintptr_t kRva_get_ProfileName = 0x1DA0E350u;
    static constexpr ::std::uintptr_t kRva_get_IsSupportedOnThisPlatform = 0x1DA0E430u;
    static constexpr int kSlot_get_IsSupportedOnThisPlatform = 9;
    static constexpr ::std::uintptr_t kRva_get_IsKnown = 0x1DA0CD80u;
    static constexpr int kSlot_get_IsKnown = 10;
    static constexpr ::std::uintptr_t kRva_get_NumUnknownButtons = 0x1DA0E450u;
    static constexpr int kSlot_get_NumUnknownButtons = 12;
    static constexpr ::std::uintptr_t kRva_get_NumUnknownAnalogs = 0x1DA0E460u;
    static constexpr int kSlot_get_NumUnknownAnalogs = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeInputDevice_TypeDefinitionIndex = 42499u;
#pragma pack(push, 1)
class NativeInputDevice : public ::InControl::InputDevice {
public:
    ::Il2CppArray<::System::Int16>* analogs; // 0x198
    ::System::Text::StringBuilder* glyphName; // 0x1A0
    ::Il2CppArray<::InControl::InputControlSource>* controlSourceByTarget; // 0x1A8
    ::InControl::InputDeviceProfile* profile; // 0x1B0
    ::Il2CppArray<::System::Int16>* buttons; // 0x1B8
    ::InControl::InputDeviceInfo m_Info_k_u_BackingField; // 0x1C0
    ::System::Single lastTimeLightFlashWasSent; // 0x1F0
    ::UnityEngine::Vector2 vibrateToSend; // 0x1F4
    ::System::UInt32 m_Handle_k_u_BackingField; // 0x1FC
    ::System::Single lastTimeVibrateWasSent; // 0x200
    ::UnityEngine::Vector2 vibrateTriggersToSend; // 0x204
    ::System::Boolean sendLightFlash; // 0x20C
    ::System::Boolean sendVibrate; // 0x20D
    ::System::Boolean sendLightColor; // 0x20E
    ::System::Boolean sendVibrateTriggers; // 0x20F
    ::System::Int32 skipUpdateFrames; // 0x210
    ::System::Single lastTimeVibrateTriggersWasSent; // 0x214
    ::System::Int32 numUnknownAnalogs; // 0x218
    ::UnityEngine::Vector3 lightColorToSend; // 0x21C
    ::System::Single lastTimeLightColorWasSent; // 0x228
    ::System::Int32 numUnknownButtons; // 0x22C
    ::UnityEngine::Vector2 lightFlashToSend; // 0x230
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA0C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Handle = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handle { static constexpr ::std::uintptr_t rva = 0x1DA0C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handle"; using Fn = Fn_get_Handle; };
    ::System::UInt32 get_Handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_GET_HANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_GET_HANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Handle = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Handle { static constexpr ::std::uintptr_t rva = 0x1DA0C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Handle"; using Fn = Fn_set_Handle; };
    ::System::Void set_Handle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_SET_HANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_SET_HANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Info = ::InControl::InputDeviceInfo (*)(void*, const ::MethodInfo*);
    struct Hook_get_Info { static constexpr ::std::uintptr_t rva = 0x1DA0C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Info"; using Fn = Fn_get_Info; };
    ::InControl::InputDeviceInfo get_Info(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_GET_INFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDeviceInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_GET_INFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Info = ::System::Void (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_set_Info { static constexpr ::std::uintptr_t rva = 0x1DA0C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Info"; using Fn = Fn_set_Info; };
    ::System::Void set_Info(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_SET_INFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_SET_INFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::UInt32, ::InControl::InputDeviceInfo, ::InControl::InputDeviceProfile*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1DA0C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::UInt32 a1, ::InControl::InputDeviceInfo a2, ::InControl::InputDeviceProfile* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::InControl::InputDeviceInfo, ::InControl::InputDeviceProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Initialize_2 = ::System::Void (*)(void*, ::System::UInt32, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_Initialize_2 { static constexpr ::std::uintptr_t rva = 0x1DA0CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize_2; };
    ::System::Void Initialize_2(::System::UInt32 a1, ::InControl::InputDeviceInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_INITIALIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_INITIALIZE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA0CE30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ReadRawButtonState = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadRawButtonState { static constexpr ::std::uintptr_t rva = 0x1DA0DE10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadRawButtonState"; using Fn = Fn_ReadRawButtonState; };
    ::System::Boolean ReadRawButtonState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_READRAWBUTTONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_READRAWBUTTONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ReadRawButtonState(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ReadRawAnalogValue = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadRawAnalogValue { static constexpr ::std::uintptr_t rva = 0x1DA0DE50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ReadRawAnalogValue"; using Fn = Fn_ReadRawAnalogValue; };
    ::System::Single ReadRawAnalogValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_READRAWANALOGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_READRAWANALOGVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ReadRawAnalogValue(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_FloatToByte = ::System::Byte (*)(::System::Single, const ::MethodInfo*);
    struct Hook_FloatToByte { static constexpr ::std::uintptr_t rva = 0x1DA0DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FloatToByte"; using Fn = Fn_FloatToByte; };
    static ::System::Byte FloatToByte(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_FLOATTOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_FLOATTOBYTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Vibrate = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Vibrate { static constexpr ::std::uintptr_t rva = 0x1DA0DED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Vibrate"; using Fn = Fn_Vibrate; };
    ::System::Void Vibrate(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_VIBRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_VIBRATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Vibrate(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_VibrateTriggers = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_VibrateTriggers { static constexpr ::std::uintptr_t rva = 0x1DA0DEF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "VibrateTriggers"; using Fn = Fn_VibrateTriggers; };
    ::System::Void VibrateTriggers(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_VIBRATETRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_VIBRATETRIGGERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_VibrateTriggers(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_SetLightColor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLightColor { static constexpr ::std::uintptr_t rva = 0x1DA0DF10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SetLightColor"; using Fn = Fn_SetLightColor; };
    ::System::Void SetLightColor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_SETLIGHTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_SETLIGHTCOLOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLightColor(::System::Single a1, ::System::Single a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_SetLightFlash = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLightFlash { static constexpr ::std::uintptr_t rva = 0x1DA0DF30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetLightFlash"; using Fn = Fn_SetLightFlash; };
    ::System::Void SetLightFlash(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_SETLIGHTFLASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_SETLIGHTFLASH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLightFlash(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_SendStatusUpdates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendStatusUpdates { static constexpr ::std::uintptr_t rva = 0x1DA0D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendStatusUpdates"; using Fn = Fn_SendStatusUpdates; };
    ::System::Void SendStatusUpdates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_SENDSTATUSUPDATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_SENDSTATUSUPDATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAppleGlyphNameForControl = ::System::String* (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_GetAppleGlyphNameForControl { static constexpr ::std::uintptr_t rva = 0x1DA0DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAppleGlyphNameForControl"; using Fn = Fn_GetAppleGlyphNameForControl; };
    ::System::String* GetAppleGlyphNameForControl(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_GETAPPLEGLYPHNAMEFORCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_GETAPPLEGLYPHNAMEFORCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSameVendorID = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_HasSameVendorID { static constexpr ::std::uintptr_t rva = 0x1DA0E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameVendorID"; using Fn = Fn_HasSameVendorID; };
    ::System::Boolean HasSameVendorID(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_HASSAMEVENDORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_HASSAMEVENDORID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSameProductID = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_HasSameProductID { static constexpr ::std::uintptr_t rva = 0x1DA0E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameProductID"; using Fn = Fn_HasSameProductID; };
    ::System::Boolean HasSameProductID(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_HASSAMEPRODUCTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_HASSAMEPRODUCTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSameVersionNumber = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_HasSameVersionNumber { static constexpr ::std::uintptr_t rva = 0x1DA0E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameVersionNumber"; using Fn = Fn_HasSameVersionNumber; };
    ::System::Boolean HasSameVersionNumber(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_HASSAMEVERSIONNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_HASSAMEVERSIONNUMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSameLocation = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_HasSameLocation { static constexpr ::std::uintptr_t rva = 0x1DA0E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameLocation"; using Fn = Fn_HasSameLocation; };
    ::System::Boolean HasSameLocation(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_HASSAMELOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_HASSAMELOCATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSameSerialNumber = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_HasSameSerialNumber { static constexpr ::std::uintptr_t rva = 0x1DA0E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameSerialNumber"; using Fn = Fn_HasSameSerialNumber; };
    ::System::Boolean HasSameSerialNumber(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_HASSAMESERIALNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_HASSAMESERIALNUMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProfileName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProfileName { static constexpr ::std::uintptr_t rva = 0x1DA0E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfileName"; using Fn = Fn_get_ProfileName; };
    ::System::String* get_ProfileName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_GET_PROFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_GET_PROFILENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSupportedOnThisPlatform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSupportedOnThisPlatform { static constexpr ::std::uintptr_t rva = 0x1DA0E430u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsSupportedOnThisPlatform"; using Fn = Fn_get_IsSupportedOnThisPlatform; };
    ::System::Boolean get_IsSupportedOnThisPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_GET_ISSUPPORTEDONTHISPLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_GET_ISSUPPORTEDONTHISPLATFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSupportedOnThisPlatform() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsKnown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsKnown { static constexpr ::std::uintptr_t rva = 0x1DA0CD80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsKnown"; using Fn = Fn_get_IsKnown; };
    ::System::Boolean get_IsKnown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_GET_ISKNOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_GET_ISKNOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsKnown() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_NumUnknownButtons = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumUnknownButtons { static constexpr ::std::uintptr_t rva = 0x1DA0E450u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_NumUnknownButtons"; using Fn = Fn_get_NumUnknownButtons; };
    ::System::Int32 get_NumUnknownButtons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_GET_NUMUNKNOWNBUTTONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_GET_NUMUNKNOWNBUTTONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_NumUnknownButtons() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_NumUnknownAnalogs = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumUnknownAnalogs { static constexpr ::std::uintptr_t rva = 0x1DA0E460u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_NumUnknownAnalogs"; using Fn = Fn_get_NumUnknownAnalogs; };
    ::System::Int32 get_NumUnknownAnalogs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICE_GET_NUMUNKNOWNANALOGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICE_GET_NUMUNKNOWNANALOGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_NumUnknownAnalogs() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeInputDevice) == 0x238, "NativeInputDevice size mismatch");
static_assert(offsetof(NativeInputDevice, analogs) == 0x198, "NativeInputDevice.analogs offset mismatch");
static_assert(offsetof(NativeInputDevice, glyphName) == 0x1A0, "NativeInputDevice.glyphName offset mismatch");
static_assert(offsetof(NativeInputDevice, controlSourceByTarget) == 0x1A8, "NativeInputDevice.controlSourceByTarget offset mismatch");
static_assert(offsetof(NativeInputDevice, profile) == 0x1B0, "NativeInputDevice.profile offset mismatch");
static_assert(offsetof(NativeInputDevice, buttons) == 0x1B8, "NativeInputDevice.buttons offset mismatch");
static_assert(offsetof(NativeInputDevice, m_Info_k_u_BackingField) == 0x1C0, "NativeInputDevice.m_Info_k_u_BackingField offset mismatch");
static_assert(offsetof(NativeInputDevice, lastTimeLightFlashWasSent) == 0x1F0, "NativeInputDevice.lastTimeLightFlashWasSent offset mismatch");
static_assert(offsetof(NativeInputDevice, vibrateToSend) == 0x1F4, "NativeInputDevice.vibrateToSend offset mismatch");
static_assert(offsetof(NativeInputDevice, m_Handle_k_u_BackingField) == 0x1FC, "NativeInputDevice.m_Handle_k_u_BackingField offset mismatch");
static_assert(offsetof(NativeInputDevice, lastTimeVibrateWasSent) == 0x200, "NativeInputDevice.lastTimeVibrateWasSent offset mismatch");
static_assert(offsetof(NativeInputDevice, vibrateTriggersToSend) == 0x204, "NativeInputDevice.vibrateTriggersToSend offset mismatch");
static_assert(offsetof(NativeInputDevice, sendLightFlash) == 0x20C, "NativeInputDevice.sendLightFlash offset mismatch");
static_assert(offsetof(NativeInputDevice, sendVibrate) == 0x20D, "NativeInputDevice.sendVibrate offset mismatch");
static_assert(offsetof(NativeInputDevice, sendLightColor) == 0x20E, "NativeInputDevice.sendLightColor offset mismatch");
static_assert(offsetof(NativeInputDevice, sendVibrateTriggers) == 0x20F, "NativeInputDevice.sendVibrateTriggers offset mismatch");
static_assert(offsetof(NativeInputDevice, skipUpdateFrames) == 0x210, "NativeInputDevice.skipUpdateFrames offset mismatch");
static_assert(offsetof(NativeInputDevice, lastTimeVibrateTriggersWasSent) == 0x214, "NativeInputDevice.lastTimeVibrateTriggersWasSent offset mismatch");
static_assert(offsetof(NativeInputDevice, numUnknownAnalogs) == 0x218, "NativeInputDevice.numUnknownAnalogs offset mismatch");
static_assert(offsetof(NativeInputDevice, lightColorToSend) == 0x21C, "NativeInputDevice.lightColorToSend offset mismatch");
static_assert(offsetof(NativeInputDevice, lastTimeLightColorWasSent) == 0x228, "NativeInputDevice.lastTimeLightColorWasSent offset mismatch");
static_assert(offsetof(NativeInputDevice, numUnknownButtons) == 0x22C, "NativeInputDevice.numUnknownButtons offset mismatch");
static_assert(offsetof(NativeInputDevice, lightFlashToSend) == 0x230, "NativeInputDevice.lightFlashToSend offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
