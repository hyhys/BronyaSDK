#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCHANNELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x21719B30)
#define AKCHANNELCONFIG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x217297F0)
#define AKCHANNELCONFIG_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21729870)
#define AKCHANNELCONFIG_GETCPTR_OFFSET UNITYSDK_OFFSET(0x217199F0)
#define AKCHANNELCONFIG_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21728F90)
#define AKCHANNELCONFIG_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21729100)
#define AKCHANNELCONFIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21728FF0)
#define AKCHANNELCONFIG_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x217291D0)
#define AKCHANNELCONFIG_SET_UNUMCHANNELS_OFFSET UNITYSDK_OFFSET(0x217293A0)
#define AKCHANNELCONFIG_GET_UNUMCHANNELS_OFFSET UNITYSDK_OFFSET(0x21729460)
#define AKCHANNELCONFIG_SET_ECONFIGTYPE_OFFSET UNITYSDK_OFFSET(0x21729510)
#define AKCHANNELCONFIG_GET_ECONFIGTYPE_OFFSET UNITYSDK_OFFSET(0x217295D0)
#define AKCHANNELCONFIG_SET_UCHANNELMASK_OFFSET UNITYSDK_OFFSET(0x21729680)
#define AKCHANNELCONFIG_GET_UCHANNELMASK_OFFSET UNITYSDK_OFFSET(0x21729740)
#define AKCHANNELCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x21729900)
#define AKCHANNELCONFIG_SETSTANDARD_OFFSET UNITYSDK_OFFSET(0x217299B0)
#define AKCHANNELCONFIG_SETSTANDARDORANONYMOUS_OFFSET UNITYSDK_OFFSET(0x21729A70)
#define AKCHANNELCONFIG_SETANONYMOUS_OFFSET UNITYSDK_OFFSET(0x21729B30)
#define AKCHANNELCONFIG_SETAMBISONIC_OFFSET UNITYSDK_OFFSET(0x21729BF0)
#define AKCHANNELCONFIG_ISVALID_OFFSET UNITYSDK_OFFSET(0x21729CB0)
#define AKCHANNELCONFIG_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x21729D60)
#define AKCHANNELCONFIG_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x21729E10)
#define AKCHANNELCONFIG_REMOVELFE_OFFSET UNITYSDK_OFFSET(0x21729ED0)
#define AKCHANNELCONFIG_REMOVECENTER_OFFSET UNITYSDK_OFFSET(0x21729FA0)
#define AKCHANNELCONFIG_ISCHANNELCONFIGSUPPORTED_OFFSET UNITYSDK_OFFSET(0x2172A070)

