#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKAUDIOFORMAT_CTOR_OFFSET UNITYSDK_OFFSET(0x217192F0)
#define AKAUDIOFORMAT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2171A690)
#define AKAUDIOFORMAT_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21719300)
#define AKAUDIOFORMAT_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21719350)
#define AKAUDIOFORMAT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x217194C0)
#define AKAUDIOFORMAT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x217193B0)
#define AKAUDIOFORMAT_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21719590)
#define AKAUDIOFORMAT_SET_USAMPLERATE_OFFSET UNITYSDK_OFFSET(0x21719760)
#define AKAUDIOFORMAT_GET_USAMPLERATE_OFFSET UNITYSDK_OFFSET(0x21719820)
#define AKAUDIOFORMAT_SET_CHANNELCONFIG_OFFSET UNITYSDK_OFFSET(0x217198D0)
#define AKAUDIOFORMAT_GET_CHANNELCONFIG_OFFSET UNITYSDK_OFFSET(0x21719A40)
#define AKAUDIOFORMAT_SET_UBITSPERSAMPLE_OFFSET UNITYSDK_OFFSET(0x21719B40)
#define AKAUDIOFORMAT_GET_UBITSPERSAMPLE_OFFSET UNITYSDK_OFFSET(0x21719C00)
#define AKAUDIOFORMAT_SET_UBLOCKALIGN_OFFSET UNITYSDK_OFFSET(0x21719CB0)
#define AKAUDIOFORMAT_GET_UBLOCKALIGN_OFFSET UNITYSDK_OFFSET(0x21719D70)
#define AKAUDIOFORMAT_SET_UTYPEID_OFFSET UNITYSDK_OFFSET(0x21719E20)
#define AKAUDIOFORMAT_GET_UTYPEID_OFFSET UNITYSDK_OFFSET(0x21719EE0)
#define AKAUDIOFORMAT_SET_UINTERLEAVEID_OFFSET UNITYSDK_OFFSET(0x21719F90)
#define AKAUDIOFORMAT_GET_UINTERLEAVEID_OFFSET UNITYSDK_OFFSET(0x2171A050)
#define AKAUDIOFORMAT_GETNUMCHANNELS_OFFSET UNITYSDK_OFFSET(0x2171A100)
#define AKAUDIOFORMAT_GETBITSPERSAMPLE_OFFSET UNITYSDK_OFFSET(0x2171A1B0)
#define AKAUDIOFORMAT_GETBLOCKALIGN_OFFSET UNITYSDK_OFFSET(0x2171A260)
#define AKAUDIOFORMAT_GETTYPEID_OFFSET UNITYSDK_OFFSET(0x2171A310)
#define AKAUDIOFORMAT_GETINTERLEAVEID_OFFSET UNITYSDK_OFFSET(0x2171A3C0)
#define AKAUDIOFORMAT_SETALL_OFFSET UNITYSDK_OFFSET(0x2171A470)
#define AKAUDIOFORMAT_ISCHANNELCONFIGSUPPORTED_OFFSET UNITYSDK_OFFSET(0x2171A5E0)

