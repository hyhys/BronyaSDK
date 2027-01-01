#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_TIMEPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB833C0)
#define SYSTEM_TIMEPROVIDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB83590)
#define SYSTEM_TIMEPROVIDER_GET_SYSTEM_OFFSET UNITYSDK_OFFSET(0x1DB83390)
#define SYSTEM_TIMEPROVIDER_GET_TIMESTAMPFREQUENCY_OFFSET UNITYSDK_OFFSET(0x1DB833D0)
#define SYSTEM_TIMEPROVIDER_GETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1DB83410)
#define SYSTEM_TIMEPROVIDER_GETELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x1DB83470)

namespace System {
namespace offsets {
struct TimeProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9702u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_System_k_u_BackingField = 0x5F0u;
    static constexpr ::std::uint32_t kStatic_s_minDateTicks = 0x420u;
    static constexpr ::std::uint32_t kStatic_s_maxDateTicks = 0x428u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB833C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB83590u;
    static constexpr ::std::uintptr_t kRva_get_System = 0x1DB83390u;
    static constexpr ::std::uintptr_t kRva_get_TimestampFrequency = 0x1DB833D0u;
    static constexpr int kSlot_get_TimestampFrequency = 4;
    static constexpr ::std::uintptr_t kRva_GetTimestamp = 0x1DB83410u;
    static constexpr int kSlot_GetTimestamp = 5;
    static constexpr ::std::uintptr_t kRva_GetElapsedTime = 0x1DB83470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeProvider_TypeDefinitionIndex = 9702u;
#pragma pack(push, 1)
class TimeProvider : public ::Il2CppObject {
public:
    using SystemTimeProvider = ::System::TimeProvider__SystemTimeProvider;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::TimeProvider** StaticGet_m_System_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::TimeProvider**>(::Il2CppClass::GetStaticFieldFromIndex(TimeProvider_TypeDefinitionIndex, 0x5F0u));
    }
    [[nodiscard]] static ::System::Int64* StaticGet_s_minDateTicks() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(TimeProvider_TypeDefinitionIndex, 0x420u));
    }
    [[nodiscard]] static ::System::Int64* StaticGet_s_maxDateTicks() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(TimeProvider_TypeDefinitionIndex, 0x428u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB833C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB83590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEPROVIDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEPROVIDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_System = ::System::TimeProvider* (*)(const ::MethodInfo*);
    struct Hook_get_System { static constexpr ::std::uintptr_t rva = 0x1DB83390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_System"; using Fn = Fn_get_System; };
    static ::System::TimeProvider* get_System(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEPROVIDER_GET_SYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEPROVIDER_GET_SYSTEM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TimestampFrequency = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimestampFrequency { static constexpr ::std::uintptr_t rva = 0x1DB833D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TimestampFrequency"; using Fn = Fn_get_TimestampFrequency; };
    ::System::Int64 get_TimestampFrequency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEPROVIDER_GET_TIMESTAMPFREQUENCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEPROVIDER_GET_TIMESTAMPFREQUENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_TimestampFrequency() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTimestamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimestamp { static constexpr ::std::uintptr_t rva = 0x1DB83410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTimestamp"; using Fn = Fn_GetTimestamp; };
    ::System::Int64 GetTimestamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEPROVIDER_GETTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEPROVIDER_GETTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_GetTimestamp() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetElapsedTime = ::System::TimeSpan (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_GetElapsedTime { static constexpr ::std::uintptr_t rva = 0x1DB83470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElapsedTime"; using Fn = Fn_GetElapsedTime; };
    ::System::TimeSpan GetElapsedTime(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEPROVIDER_GETELAPSEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEPROVIDER_GETELAPSEDTIME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeProvider) == 0x10, "TimeProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
