#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKPLATFORMINITSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21753580)
#define AKPLATFORMINITSETTINGS_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21753590)
#define AKPLATFORMINITSETTINGS_SETCPTR_OFFSET UNITYSDK_OFFSET(0x217535E0)
#define AKPLATFORMINITSETTINGS_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21753750)
#define AKPLATFORMINITSETTINGS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21753640)
#define AKPLATFORMINITSETTINGS_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21753820)
#define AKPLATFORMINITSETTINGS_SET_THREADLENGINE_OFFSET UNITYSDK_OFFSET(0x217539F0)
#define AKPLATFORMINITSETTINGS_GET_THREADLENGINE_OFFSET UNITYSDK_OFFSET(0x21753B10)
#define AKPLATFORMINITSETTINGS_SET_THREADOUTPUTMGR_OFFSET UNITYSDK_OFFSET(0x21753C20)
#define AKPLATFORMINITSETTINGS_GET_THREADOUTPUTMGR_OFFSET UNITYSDK_OFFSET(0x21753D40)
#define AKPLATFORMINITSETTINGS_SET_THREADBANKMANAGER_OFFSET UNITYSDK_OFFSET(0x21753E50)
#define AKPLATFORMINITSETTINGS_GET_THREADBANKMANAGER_OFFSET UNITYSDK_OFFSET(0x21753F70)
#define AKPLATFORMINITSETTINGS_SET_THREADMONITOR_OFFSET UNITYSDK_OFFSET(0x21754080)
#define AKPLATFORMINITSETTINGS_GET_THREADMONITOR_OFFSET UNITYSDK_OFFSET(0x217541A0)
#define AKPLATFORMINITSETTINGS_SET_UNUMREFILLSINVOICE_OFFSET UNITYSDK_OFFSET(0x217542B0)
#define AKPLATFORMINITSETTINGS_GET_UNUMREFILLSINVOICE_OFFSET UNITYSDK_OFFSET(0x21754370)
#define AKPLATFORMINITSETTINGS_SET_USAMPLERATE_OFFSET UNITYSDK_OFFSET(0x21754420)
#define AKPLATFORMINITSETTINGS_GET_USAMPLERATE_OFFSET UNITYSDK_OFFSET(0x217544E0)
#define AKPLATFORMINITSETTINGS_SET_EAUDIOAPI_OFFSET UNITYSDK_OFFSET(0x21754590)
#define AKPLATFORMINITSETTINGS_GET_EAUDIOAPI_OFFSET UNITYSDK_OFFSET(0x21754650)
#define AKPLATFORMINITSETTINGS_SET_BGLOBALFOCUS_OFFSET UNITYSDK_OFFSET(0x21754700)
#define AKPLATFORMINITSETTINGS_GET_BGLOBALFOCUS_OFFSET UNITYSDK_OFFSET(0x217547C0)
#define AKPLATFORMINITSETTINGS_SET_BENABLEAVXSUPPORT_OFFSET UNITYSDK_OFFSET(0x21754870)
#define AKPLATFORMINITSETTINGS_GET_BENABLEAVXSUPPORT_OFFSET UNITYSDK_OFFSET(0x21754930)