namespace offsets {
struct AkAudioFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46618u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217192F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2171A690u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21719300u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21719350u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x217194C0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x217193B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21719590u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_uSampleRate = 0x21719760u;
    static constexpr ::std::uintptr_t kRva_get_uSampleRate = 0x21719820u;
    static constexpr ::std::uintptr_t kRva_set_channelConfig = 0x217198D0u;
    static constexpr ::std::uintptr_t kRva_get_channelConfig = 0x21719A40u;
    static constexpr ::std::uintptr_t kRva_set_uBitsPerSample = 0x21719B40u;
    static constexpr ::std::uintptr_t kRva_get_uBitsPerSample = 0x21719C00u;
    static constexpr ::std::uintptr_t kRva_set_uBlockAlign = 0x21719CB0u;
    static constexpr ::std::uintptr_t kRva_get_uBlockAlign = 0x21719D70u;
    static constexpr ::std::uintptr_t kRva_set_uTypeID = 0x21719E20u;
    static constexpr ::std::uintptr_t kRva_get_uTypeID = 0x21719EE0u;
    static constexpr ::std::uintptr_t kRva_set_uInterleaveID = 0x21719F90u;
    static constexpr ::std::uintptr_t kRva_get_uInterleaveID = 0x2171A050u;
    static constexpr ::std::uintptr_t kRva_GetNumChannels = 0x2171A100u;
    static constexpr ::std::uintptr_t kRva_GetBitsPerSample = 0x2171A1B0u;
    static constexpr ::std::uintptr_t kRva_GetBlockAlign = 0x2171A260u;
    static constexpr ::std::uintptr_t kRva_GetTypeID = 0x2171A310u;
    static constexpr ::std::uintptr_t kRva_GetInterleaveID = 0x2171A3C0u;
    static constexpr ::std::uintptr_t kRva_SetAll = 0x2171A470u;
    static constexpr ::std::uintptr_t kRva_IsChannelConfigSupported = 0x2171A5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkAudioFormat_TypeDefinitionIndex = 46618u;
#pragma pack(push, 1)
class AkAudioFormat : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217192F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2171A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkAudioFormat*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21719300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkAudioFormat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkAudioFormat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21719350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x217194C0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x217193B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21719590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_uSampleRate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uSampleRate { static constexpr ::std::uintptr_t rva = 0x21719760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uSampleRate"; using Fn = Fn_set_uSampleRate; };
    ::System::Void set_uSampleRate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_SET_USAMPLERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_SET_USAMPLERATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uSampleRate = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uSampleRate { static constexpr ::std::uintptr_t rva = 0x21719820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uSampleRate"; using Fn = Fn_get_uSampleRate; };
    ::System::UInt32 get_uSampleRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_GET_USAMPLERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_GET_USAMPLERATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_channelConfig = ::System::Void (*)(void*, ::AkChannelConfig*, const ::MethodInfo*);
    struct Hook_set_channelConfig { static constexpr ::std::uintptr_t rva = 0x217198D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_channelConfig"; using Fn = Fn_set_channelConfig; };
    ::System::Void set_channelConfig(::AkChannelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_SET_CHANNELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkChannelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_SET_CHANNELCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_channelConfig = ::AkChannelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_channelConfig { static constexpr ::std::uintptr_t rva = 0x21719A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_channelConfig"; using Fn = Fn_get_channelConfig; };
    ::AkChannelConfig* get_channelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_GET_CHANNELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkChannelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_GET_CHANNELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uBitsPerSample = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uBitsPerSample { static constexpr ::std::uintptr_t rva = 0x21719B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uBitsPerSample"; using Fn = Fn_set_uBitsPerSample; };
    ::System::Void set_uBitsPerSample(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_SET_UBITSPERSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_SET_UBITSPERSAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uBitsPerSample = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uBitsPerSample { static constexpr ::std::uintptr_t rva = 0x21719C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uBitsPerSample"; using Fn = Fn_get_uBitsPerSample; };
    ::System::UInt32 get_uBitsPerSample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_GET_UBITSPERSAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_GET_UBITSPERSAMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uBlockAlign = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uBlockAlign { static constexpr ::std::uintptr_t rva = 0x21719CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uBlockAlign"; using Fn = Fn_set_uBlockAlign; };
    ::System::Void set_uBlockAlign(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_SET_UBLOCKALIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_SET_UBLOCKALIGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uBlockAlign = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uBlockAlign { static constexpr ::std::uintptr_t rva = 0x21719D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uBlockAlign"; using Fn = Fn_get_uBlockAlign; };
    ::System::UInt32 get_uBlockAlign(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_GET_UBLOCKALIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_GET_UBLOCKALIGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uTypeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uTypeID { static constexpr ::std::uintptr_t rva = 0x21719E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uTypeID"; using Fn = Fn_set_uTypeID; };
    ::System::Void set_uTypeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_SET_UTYPEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_SET_UTYPEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uTypeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uTypeID { static constexpr ::std::uintptr_t rva = 0x21719EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uTypeID"; using Fn = Fn_get_uTypeID; };
    ::System::UInt32 get_uTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_GET_UTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_GET_UTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uInterleaveID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uInterleaveID { static constexpr ::std::uintptr_t rva = 0x21719F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uInterleaveID"; using Fn = Fn_set_uInterleaveID; };
    ::System::Void set_uInterleaveID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_SET_UINTERLEAVEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_SET_UINTERLEAVEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uInterleaveID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uInterleaveID { static constexpr ::std::uintptr_t rva = 0x2171A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uInterleaveID"; using Fn = Fn_get_uInterleaveID; };
    ::System::UInt32 get_uInterleaveID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_GET_UINTERLEAVEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_GET_UINTERLEAVEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNumChannels = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNumChannels { static constexpr ::std::uintptr_t rva = 0x2171A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumChannels"; using Fn = Fn_GetNumChannels; };
    ::System::UInt32 GetNumChannels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_GETNUMCHANNELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_GETNUMCHANNELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBitsPerSample = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBitsPerSample { static constexpr ::std::uintptr_t rva = 0x2171A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBitsPerSample"; using Fn = Fn_GetBitsPerSample; };
    ::System::UInt32 GetBitsPerSample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_GETBITSPERSAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_GETBITSPERSAMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBlockAlign = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBlockAlign { static constexpr ::std::uintptr_t rva = 0x2171A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlockAlign"; using Fn = Fn_GetBlockAlign; };
    ::System::UInt32 GetBlockAlign(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_GETBLOCKALIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_GETBLOCKALIGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeID { static constexpr ::std::uintptr_t rva = 0x2171A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeID"; using Fn = Fn_GetTypeID; };
    ::System::UInt32 GetTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_GETTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_GETTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInterleaveID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInterleaveID { static constexpr ::std::uintptr_t rva = 0x2171A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInterleaveID"; using Fn = Fn_GetInterleaveID; };
    ::System::UInt32 GetInterleaveID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_GETINTERLEAVEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_GETINTERLEAVEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAll = ::System::Void (*)(void*, ::System::UInt32, ::AkChannelConfig*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAll { static constexpr ::std::uintptr_t rva = 0x2171A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAll"; using Fn = Fn_SetAll; };
    ::System::Void SetAll(::System::UInt32 a1, ::AkChannelConfig* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_SETALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkChannelConfig*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_SETALL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IsChannelConfigSupported = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsChannelConfigSupported { static constexpr ::std::uintptr_t rva = 0x2171A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChannelConfigSupported"; using Fn = Fn_IsChannelConfigSupported; };
    ::System::Boolean IsChannelConfigSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOFORMAT_ISCHANNELCONFIGSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOFORMAT_ISCHANNELCONFIGSUPPORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkAudioFormat) == 0x20, "AkAudioFormat size mismatch");
static_assert(offsetof(AkAudioFormat, swigCMemOwn) == 0x10, "AkAudioFormat.swigCMemOwn offset mismatch");
static_assert(offsetof(AkAudioFormat, swigCPtr) == 0x18, "AkAudioFormat.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
