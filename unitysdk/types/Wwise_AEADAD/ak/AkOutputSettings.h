#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKOUTPUTSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21752100)
#define AKOUTPUTSETTINGS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21752570)
#define AKOUTPUTSETTINGS_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x217525F0)
#define AKOUTPUTSETTINGS_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x21752740)
#define AKOUTPUTSETTINGS_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x21752870)
#define AKOUTPUTSETTINGS_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x21752920)
#define AKOUTPUTSETTINGS_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21752110)
#define AKOUTPUTSETTINGS_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21752160)
#define AKOUTPUTSETTINGS_FINALIZE_OFFSET UNITYSDK_OFFSET(0x217522D0)
#define AKOUTPUTSETTINGS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x217521C0)
#define AKOUTPUTSETTINGS_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x217523A0)
#define AKOUTPUTSETTINGS_SET_AUDIODEVICESHARESET_OFFSET UNITYSDK_OFFSET(0x217529D0)
#define AKOUTPUTSETTINGS_GET_AUDIODEVICESHARESET_OFFSET UNITYSDK_OFFSET(0x21752A90)
#define AKOUTPUTSETTINGS_SET_IDDEVICE_OFFSET UNITYSDK_OFFSET(0x21752B40)
#define AKOUTPUTSETTINGS_GET_IDDEVICE_OFFSET UNITYSDK_OFFSET(0x21752C00)
#define AKOUTPUTSETTINGS_SET_EPANNINGRULE_OFFSET UNITYSDK_OFFSET(0x21752CB0)
#define AKOUTPUTSETTINGS_GET_EPANNINGRULE_OFFSET UNITYSDK_OFFSET(0x21752D70)
#define AKOUTPUTSETTINGS_SET_CHANNELCONFIG_OFFSET UNITYSDK_OFFSET(0x21752E20)
#define AKOUTPUTSETTINGS_GET_CHANNELCONFIG_OFFSET UNITYSDK_OFFSET(0x21752F40)

namespace offsets {
struct AkOutputSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46675u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21752100u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21752570u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x217525F0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x21752740u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x21752870u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x21752920u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21752110u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21752160u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x217522D0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x217521C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x217523A0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_audioDeviceShareset = 0x217529D0u;
    static constexpr ::std::uintptr_t kRva_get_audioDeviceShareset = 0x21752A90u;
    static constexpr ::std::uintptr_t kRva_set_idDevice = 0x21752B40u;
    static constexpr ::std::uintptr_t kRva_get_idDevice = 0x21752C00u;
    static constexpr ::std::uintptr_t kRva_set_ePanningRule = 0x21752CB0u;
    static constexpr ::std::uintptr_t kRva_get_ePanningRule = 0x21752D70u;
    static constexpr ::std::uintptr_t kRva_set_channelConfig = 0x21752E20u;
    static constexpr ::std::uintptr_t kRva_get_channelConfig = 0x21752F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkOutputSettings_TypeDefinitionIndex = 46675u;
#pragma pack(push, 1)
class AkOutputSettings : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21752100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21752570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::AkChannelConfig*, ::AkPanningRule, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x217525F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::UInt32 a2, ::AkChannelConfig* a3, ::AkPanningRule a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::AkChannelConfig*, ::AkPanningRule, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::AkChannelConfig*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x21752740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::UInt32 a2, ::AkChannelConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::AkChannelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x21752870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x21752920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_CTOR_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkOutputSettings*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21752110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkOutputSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkOutputSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21752160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x217522D0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x217521C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x217523A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_audioDeviceShareset = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_audioDeviceShareset { static constexpr ::std::uintptr_t rva = 0x217529D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_audioDeviceShareset"; using Fn = Fn_set_audioDeviceShareset; };
    ::System::Void set_audioDeviceShareset(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_SET_AUDIODEVICESHARESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_SET_AUDIODEVICESHARESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_audioDeviceShareset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_audioDeviceShareset { static constexpr ::std::uintptr_t rva = 0x21752A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_audioDeviceShareset"; using Fn = Fn_get_audioDeviceShareset; };
    ::System::UInt32 get_audioDeviceShareset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_GET_AUDIODEVICESHARESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_GET_AUDIODEVICESHARESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_idDevice = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_idDevice { static constexpr ::std::uintptr_t rva = 0x21752B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_idDevice"; using Fn = Fn_set_idDevice; };
    ::System::Void set_idDevice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_SET_IDDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_SET_IDDEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_idDevice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_idDevice { static constexpr ::std::uintptr_t rva = 0x21752C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_idDevice"; using Fn = Fn_get_idDevice; };
    ::System::UInt32 get_idDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_GET_IDDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_GET_IDDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ePanningRule = ::System::Void (*)(void*, ::AkPanningRule, const ::MethodInfo*);
    struct Hook_set_ePanningRule { static constexpr ::std::uintptr_t rva = 0x21752CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ePanningRule"; using Fn = Fn_set_ePanningRule; };
    ::System::Void set_ePanningRule(::AkPanningRule a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_SET_EPANNINGRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkPanningRule, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_SET_EPANNINGRULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ePanningRule = ::AkPanningRule (*)(void*, const ::MethodInfo*);
    struct Hook_get_ePanningRule { static constexpr ::std::uintptr_t rva = 0x21752D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ePanningRule"; using Fn = Fn_get_ePanningRule; };
    ::AkPanningRule get_ePanningRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_GET_EPANNINGRULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkPanningRule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_GET_EPANNINGRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_channelConfig = ::System::Void (*)(void*, ::AkChannelConfig*, const ::MethodInfo*);
    struct Hook_set_channelConfig { static constexpr ::std::uintptr_t rva = 0x21752E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_channelConfig"; using Fn = Fn_set_channelConfig; };
    ::System::Void set_channelConfig(::AkChannelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_SET_CHANNELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkChannelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_SET_CHANNELCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_channelConfig = ::AkChannelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_channelConfig { static constexpr ::std::uintptr_t rva = 0x21752F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_channelConfig"; using Fn = Fn_get_channelConfig; };
    ::AkChannelConfig* get_channelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOUTPUTSETTINGS_GET_CHANNELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkChannelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOUTPUTSETTINGS_GET_CHANNELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkOutputSettings) == 0x20, "AkOutputSettings size mismatch");
static_assert(offsetof(AkOutputSettings, swigCMemOwn) == 0x10, "AkOutputSettings.swigCMemOwn offset mismatch");
static_assert(offsetof(AkOutputSettings, swigCPtr) == 0x18, "AkOutputSettings.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
