#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_DIAGNOSTICS_STOPWATCH_CTOR_OFFSET UNITYSDK_OFFSET(0x211BA870)
#define SYSTEM_DIAGNOSTICS_STOPWATCH_CCTOR_OFFSET UNITYSDK_OFFSET(0x211BAD70)
#define SYSTEM_DIAGNOSTICS_STOPWATCH_GETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x211BA7B0)
#define SYSTEM_DIAGNOSTICS_STOPWATCH_STARTNEW_OFFSET UNITYSDK_OFFSET(0x211BA7F0)
#define SYSTEM_DIAGNOSTICS_STOPWATCH_GET_ELAPSED_OFFSET UNITYSDK_OFFSET(0x211BA8F0)
#define SYSTEM_DIAGNOSTICS_STOPWATCH_GET_ELAPSEDMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x211BAAE0)
#define SYSTEM_DIAGNOSTICS_STOPWATCH_GET_ELAPSEDTICKS_OFFSET UNITYSDK_OFFSET(0x211BAA70)
#define SYSTEM_DIAGNOSTICS_STOPWATCH_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0x211BAC60)
#define SYSTEM_DIAGNOSTICS_STOPWATCH_RESET_OFFSET UNITYSDK_OFFSET(0x211BAC70)
#define SYSTEM_DIAGNOSTICS_STOPWATCH_START_OFFSET UNITYSDK_OFFSET(0x211BA880)
#define SYSTEM_DIAGNOSTICS_STOPWATCH_STOP_OFFSET UNITYSDK_OFFSET(0x211BAC80)
#define SYSTEM_DIAGNOSTICS_STOPWATCH_RESTART_OFFSET UNITYSDK_OFFSET(0x211BAD00)

namespace System::Diagnostics {
namespace offsets {
struct Stopwatch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2558u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_is_running = 0x10u;
    static constexpr ::std::size_t kField_elapsed = 0x18u;
    static constexpr ::std::size_t kField_started = 0x20u;
    static constexpr ::std::uint32_t kStatic_Frequency = 0x430u;
    static constexpr ::std::uint32_t kStatic_IsHighResolution = 0x438u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211BA870u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211BAD70u;
    static constexpr ::std::uintptr_t kRva_GetTimestamp = 0x211BA7B0u;
    static constexpr ::std::uintptr_t kRva_StartNew = 0x211BA7F0u;
    static constexpr ::std::uintptr_t kRva_get_Elapsed = 0x211BA8F0u;
    static constexpr ::std::uintptr_t kRva_get_ElapsedMilliseconds = 0x211BAAE0u;
    static constexpr ::std::uintptr_t kRva_get_ElapsedTicks = 0x211BAA70u;
    static constexpr ::std::uintptr_t kRva_get_IsRunning = 0x211BAC60u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x211BAC70u;
    static constexpr ::std::uintptr_t kRva_Start = 0x211BA880u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x211BAC80u;
    static constexpr ::std::uintptr_t kRva_Restart = 0x211BAD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Stopwatch_TypeDefinitionIndex = 2558u;
#pragma pack(push, 1)
class Stopwatch : public ::Il2CppObject {
public:
    ::System::Boolean is_running; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::Int64 elapsed; // 0x18
    ::System::Int64 started; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int64* StaticGet_Frequency() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(Stopwatch_TypeDefinitionIndex, 0x430u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsHighResolution() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Stopwatch_TypeDefinitionIndex, 0x438u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211BA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STOPWATCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STOPWATCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211BAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STOPWATCH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STOPWATCH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTimestamp = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetTimestamp { static constexpr ::std::uintptr_t rva = 0x211BA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimestamp"; using Fn = Fn_GetTimestamp; };
    static ::System::Int64 GetTimestamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STOPWATCH_GETTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STOPWATCH_GETTIMESTAMP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartNew = ::System::Diagnostics::Stopwatch* (*)(const ::MethodInfo*);
    struct Hook_StartNew { static constexpr ::std::uintptr_t rva = 0x211BA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartNew"; using Fn = Fn_StartNew; };
    static ::System::Diagnostics::Stopwatch* StartNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STOPWATCH_STARTNEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Stopwatch* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STOPWATCH_STARTNEW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Elapsed = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_get_Elapsed { static constexpr ::std::uintptr_t rva = 0x211BA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Elapsed"; using Fn = Fn_get_Elapsed; };
    ::System::TimeSpan get_Elapsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STOPWATCH_GET_ELAPSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STOPWATCH_GET_ELAPSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElapsedMilliseconds = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElapsedMilliseconds { static constexpr ::std::uintptr_t rva = 0x211BAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElapsedMilliseconds"; using Fn = Fn_get_ElapsedMilliseconds; };
    ::System::Int64 get_ElapsedMilliseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STOPWATCH_GET_ELAPSEDMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STOPWATCH_GET_ELAPSEDMILLISECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElapsedTicks = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElapsedTicks { static constexpr ::std::uintptr_t rva = 0x211BAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElapsedTicks"; using Fn = Fn_get_ElapsedTicks; };
    ::System::Int64 get_ElapsedTicks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STOPWATCH_GET_ELAPSEDTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STOPWATCH_GET_ELAPSEDTICKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRunning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRunning { static constexpr ::std::uintptr_t rva = 0x211BAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRunning"; using Fn = Fn_get_IsRunning; };
    ::System::Boolean get_IsRunning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STOPWATCH_GET_ISRUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STOPWATCH_GET_ISRUNNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x211BAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STOPWATCH_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STOPWATCH_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x211BA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STOPWATCH_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STOPWATCH_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x211BAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STOPWATCH_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STOPWATCH_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Restart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Restart { static constexpr ::std::uintptr_t rva = 0x211BAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Restart"; using Fn = Fn_Restart; };
    ::System::Void Restart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STOPWATCH_RESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STOPWATCH_RESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Stopwatch) == 0x28, "Stopwatch size mismatch");
static_assert(offsetof(Stopwatch, is_running) == 0x10, "Stopwatch.is_running offset mismatch");
static_assert(offsetof(Stopwatch, elapsed) == 0x18, "Stopwatch.elapsed offset mismatch");
static_assert(offsetof(Stopwatch, started) == 0x20, "Stopwatch.started offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