namespace offsets {
struct AkChannelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46629u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21719B30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x217297F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21729870u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x217199F0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21728F90u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21729100u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21728FF0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x217291D0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_uNumChannels = 0x217293A0u;
    static constexpr ::std::uintptr_t kRva_get_uNumChannels = 0x21729460u;
    static constexpr ::std::uintptr_t kRva_set_eConfigType = 0x21729510u;
    static constexpr ::std::uintptr_t kRva_get_eConfigType = 0x217295D0u;
    static constexpr ::std::uintptr_t kRva_set_uChannelMask = 0x21729680u;
    static constexpr ::std::uintptr_t kRva_get_uChannelMask = 0x21729740u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21729900u;
    static constexpr ::std::uintptr_t kRva_SetStandard = 0x217299B0u;
    static constexpr ::std::uintptr_t kRva_SetStandardOrAnonymous = 0x21729A70u;
    static constexpr ::std::uintptr_t kRva_SetAnonymous = 0x21729B30u;
    static constexpr ::std::uintptr_t kRva_SetAmbisonic = 0x21729BF0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x21729CB0u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x21729D60u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x21729E10u;
    static constexpr ::std::uintptr_t kRva_RemoveLFE = 0x21729ED0u;
    static constexpr ::std::uintptr_t kRva_RemoveCenter = 0x21729FA0u;
    static constexpr ::std::uintptr_t kRva_IsChannelConfigSupported = 0x2172A070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkChannelConfig_TypeDefinitionIndex = 46629u;
#pragma pack(push, 1)
class AkChannelConfig : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21719B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x217297F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21729870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkChannelConfig*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x217199F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkChannelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkChannelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21728F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21729100u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21728FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x217291D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_uNumChannels = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uNumChannels { static constexpr ::std::uintptr_t rva = 0x217293A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uNumChannels"; using Fn = Fn_set_uNumChannels; };
    ::System::Void set_uNumChannels(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_SET_UNUMCHANNELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_SET_UNUMCHANNELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uNumChannels = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uNumChannels { static constexpr ::std::uintptr_t rva = 0x21729460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uNumChannels"; using Fn = Fn_get_uNumChannels; };
    ::System::UInt32 get_uNumChannels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_GET_UNUMCHANNELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_GET_UNUMCHANNELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eConfigType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_eConfigType { static constexpr ::std::uintptr_t rva = 0x21729510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eConfigType"; using Fn = Fn_set_eConfigType; };
    ::System::Void set_eConfigType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_SET_ECONFIGTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_SET_ECONFIGTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_eConfigType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_eConfigType { static constexpr ::std::uintptr_t rva = 0x217295D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eConfigType"; using Fn = Fn_get_eConfigType; };
    ::System::UInt32 get_eConfigType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_GET_ECONFIGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_GET_ECONFIGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uChannelMask = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uChannelMask { static constexpr ::std::uintptr_t rva = 0x21729680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uChannelMask"; using Fn = Fn_set_uChannelMask; };
    ::System::Void set_uChannelMask(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_SET_UCHANNELMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_SET_UCHANNELMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uChannelMask = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uChannelMask { static constexpr ::std::uintptr_t rva = 0x21729740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uChannelMask"; using Fn = Fn_get_uChannelMask; };
    ::System::UInt32 get_uChannelMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_GET_UCHANNELMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_GET_UCHANNELMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21729900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStandard = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetStandard { static constexpr ::std::uintptr_t rva = 0x217299B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStandard"; using Fn = Fn_SetStandard; };
    ::System::Void SetStandard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_SETSTANDARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_SETSTANDARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStandardOrAnonymous = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetStandardOrAnonymous { static constexpr ::std::uintptr_t rva = 0x21729A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStandardOrAnonymous"; using Fn = Fn_SetStandardOrAnonymous; };
    ::System::Void SetStandardOrAnonymous(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_SETSTANDARDORANONYMOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_SETSTANDARDORANONYMOUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAnonymous = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAnonymous { static constexpr ::std::uintptr_t rva = 0x21729B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnonymous"; using Fn = Fn_SetAnonymous; };
    ::System::Void SetAnonymous(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_SETANONYMOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_SETANONYMOUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAmbisonic = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAmbisonic { static constexpr ::std::uintptr_t rva = 0x21729BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAmbisonic"; using Fn = Fn_SetAmbisonic; };
    ::System::Void SetAmbisonic(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_SETAMBISONIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_SETAMBISONIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x21729CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Serialize = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x21729D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::UInt32 Serialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_SERIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_SERIALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deserialize = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x21729E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::System::Void Deserialize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_DESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_DESERIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveLFE = ::AkChannelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveLFE { static constexpr ::std::uintptr_t rva = 0x21729ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLFE"; using Fn = Fn_RemoveLFE; };
    ::AkChannelConfig* RemoveLFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_REMOVELFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkChannelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_REMOVELFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveCenter = ::AkChannelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveCenter { static constexpr ::std::uintptr_t rva = 0x21729FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCenter"; using Fn = Fn_RemoveCenter; };
    ::AkChannelConfig* RemoveCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_REMOVECENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkChannelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_REMOVECENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsChannelConfigSupported = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsChannelConfigSupported { static constexpr ::std::uintptr_t rva = 0x2172A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChannelConfigSupported"; using Fn = Fn_IsChannelConfigSupported; };
    ::System::Boolean IsChannelConfigSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELCONFIG_ISCHANNELCONFIGSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELCONFIG_ISCHANNELCONFIGSUPPORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkChannelConfig) == 0x20, "AkChannelConfig size mismatch");
static_assert(offsetof(AkChannelConfig, swigCMemOwn) == 0x10, "AkChannelConfig.swigCMemOwn offset mismatch");
static_assert(offsetof(AkChannelConfig, swigCPtr) == 0x18, "AkChannelConfig.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