namespace offsets {
struct AkPlatformInitSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46701u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21753580u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21753590u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x217535E0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21753750u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21753640u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21753820u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_threadLEngine = 0x217539F0u;
    static constexpr ::std::uintptr_t kRva_get_threadLEngine = 0x21753B10u;
    static constexpr ::std::uintptr_t kRva_set_threadOutputMgr = 0x21753C20u;
    static constexpr ::std::uintptr_t kRva_get_threadOutputMgr = 0x21753D40u;
    static constexpr ::std::uintptr_t kRva_set_threadBankManager = 0x21753E50u;
    static constexpr ::std::uintptr_t kRva_get_threadBankManager = 0x21753F70u;
    static constexpr ::std::uintptr_t kRva_set_threadMonitor = 0x21754080u;
    static constexpr ::std::uintptr_t kRva_get_threadMonitor = 0x217541A0u;
    static constexpr ::std::uintptr_t kRva_set_uNumRefillsInVoice = 0x217542B0u;
    static constexpr ::std::uintptr_t kRva_get_uNumRefillsInVoice = 0x21754370u;
    static constexpr ::std::uintptr_t kRva_set_uSampleRate = 0x21754420u;
    static constexpr ::std::uintptr_t kRva_get_uSampleRate = 0x217544E0u;
    static constexpr ::std::uintptr_t kRva_set_eAudioAPI = 0x21754590u;
    static constexpr ::std::uintptr_t kRva_get_eAudioAPI = 0x21754650u;
    static constexpr ::std::uintptr_t kRva_set_bGlobalFocus = 0x21754700u;
    static constexpr ::std::uintptr_t kRva_get_bGlobalFocus = 0x217547C0u;
    static constexpr ::std::uintptr_t kRva_set_bEnableAvxSupport = 0x21754870u;
    static constexpr ::std::uintptr_t kRva_get_bEnableAvxSupport = 0x21754930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkPlatformInitSettings_TypeDefinitionIndex = 46701u;
#pragma pack(push, 1)
class AkPlatformInitSettings : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21753580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkPlatformInitSettings*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21753590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkPlatformInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkPlatformInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x217535E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21753750u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21753640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21753820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_threadLEngine = ::System::Void (*)(void*, ::AkThreadProperties*, const ::MethodInfo*);
    struct Hook_set_threadLEngine { static constexpr ::std::uintptr_t rva = 0x217539F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_threadLEngine"; using Fn = Fn_set_threadLEngine; };
    ::System::Void set_threadLEngine(::AkThreadProperties* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_SET_THREADLENGINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkThreadProperties*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_SET_THREADLENGINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_threadLEngine = ::AkThreadProperties* (*)(void*, const ::MethodInfo*);
    struct Hook_get_threadLEngine { static constexpr ::std::uintptr_t rva = 0x21753B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_threadLEngine"; using Fn = Fn_get_threadLEngine; };
    ::AkThreadProperties* get_threadLEngine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_GET_THREADLENGINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkThreadProperties* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_GET_THREADLENGINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_threadOutputMgr = ::System::Void (*)(void*, ::AkThreadProperties*, const ::MethodInfo*);
    struct Hook_set_threadOutputMgr { static constexpr ::std::uintptr_t rva = 0x21753C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_threadOutputMgr"; using Fn = Fn_set_threadOutputMgr; };
    ::System::Void set_threadOutputMgr(::AkThreadProperties* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_SET_THREADOUTPUTMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkThreadProperties*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_SET_THREADOUTPUTMGR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_threadOutputMgr = ::AkThreadProperties* (*)(void*, const ::MethodInfo*);
    struct Hook_get_threadOutputMgr { static constexpr ::std::uintptr_t rva = 0x21753D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_threadOutputMgr"; using Fn = Fn_get_threadOutputMgr; };
    ::AkThreadProperties* get_threadOutputMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_GET_THREADOUTPUTMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkThreadProperties* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_GET_THREADOUTPUTMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_threadBankManager = ::System::Void (*)(void*, ::AkThreadProperties*, const ::MethodInfo*);
    struct Hook_set_threadBankManager { static constexpr ::std::uintptr_t rva = 0x21753E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_threadBankManager"; using Fn = Fn_set_threadBankManager; };
    ::System::Void set_threadBankManager(::AkThreadProperties* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_SET_THREADBANKMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkThreadProperties*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_SET_THREADBANKMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_threadBankManager = ::AkThreadProperties* (*)(void*, const ::MethodInfo*);
    struct Hook_get_threadBankManager { static constexpr ::std::uintptr_t rva = 0x21753F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_threadBankManager"; using Fn = Fn_get_threadBankManager; };
    ::AkThreadProperties* get_threadBankManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_GET_THREADBANKMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkThreadProperties* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_GET_THREADBANKMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_threadMonitor = ::System::Void (*)(void*, ::AkThreadProperties*, const ::MethodInfo*);
    struct Hook_set_threadMonitor { static constexpr ::std::uintptr_t rva = 0x21754080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_threadMonitor"; using Fn = Fn_set_threadMonitor; };
    ::System::Void set_threadMonitor(::AkThreadProperties* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_SET_THREADMONITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkThreadProperties*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_SET_THREADMONITOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_threadMonitor = ::AkThreadProperties* (*)(void*, const ::MethodInfo*);
    struct Hook_get_threadMonitor { static constexpr ::std::uintptr_t rva = 0x217541A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_threadMonitor"; using Fn = Fn_get_threadMonitor; };
    ::AkThreadProperties* get_threadMonitor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_GET_THREADMONITOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkThreadProperties* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_GET_THREADMONITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uNumRefillsInVoice = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_set_uNumRefillsInVoice { static constexpr ::std::uintptr_t rva = 0x217542B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uNumRefillsInVoice"; using Fn = Fn_set_uNumRefillsInVoice; };
    ::System::Void set_uNumRefillsInVoice(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_SET_UNUMREFILLSINVOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_SET_UNUMREFILLSINVOICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uNumRefillsInVoice = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uNumRefillsInVoice { static constexpr ::std::uintptr_t rva = 0x21754370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uNumRefillsInVoice"; using Fn = Fn_get_uNumRefillsInVoice; };
    ::System::UInt16 get_uNumRefillsInVoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_GET_UNUMREFILLSINVOICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_GET_UNUMREFILLSINVOICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uSampleRate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uSampleRate { static constexpr ::std::uintptr_t rva = 0x21754420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uSampleRate"; using Fn = Fn_set_uSampleRate; };
    ::System::Void set_uSampleRate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_SET_USAMPLERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_SET_USAMPLERATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uSampleRate = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uSampleRate { static constexpr ::std::uintptr_t rva = 0x217544E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uSampleRate"; using Fn = Fn_get_uSampleRate; };
    ::System::UInt32 get_uSampleRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_GET_USAMPLERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_GET_USAMPLERATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eAudioAPI = ::System::Void (*)(void*, ::AkAudioAPI, const ::MethodInfo*);
    struct Hook_set_eAudioAPI { static constexpr ::std::uintptr_t rva = 0x21754590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eAudioAPI"; using Fn = Fn_set_eAudioAPI; };
    ::System::Void set_eAudioAPI(::AkAudioAPI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_SET_EAUDIOAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkAudioAPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_SET_EAUDIOAPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_eAudioAPI = ::AkAudioAPI (*)(void*, const ::MethodInfo*);
    struct Hook_get_eAudioAPI { static constexpr ::std::uintptr_t rva = 0x21754650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eAudioAPI"; using Fn = Fn_get_eAudioAPI; };
    ::AkAudioAPI get_eAudioAPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_GET_EAUDIOAPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkAudioAPI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_GET_EAUDIOAPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bGlobalFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bGlobalFocus { static constexpr ::std::uintptr_t rva = 0x21754700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bGlobalFocus"; using Fn = Fn_set_bGlobalFocus; };
    ::System::Void set_bGlobalFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_SET_BGLOBALFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_SET_BGLOBALFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bGlobalFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bGlobalFocus { static constexpr ::std::uintptr_t rva = 0x217547C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bGlobalFocus"; using Fn = Fn_get_bGlobalFocus; };
    ::System::Boolean get_bGlobalFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_GET_BGLOBALFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_GET_BGLOBALFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bEnableAvxSupport = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bEnableAvxSupport { static constexpr ::std::uintptr_t rva = 0x21754870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bEnableAvxSupport"; using Fn = Fn_set_bEnableAvxSupport; };
    ::System::Void set_bEnableAvxSupport(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_SET_BENABLEAVXSUPPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_SET_BENABLEAVXSUPPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bEnableAvxSupport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bEnableAvxSupport { static constexpr ::std::uintptr_t rva = 0x21754930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bEnableAvxSupport"; using Fn = Fn_get_bEnableAvxSupport; };
    ::System::Boolean get_bEnableAvxSupport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLATFORMINITSETTINGS_GET_BENABLEAVXSUPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLATFORMINITSETTINGS_GET_BENABLEAVXSUPPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkPlatformInitSettings) == 0x20, "AkPlatformInitSettings size mismatch");
static_assert(offsetof(AkPlatformInitSettings, swigCPtr) == 0x10, "AkPlatformInitSettings.swigCPtr offset mismatch");
static_assert(offsetof(AkPlatformInitSettings, swigCMemOwn) == 0x18, "AkPlatformInitSettings.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
