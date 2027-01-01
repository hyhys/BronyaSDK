#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9D07A0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_GET_ISCONTINUOUS_OFFSET UNITYSDK_OFFSET(0xB9D0760)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_SET_ISCONTINUOUS_OFFSET UNITYSDK_OFFSET(0xB9D0770)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_GET_MILLISECONDS_OFFSET UNITYSDK_OFFSET(0xB9D0780)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_SET_MILLISECONDS_OFFSET UNITYSDK_OFFSET(0xB9D0790)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_ADD_TIMEOUT_OFFSET UNITYSDK_OFFSET(0xB9D0370)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_REMOVE_TIMEOUT_OFFSET UNITYSDK_OFFSET(0xB9D07B0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_START_OFFSET UNITYSDK_OFFSET(0xB9D0460)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_STOP_OFFSET UNITYSDK_OFFSET(0xB9D05D0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_ONTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB9D0810)

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct ReporterTimer__MonoTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48527u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timeoutCoroutine = 0x18u;
    static constexpr ::std::size_t kField_m_IsContinuous_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_onTimeout = 0x28u;
    static constexpr ::std::size_t kField_m_MilliSeconds_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9D07A0u;
    static constexpr ::std::uintptr_t kRva_get_IsContinuous = 0xB9D0760u;
    static constexpr ::std::uintptr_t kRva_set_IsContinuous = 0xB9D0770u;
    static constexpr ::std::uintptr_t kRva_get_MilliSeconds = 0xB9D0780u;
    static constexpr ::std::uintptr_t kRva_set_MilliSeconds = 0xB9D0790u;
    static constexpr ::std::uintptr_t kRva_add_Timeout = 0xB9D0370u;
    static constexpr ::std::uintptr_t kRva_remove_Timeout = 0xB9D07B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xB9D0460u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xB9D05D0u;
    static constexpr ::std::uintptr_t kRva_OnTimeOut = 0xB9D0810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReporterTimer__MonoTimer_TypeDefinitionIndex = 48527u;
#pragma pack(push, 1)
class ReporterTimer__MonoTimer : public ::UnityEngine::MonoBehaviour {
public:
    using TimeoutHandler = ::MiHoYo::SDK::ReporterUtil::ReporterTimer__MonoTimer__TimeoutHandler;
    ::UnityEngine::Coroutine* timeoutCoroutine; // 0x18
    ::System::Boolean m_IsContinuous_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::MiHoYo::SDK::ReporterUtil::ReporterTimer__MonoTimer__TimeoutHandler* onTimeout; // 0x28
    ::System::Int64 m_MilliSeconds_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9D07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsContinuous = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsContinuous { static constexpr ::std::uintptr_t rva = 0xB9D0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsContinuous"; using Fn = Fn_get_IsContinuous; };
    ::System::Boolean get_IsContinuous(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_GET_ISCONTINUOUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_GET_ISCONTINUOUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsContinuous = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsContinuous { static constexpr ::std::uintptr_t rva = 0xB9D0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsContinuous"; using Fn = Fn_set_IsContinuous; };
    ::System::Void set_IsContinuous(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_SET_ISCONTINUOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_SET_ISCONTINUOUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MilliSeconds = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MilliSeconds { static constexpr ::std::uintptr_t rva = 0xB9D0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MilliSeconds"; using Fn = Fn_get_MilliSeconds; };
    ::System::Int64 get_MilliSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_GET_MILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_GET_MILLISECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MilliSeconds = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_MilliSeconds { static constexpr ::std::uintptr_t rva = 0xB9D0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MilliSeconds"; using Fn = Fn_set_MilliSeconds; };
    ::System::Void set_MilliSeconds(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_SET_MILLISECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_SET_MILLISECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Timeout = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterTimer__MonoTimer__TimeoutHandler*, const ::MethodInfo*);
    struct Hook_add_Timeout { static constexpr ::std::uintptr_t rva = 0xB9D0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Timeout"; using Fn = Fn_add_Timeout; };
    ::System::Void add_Timeout(::MiHoYo::SDK::ReporterUtil::ReporterTimer__MonoTimer__TimeoutHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_ADD_TIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterTimer__MonoTimer__TimeoutHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_ADD_TIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Timeout = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterTimer__MonoTimer__TimeoutHandler*, const ::MethodInfo*);
    struct Hook_remove_Timeout { static constexpr ::std::uintptr_t rva = 0xB9D07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Timeout"; using Fn = Fn_remove_Timeout; };
    ::System::Void remove_Timeout(::MiHoYo::SDK::ReporterUtil::ReporterTimer__MonoTimer__TimeoutHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_REMOVE_TIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterTimer__MonoTimer__TimeoutHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_REMOVE_TIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xB9D0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xB9D05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTimeOut { static constexpr ::std::uintptr_t rva = 0xB9D0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTimeOut"; using Fn = Fn_OnTimeOut; };
    ::System::Void OnTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_ONTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_ONTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReporterTimer__MonoTimer) == 0x38, "ReporterTimer__MonoTimer size mismatch");
static_assert(offsetof(ReporterTimer__MonoTimer, timeoutCoroutine) == 0x18, "ReporterTimer__MonoTimer.timeoutCoroutine offset mismatch");
static_assert(offsetof(ReporterTimer__MonoTimer, m_IsContinuous_k_u_BackingField) == 0x20, "ReporterTimer__MonoTimer.m_IsContinuous_k_u_BackingField offset mismatch");
static_assert(offsetof(ReporterTimer__MonoTimer, onTimeout) == 0x28, "ReporterTimer__MonoTimer.onTimeout offset mismatch");
static_assert(offsetof(ReporterTimer__MonoTimer, m_MilliSeconds_k_u_BackingField) == 0x30, "ReporterTimer__MonoTimer.m_MilliSeconds_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::ReporterUtil
