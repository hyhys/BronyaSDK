#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeZone.h"

#define SYSTEM_CURRENTSYSTEMTIMEZONE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E16B990)
#define SYSTEM_CURRENTSYSTEMTIMEZONE_GETUTCOFFSET_OFFSET UNITYSDK_OFFSET(0x1E16BA60)
#define SYSTEM_CURRENTSYSTEMTIMEZONE_GETTIMEZONEDATA_OFFSET UNITYSDK_OFFSET(0x1E16BAE0)

namespace System {
namespace offsets {
struct CurrentSystemTimeZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 435u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LocalTimeZone = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E16B990u;
    static constexpr ::std::uintptr_t kRva_GetUtcOffset = 0x1E16BA60u;
    static constexpr int kSlot_GetUtcOffset = 4;
    static constexpr ::std::uintptr_t kRva_GetTimeZoneData = 0x1E16BAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurrentSystemTimeZone_TypeDefinitionIndex = 435u;
#pragma pack(push, 1)
class CurrentSystemTimeZone : public ::System::TimeZone {
public:
    ::System::TimeZoneInfo* LocalTimeZone; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E16B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CURRENTSYSTEMTIMEZONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CURRENTSYSTEMTIMEZONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUtcOffset = ::System::TimeSpan (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GetUtcOffset { static constexpr ::std::uintptr_t rva = 0x1E16BA60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetUtcOffset"; using Fn = Fn_GetUtcOffset; };
    ::System::TimeSpan GetUtcOffset(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CURRENTSYSTEMTIMEZONE_GETUTCOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CURRENTSYSTEMTIMEZONE_GETUTCOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::TimeSpan CallVirtual_GetUtcOffset(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::TimeSpan>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetTimeZoneData = ::System::Boolean (*)(::System::Int32, ::Il2CppArray<::System::Int64>**, ::Il2CppArray<::System::String*>**, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetTimeZoneData { static constexpr ::std::uintptr_t rva = 0x1E16BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeZoneData"; using Fn = Fn_GetTimeZoneData; };
    static ::System::Boolean GetTimeZoneData(::System::Int32 a1, ::Il2CppArray<::System::Int64>** a2, ::Il2CppArray<::System::String*>** a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CURRENTSYSTEMTIMEZONE_GETTIMEZONEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::Il2CppArray<::System::Int64>**, ::Il2CppArray<::System::String*>**, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CURRENTSYSTEMTIMEZONE_GETTIMEZONEDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurrentSystemTimeZone) == 0x18, "CurrentSystemTimeZone size mismatch");
static_assert(offsetof(CurrentSystemTimeZone, LocalTimeZone) == 0x10, "CurrentSystemTimeZone.LocalTimeZone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
