#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventSource.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1C5ED0)
#define SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1C5F10)
#define SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_GET_DEBUG_OFFSET UNITYSDK_OFFSET(0x1E19C000)
#define SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_DEBUGFACILITYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E19C030)
#define SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_DEBUGFACILITYMESSAGE1_OFFSET UNITYSDK_OFFSET(0x1E19C5D0)
#define SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_SETACTIVITYID_OFFSET UNITYSDK_OFFSET(0x1E1AB190)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct TplEtwProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1676u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Log = 0xC2B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1C5ED0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1C5F10u;
    static constexpr ::std::uintptr_t kRva_get_Debug = 0x1E19C000u;
    static constexpr ::std::uintptr_t kRva_DebugFacilityMessage = 0x1E19C030u;
    static constexpr ::std::uintptr_t kRva_DebugFacilityMessage1 = 0x1E19C5D0u;
    static constexpr ::std::uintptr_t kRva_SetActivityId = 0x1E1AB190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TplEtwProvider_TypeDefinitionIndex = 1676u;
#pragma pack(push, 1)
class TplEtwProvider : public ::System::Diagnostics::Tracing::EventSource {
public:
    using Keywords = ::System::Diagnostics::Tracing::TplEtwProvider__Keywords;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Diagnostics::Tracing::TplEtwProvider** StaticGet_Log() noexcept {
        return reinterpret_cast<::System::Diagnostics::Tracing::TplEtwProvider**>(::Il2CppClass::GetStaticFieldFromIndex(TplEtwProvider_TypeDefinitionIndex, 0xC2B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1C5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1C5F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Debug = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Debug { static constexpr ::std::uintptr_t rva = 0x1E19C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Debug"; using Fn = Fn_get_Debug; };
    ::System::Boolean get_Debug(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_GET_DEBUG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_GET_DEBUG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DebugFacilityMessage = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DebugFacilityMessage { static constexpr ::std::uintptr_t rva = 0x1E19C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugFacilityMessage"; using Fn = Fn_DebugFacilityMessage; };
    ::System::Void DebugFacilityMessage(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_DEBUGFACILITYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_DEBUGFACILITYMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DebugFacilityMessage1 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DebugFacilityMessage1 { static constexpr ::std::uintptr_t rva = 0x1E19C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugFacilityMessage1"; using Fn = Fn_DebugFacilityMessage1; };
    ::System::Void DebugFacilityMessage1(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_DEBUGFACILITYMESSAGE1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_DEBUGFACILITYMESSAGE1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetActivityId = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_SetActivityId { static constexpr ::std::uintptr_t rva = 0x1E1AB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActivityId"; using Fn = Fn_SetActivityId; };
    ::System::Void SetActivityId(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_SETACTIVITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TPLETWPROVIDER_SETACTIVITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TplEtwProvider) == 0xB0, "TplEtwProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
