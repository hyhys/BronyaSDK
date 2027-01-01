#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9CFBE0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_ADD_TIMEOUT_OFFSET UNITYSDK_OFFSET(0xB9CFD10)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_REMOVE_TIMEOUT_OFFSET UNITYSDK_OFFSET(0xB9D03D0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_TIMEOUT_OFFSET UNITYSDK_OFFSET(0xB9D0430)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_START_OFFSET UNITYSDK_OFFSET(0xB9CFD70)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_STOP_OFFSET UNITYSDK_OFFSET(0xB9CFD90)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_FINALIZE_OFFSET UNITYSDK_OFFSET(0xB9D0660)

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct ReporterTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48525u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_monoTimerGameObj = 0x10u;
    static constexpr ::std::size_t kField_monoTimer = 0x18u;
    static constexpr ::std::size_t kField_onTimeout = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9CFBE0u;
    static constexpr ::std::uintptr_t kRva_add_Timeout = 0xB9CFD10u;
    static constexpr ::std::uintptr_t kRva_remove_Timeout = 0xB9D03D0u;
    static constexpr ::std::uintptr_t kRva_MonoTimer_Timeout = 0xB9D0430u;
    static constexpr ::std::uintptr_t kRva_Start = 0xB9CFD70u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xB9CFD90u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0xB9D0660u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReporterTimer_TypeDefinitionIndex = 48525u;
#pragma pack(push, 1)
class ReporterTimer : public ::Il2CppObject {
public:
    using TimeoutHandler = ::MiHoYo::SDK::ReporterUtil::ReporterTimer__TimeoutHandler;
    using MonoTimer = ::MiHoYo::SDK::ReporterUtil::ReporterTimer__MonoTimer;
    ::UnityEngine::GameObject* monoTimerGameObj; // 0x10
    ::MiHoYo::SDK::ReporterUtil::ReporterTimer__MonoTimer* monoTimer; // 0x18
    ::MiHoYo::SDK::ReporterUtil::ReporterTimer__TimeoutHandler* onTimeout; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9CFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_Timeout = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterTimer__TimeoutHandler*, const ::MethodInfo*);
    struct Hook_add_Timeout { static constexpr ::std::uintptr_t rva = 0xB9CFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Timeout"; using Fn = Fn_add_Timeout; };
    ::System::Void add_Timeout(::MiHoYo::SDK::ReporterUtil::ReporterTimer__TimeoutHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_ADD_TIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterTimer__TimeoutHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_ADD_TIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Timeout = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterTimer__TimeoutHandler*, const ::MethodInfo*);
    struct Hook_remove_Timeout { static constexpr ::std::uintptr_t rva = 0xB9D03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Timeout"; using Fn = Fn_remove_Timeout; };
    ::System::Void remove_Timeout(::MiHoYo::SDK::ReporterUtil::ReporterTimer__TimeoutHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_REMOVE_TIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterTimer__TimeoutHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_REMOVE_TIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MonoTimer_Timeout = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Timers::ElapsedEventArgs*, const ::MethodInfo*);
    struct Hook_MonoTimer_Timeout { static constexpr ::std::uintptr_t rva = 0xB9D0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MonoTimer_Timeout"; using Fn = Fn_MonoTimer_Timeout; };
    ::System::Void MonoTimer_Timeout(::Il2CppObject* a1, ::System::Timers::ElapsedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_TIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Timers::ElapsedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_MONOTIMER_TIMEOUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xB9CFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xB9CFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0xB9D0660u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERTIMER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReporterTimer) == 0x28, "ReporterTimer size mismatch");
static_assert(offsetof(ReporterTimer, monoTimerGameObj) == 0x10, "ReporterTimer.monoTimerGameObj offset mismatch");
static_assert(offsetof(ReporterTimer, monoTimer) == 0x18, "ReporterTimer.monoTimer offset mismatch");
static_assert(offsetof(ReporterTimer, onTimeout) == 0x20, "ReporterTimer.onTimeout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::ReporterUtil
