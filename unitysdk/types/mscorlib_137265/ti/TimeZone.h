#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_TIMEZONE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E12FFC0)
#define SYSTEM_TIMEZONE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E130480)
#define SYSTEM_TIMEZONE_GET_CURRENTTIMEZONE_OFFSET UNITYSDK_OFFSET(0x1E12FFD0)
#define SYSTEM_TIMEZONE_TOLOCALTIME_OFFSET UNITYSDK_OFFSET(0x1E1301B0)

namespace System {
namespace offsets {
struct TimeZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 434u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_tz_lock = 0x2ABE0u;
    static constexpr ::std::uint32_t kStatic_currentTimeZone = 0x2ABE8u;
    static constexpr ::std::uint32_t kStatic_timezone_check = 0x8D60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E12FFC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E130480u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTimeZone = 0x1E12FFD0u;
    static constexpr ::std::uintptr_t kRva_ToLocalTime = 0x1E1301B0u;
    static constexpr int kSlot_ToLocalTime = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeZone_TypeDefinitionIndex = 434u;
#pragma pack(push, 1)
class TimeZone : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_tz_lock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TimeZone_TypeDefinitionIndex, 0x2ABE0u));
    }
    [[nodiscard]] static ::System::TimeZone** StaticGet_currentTimeZone() noexcept {
        return reinterpret_cast<::System::TimeZone**>(::Il2CppClass::GetStaticFieldFromIndex(TimeZone_TypeDefinitionIndex, 0x2ABE8u));
    }
    [[nodiscard]] static ::System::Int64* StaticGet_timezone_check() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(TimeZone_TypeDefinitionIndex, 0x8D60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E12FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E130480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentTimeZone = ::System::TimeZone* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentTimeZone { static constexpr ::std::uintptr_t rva = 0x1E12FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTimeZone"; using Fn = Fn_get_CurrentTimeZone; };
    static ::System::TimeZone* get_CurrentTimeZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONE_GET_CURRENTTIMEZONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZone* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONE_GET_CURRENTTIMEZONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ToLocalTime = ::System::DateTime (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_ToLocalTime { static constexpr ::std::uintptr_t rva = 0x1E1301B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ToLocalTime"; using Fn = Fn_ToLocalTime; };
    ::System::DateTime ToLocalTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONE_TOLOCALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONE_TOLOCALTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToLocalTime(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeZone) == 0x10, "TimeZone size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
