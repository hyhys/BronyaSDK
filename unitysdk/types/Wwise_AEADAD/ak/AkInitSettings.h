#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKINITSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21740240)
#define AKINITSETTINGS_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21740250)
#define AKINITSETTINGS_SETCPTR_OFFSET UNITYSDK_OFFSET(0x217402A0)
#define AKINITSETTINGS_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21740410)
#define AKINITSETTINGS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21740300)
#define AKINITSETTINGS_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x217404E0)
#define AKINITSETTINGS_SET_UMAXNUMPATHS_OFFSET UNITYSDK_OFFSET(0x2172F430)
#define AKINITSETTINGS_GET_UMAXNUMPATHS_OFFSET UNITYSDK_OFFSET(0x217406B0)
#define AKINITSETTINGS_SET_UCOMMANDQUEUESIZE_OFFSET UNITYSDK_OFFSET(0x2172F4F0)
#define AKINITSETTINGS_GET_UCOMMANDQUEUESIZE_OFFSET UNITYSDK_OFFSET(0x21740760)
#define AKINITSETTINGS_SET_BENABLEGAMESYNCPREPARATION_OFFSET UNITYSDK_OFFSET(0x2172B9B0)
#define AKINITSETTINGS_GET_BENABLEGAMESYNCPREPARATION_OFFSET UNITYSDK_OFFSET(0x21740810)
#define AKINITSETTINGS_SET_UCONTINUOUSPLAYBACKLOOKAHEAD_OFFSET UNITYSDK_OFFSET(0x2172BA70)
#define AKINITSETTINGS_GET_UCONTINUOUSPLAYBACKLOOKAHEAD_OFFSET UNITYSDK_OFFSET(0x217408C0)
#define AKINITSETTINGS_SET_UNUMSAMPLESPERFRAME_OFFSET UNITYSDK_OFFSET(0x2172F5B0)
#define AKINITSETTINGS_GET_UNUMSAMPLESPERFRAME_OFFSET UNITYSDK_OFFSET(0x21740970)
#define AKINITSETTINGS_SET_UMONITORQUEUEPOOLSIZE_OFFSET UNITYSDK_OFFSET(0x2172BB30)
#define AKINITSETTINGS_GET_UMONITORQUEUEPOOLSIZE_OFFSET UNITYSDK_OFFSET(0x21740A20)
#define AKINITSETTINGS_SET_SETTINGSMAINOUTPUT_OFFSET UNITYSDK_OFFSET(0x21740AD0)
#define AKINITSETTINGS_GET_SETTINGSMAINOUTPUT_OFFSET UNITYSDK_OFFSET(0x2172F670)
#define AKINITSETTINGS_SET_UMAXHARDWARETIMEOUTMS_OFFSET UNITYSDK_OFFSET(0x2172BBF0)
#define AKINITSETTINGS_GET_UMAXHARDWARETIMEOUTMS_OFFSET UNITYSDK_OFFSET(0x21740BF0)
#define AKINITSETTINGS_SET_BUSESOUNDBANKMGRTHREAD_OFFSET UNITYSDK_OFFSET(0x21740CA0)
#define AKINITSETTINGS_GET_BUSESOUNDBANKMGRTHREAD_OFFSET UNITYSDK_OFFSET(0x21740D60)
#define AKINITSETTINGS_SET_BUSELENGINETHREAD_OFFSET UNITYSDK_OFFSET(0x21740E10)
#define AKINITSETTINGS_GET_BUSELENGINETHREAD_OFFSET UNITYSDK_OFFSET(0x21740ED0)
#define AKINITSETTINGS_SET_SZPLUGINDLLPATH_OFFSET UNITYSDK_OFFSET(0x2172F760)
#define AKINITSETTINGS_GET_SZPLUGINDLLPATH_OFFSET UNITYSDK_OFFSET(0x2172F820)
#define AKINITSETTINGS_SET_EFLOORPLANE_OFFSET UNITYSDK_OFFSET(0x21740F80)
#define AKINITSETTINGS_GET_EFLOORPLANE_OFFSET UNITYSDK_OFFSET(0x21741040)
#define AKINITSETTINGS_SET_UBANKREADBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x217410F0)
#define AKINITSETTINGS_GET_UBANKREADBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x217411B0)
#define AKINITSETTINGS_SET_FDEBUGOUTOFRANGELIMIT_OFFSET UNITYSDK_OFFSET(0x2172BD70)
#define AKINITSETTINGS_GET_FDEBUGOUTOFRANGELIMIT_OFFSET UNITYSDK_OFFSET(0x21741260)
#define AKINITSETTINGS_SET_BDEBUGOUTOFRANGECHECKENABLED_OFFSET UNITYSDK_OFFSET(0x2172BCB0)
#define AKINITSETTINGS_GET_BDEBUGOUTOFRANGECHECKENABLED_OFFSET UNITYSDK_OFFSET(0x21741310)

