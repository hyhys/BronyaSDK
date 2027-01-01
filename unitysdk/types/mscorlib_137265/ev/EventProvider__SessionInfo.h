#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_SESSIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventProvider__SessionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1683u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sessionIdBit = 0x0u;
    static constexpr ::std::size_t kField_etwSessionId = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventProvider__SessionInfo_TypeDefinitionIndex = 1683u;
#pragma pack(push, 1)
struct EventProvider__SessionInfo {
    ::System::Int32 sessionIdBit; // 0x0
    ::System::Int32 etwSessionId; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_SESSIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_SESSIONINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventProvider__SessionInfo) == 0x8, "EventProvider__SessionInfo size mismatch");
static_assert(offsetof(EventProvider__SessionInfo, sessionIdBit) == 0x0, "EventProvider__SessionInfo.sessionIdBit offset mismatch");
static_assert(offsetof(EventProvider__SessionInfo, etwSessionId) == 0x4, "EventProvider__SessionInfo.etwSessionId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