namespace offsets {
struct AkInitSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46649u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21740240u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21740250u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x217402A0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21740410u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21740300u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x217404E0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_uMaxNumPaths = 0x2172F430u;
    static constexpr ::std::uintptr_t kRva_get_uMaxNumPaths = 0x217406B0u;
    static constexpr ::std::uintptr_t kRva_set_uCommandQueueSize = 0x2172F4F0u;
    static constexpr ::std::uintptr_t kRva_get_uCommandQueueSize = 0x21740760u;
    static constexpr ::std::uintptr_t kRva_set_bEnableGameSyncPreparation = 0x2172B9B0u;
    static constexpr ::std::uintptr_t kRva_get_bEnableGameSyncPreparation = 0x21740810u;
    static constexpr ::std::uintptr_t kRva_set_uContinuousPlaybackLookAhead = 0x2172BA70u;
    static constexpr ::std::uintptr_t kRva_get_uContinuousPlaybackLookAhead = 0x217408C0u;
    static constexpr ::std::uintptr_t kRva_set_uNumSamplesPerFrame = 0x2172F5B0u;
    static constexpr ::std::uintptr_t kRva_get_uNumSamplesPerFrame = 0x21740970u;
    static constexpr ::std::uintptr_t kRva_set_uMonitorQueuePoolSize = 0x2172BB30u;
    static constexpr ::std::uintptr_t kRva_get_uMonitorQueuePoolSize = 0x21740A20u;
    static constexpr ::std::uintptr_t kRva_set_settingsMainOutput = 0x21740AD0u;
    static constexpr ::std::uintptr_t kRva_get_settingsMainOutput = 0x2172F670u;
    static constexpr ::std::uintptr_t kRva_set_uMaxHardwareTimeoutMs = 0x2172BBF0u;
    static constexpr ::std::uintptr_t kRva_get_uMaxHardwareTimeoutMs = 0x21740BF0u;
    static constexpr ::std::uintptr_t kRva_set_bUseSoundBankMgrThread = 0x21740CA0u;
    static constexpr ::std::uintptr_t kRva_get_bUseSoundBankMgrThread = 0x21740D60u;
    static constexpr ::std::uintptr_t kRva_set_bUseLEngineThread = 0x21740E10u;
    static constexpr ::std::uintptr_t kRva_get_bUseLEngineThread = 0x21740ED0u;
    static constexpr ::std::uintptr_t kRva_set_szPluginDLLPath = 0x2172F760u;
    static constexpr ::std::uintptr_t kRva_get_szPluginDLLPath = 0x2172F820u;
    static constexpr ::std::uintptr_t kRva_set_eFloorPlane = 0x21740F80u;
    static constexpr ::std::uintptr_t kRva_get_eFloorPlane = 0x21741040u;
    static constexpr ::std::uintptr_t kRva_set_uBankReadBufferSize = 0x217410F0u;
    static constexpr ::std::uintptr_t kRva_get_uBankReadBufferSize = 0x217411B0u;
    static constexpr ::std::uintptr_t kRva_set_fDebugOutOfRangeLimit = 0x2172BD70u;
    static constexpr ::std::uintptr_t kRva_get_fDebugOutOfRangeLimit = 0x21741260u;
    static constexpr ::std::uintptr_t kRva_set_bDebugOutOfRangeCheckEnabled = 0x2172BCB0u;
    static constexpr ::std::uintptr_t kRva_get_bDebugOutOfRangeCheckEnabled = 0x21741310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkInitSettings_TypeDefinitionIndex = 46649u;
#pragma pack(push, 1)
class AkInitSettings : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21740240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkInitSettings*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21740250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x217402A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21740410u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21740300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x217404E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_uMaxNumPaths = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uMaxNumPaths { static constexpr ::std::uintptr_t rva = 0x2172F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uMaxNumPaths"; using Fn = Fn_set_uMaxNumPaths; };
    ::System::Void set_uMaxNumPaths(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_UMAXNUMPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_UMAXNUMPATHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uMaxNumPaths = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uMaxNumPaths { static constexpr ::std::uintptr_t rva = 0x217406B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uMaxNumPaths"; using Fn = Fn_get_uMaxNumPaths; };
    ::System::UInt32 get_uMaxNumPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_UMAXNUMPATHS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_UMAXNUMPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uCommandQueueSize = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uCommandQueueSize { static constexpr ::std::uintptr_t rva = 0x2172F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uCommandQueueSize"; using Fn = Fn_set_uCommandQueueSize; };
    ::System::Void set_uCommandQueueSize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_UCOMMANDQUEUESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_UCOMMANDQUEUESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uCommandQueueSize = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uCommandQueueSize { static constexpr ::std::uintptr_t rva = 0x21740760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uCommandQueueSize"; using Fn = Fn_get_uCommandQueueSize; };
    ::System::UInt32 get_uCommandQueueSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_UCOMMANDQUEUESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_UCOMMANDQUEUESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bEnableGameSyncPreparation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bEnableGameSyncPreparation { static constexpr ::std::uintptr_t rva = 0x2172B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bEnableGameSyncPreparation"; using Fn = Fn_set_bEnableGameSyncPreparation; };
    ::System::Void set_bEnableGameSyncPreparation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_BENABLEGAMESYNCPREPARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_BENABLEGAMESYNCPREPARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bEnableGameSyncPreparation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bEnableGameSyncPreparation { static constexpr ::std::uintptr_t rva = 0x21740810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bEnableGameSyncPreparation"; using Fn = Fn_get_bEnableGameSyncPreparation; };
    ::System::Boolean get_bEnableGameSyncPreparation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_BENABLEGAMESYNCPREPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_BENABLEGAMESYNCPREPARATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uContinuousPlaybackLookAhead = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uContinuousPlaybackLookAhead { static constexpr ::std::uintptr_t rva = 0x2172BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uContinuousPlaybackLookAhead"; using Fn = Fn_set_uContinuousPlaybackLookAhead; };
    ::System::Void set_uContinuousPlaybackLookAhead(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_UCONTINUOUSPLAYBACKLOOKAHEAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_UCONTINUOUSPLAYBACKLOOKAHEAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uContinuousPlaybackLookAhead = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uContinuousPlaybackLookAhead { static constexpr ::std::uintptr_t rva = 0x217408C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uContinuousPlaybackLookAhead"; using Fn = Fn_get_uContinuousPlaybackLookAhead; };
    ::System::UInt32 get_uContinuousPlaybackLookAhead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_UCONTINUOUSPLAYBACKLOOKAHEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_UCONTINUOUSPLAYBACKLOOKAHEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uNumSamplesPerFrame = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uNumSamplesPerFrame { static constexpr ::std::uintptr_t rva = 0x2172F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uNumSamplesPerFrame"; using Fn = Fn_set_uNumSamplesPerFrame; };
    ::System::Void set_uNumSamplesPerFrame(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_UNUMSAMPLESPERFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_UNUMSAMPLESPERFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uNumSamplesPerFrame = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uNumSamplesPerFrame { static constexpr ::std::uintptr_t rva = 0x21740970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uNumSamplesPerFrame"; using Fn = Fn_get_uNumSamplesPerFrame; };
    ::System::UInt32 get_uNumSamplesPerFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_UNUMSAMPLESPERFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_UNUMSAMPLESPERFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uMonitorQueuePoolSize = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uMonitorQueuePoolSize { static constexpr ::std::uintptr_t rva = 0x2172BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uMonitorQueuePoolSize"; using Fn = Fn_set_uMonitorQueuePoolSize; };
    ::System::Void set_uMonitorQueuePoolSize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_UMONITORQUEUEPOOLSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_UMONITORQUEUEPOOLSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uMonitorQueuePoolSize = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uMonitorQueuePoolSize { static constexpr ::std::uintptr_t rva = 0x21740A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uMonitorQueuePoolSize"; using Fn = Fn_get_uMonitorQueuePoolSize; };
    ::System::UInt32 get_uMonitorQueuePoolSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_UMONITORQUEUEPOOLSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_UMONITORQUEUEPOOLSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_settingsMainOutput = ::System::Void (*)(void*, ::AkOutputSettings*, const ::MethodInfo*);
    struct Hook_set_settingsMainOutput { static constexpr ::std::uintptr_t rva = 0x21740AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_settingsMainOutput"; using Fn = Fn_set_settingsMainOutput; };
    ::System::Void set_settingsMainOutput(::AkOutputSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_SETTINGSMAINOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkOutputSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_SETTINGSMAINOUTPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_settingsMainOutput = ::AkOutputSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_settingsMainOutput { static constexpr ::std::uintptr_t rva = 0x2172F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_settingsMainOutput"; using Fn = Fn_get_settingsMainOutput; };
    ::AkOutputSettings* get_settingsMainOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_SETTINGSMAINOUTPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkOutputSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_SETTINGSMAINOUTPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uMaxHardwareTimeoutMs = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uMaxHardwareTimeoutMs { static constexpr ::std::uintptr_t rva = 0x2172BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uMaxHardwareTimeoutMs"; using Fn = Fn_set_uMaxHardwareTimeoutMs; };
    ::System::Void set_uMaxHardwareTimeoutMs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_UMAXHARDWARETIMEOUTMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_UMAXHARDWARETIMEOUTMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uMaxHardwareTimeoutMs = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uMaxHardwareTimeoutMs { static constexpr ::std::uintptr_t rva = 0x21740BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uMaxHardwareTimeoutMs"; using Fn = Fn_get_uMaxHardwareTimeoutMs; };
    ::System::UInt32 get_uMaxHardwareTimeoutMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_UMAXHARDWARETIMEOUTMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_UMAXHARDWARETIMEOUTMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bUseSoundBankMgrThread = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bUseSoundBankMgrThread { static constexpr ::std::uintptr_t rva = 0x21740CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bUseSoundBankMgrThread"; using Fn = Fn_set_bUseSoundBankMgrThread; };
    ::System::Void set_bUseSoundBankMgrThread(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_BUSESOUNDBANKMGRTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_BUSESOUNDBANKMGRTHREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bUseSoundBankMgrThread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bUseSoundBankMgrThread { static constexpr ::std::uintptr_t rva = 0x21740D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bUseSoundBankMgrThread"; using Fn = Fn_get_bUseSoundBankMgrThread; };
    ::System::Boolean get_bUseSoundBankMgrThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_BUSESOUNDBANKMGRTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_BUSESOUNDBANKMGRTHREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bUseLEngineThread = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bUseLEngineThread { static constexpr ::std::uintptr_t rva = 0x21740E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bUseLEngineThread"; using Fn = Fn_set_bUseLEngineThread; };
    ::System::Void set_bUseLEngineThread(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_BUSELENGINETHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_BUSELENGINETHREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bUseLEngineThread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bUseLEngineThread { static constexpr ::std::uintptr_t rva = 0x21740ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bUseLEngineThread"; using Fn = Fn_get_bUseLEngineThread; };
    ::System::Boolean get_bUseLEngineThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_BUSELENGINETHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_BUSELENGINETHREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_szPluginDLLPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_szPluginDLLPath { static constexpr ::std::uintptr_t rva = 0x2172F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_szPluginDLLPath"; using Fn = Fn_set_szPluginDLLPath; };
    ::System::Void set_szPluginDLLPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_SZPLUGINDLLPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_SZPLUGINDLLPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_szPluginDLLPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_szPluginDLLPath { static constexpr ::std::uintptr_t rva = 0x2172F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_szPluginDLLPath"; using Fn = Fn_get_szPluginDLLPath; };
    ::System::String* get_szPluginDLLPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_SZPLUGINDLLPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_SZPLUGINDLLPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eFloorPlane = ::System::Void (*)(void*, ::AkFloorPlane, const ::MethodInfo*);
    struct Hook_set_eFloorPlane { static constexpr ::std::uintptr_t rva = 0x21740F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eFloorPlane"; using Fn = Fn_set_eFloorPlane; };
    ::System::Void set_eFloorPlane(::AkFloorPlane a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_EFLOORPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkFloorPlane, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_EFLOORPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_eFloorPlane = ::AkFloorPlane (*)(void*, const ::MethodInfo*);
    struct Hook_get_eFloorPlane { static constexpr ::std::uintptr_t rva = 0x21741040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eFloorPlane"; using Fn = Fn_get_eFloorPlane; };
    ::AkFloorPlane get_eFloorPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_EFLOORPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkFloorPlane (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_EFLOORPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uBankReadBufferSize = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uBankReadBufferSize { static constexpr ::std::uintptr_t rva = 0x217410F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uBankReadBufferSize"; using Fn = Fn_set_uBankReadBufferSize; };
    ::System::Void set_uBankReadBufferSize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_UBANKREADBUFFERSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_UBANKREADBUFFERSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uBankReadBufferSize = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uBankReadBufferSize { static constexpr ::std::uintptr_t rva = 0x217411B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uBankReadBufferSize"; using Fn = Fn_get_uBankReadBufferSize; };
    ::System::UInt32 get_uBankReadBufferSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_UBANKREADBUFFERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_UBANKREADBUFFERSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fDebugOutOfRangeLimit = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fDebugOutOfRangeLimit { static constexpr ::std::uintptr_t rva = 0x2172BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fDebugOutOfRangeLimit"; using Fn = Fn_set_fDebugOutOfRangeLimit; };
    ::System::Void set_fDebugOutOfRangeLimit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_FDEBUGOUTOFRANGELIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_FDEBUGOUTOFRANGELIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fDebugOutOfRangeLimit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fDebugOutOfRangeLimit { static constexpr ::std::uintptr_t rva = 0x21741260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fDebugOutOfRangeLimit"; using Fn = Fn_get_fDebugOutOfRangeLimit; };
    ::System::Single get_fDebugOutOfRangeLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_FDEBUGOUTOFRANGELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_FDEBUGOUTOFRANGELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bDebugOutOfRangeCheckEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bDebugOutOfRangeCheckEnabled { static constexpr ::std::uintptr_t rva = 0x2172BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bDebugOutOfRangeCheckEnabled"; using Fn = Fn_set_bDebugOutOfRangeCheckEnabled; };
    ::System::Void set_bDebugOutOfRangeCheckEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_SET_BDEBUGOUTOFRANGECHECKENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_SET_BDEBUGOUTOFRANGECHECKENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bDebugOutOfRangeCheckEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bDebugOutOfRangeCheckEnabled { static constexpr ::std::uintptr_t rva = 0x21741310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bDebugOutOfRangeCheckEnabled"; using Fn = Fn_get_bDebugOutOfRangeCheckEnabled; };
    ::System::Boolean get_bDebugOutOfRangeCheckEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITSETTINGS_GET_BDEBUGOUTOFRANGECHECKENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITSETTINGS_GET_BDEBUGOUTOFRANGECHECKENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkInitSettings) == 0x20, "AkInitSettings size mismatch");
static_assert(offsetof(AkInitSettings, swigCMemOwn) == 0x10, "AkInitSettings.swigCMemOwn offset mismatch");
static_assert(offsetof(AkInitSettings, swigCPtr) == 0x18, "AkInitSettings.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
