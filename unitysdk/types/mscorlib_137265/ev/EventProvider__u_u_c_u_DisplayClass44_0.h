#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1A3FF0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_U_U_C_U_DISPLAYCLASS44_0_GETSESSIONS_B_0_OFFSET UNITYSDK_OFFSET(0x1E1A6C20)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventProvider__u_u_c_u_DisplayClass44_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1686u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_liveSessionList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1A3FF0u;
    static constexpr ::std::uintptr_t kRva_m_GetSessions_b_u_0 = 0x1E1A6C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventProvider__u_u_c_u_DisplayClass44_0_TypeDefinitionIndex = 1686u;
#pragma pack(push, 1)
class EventProvider__u_u_c_u_DisplayClass44_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Diagnostics::Tracing::EventProvider__SessionInfo>* liveSessionList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1A3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSessions_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_m_GetSessions_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E1A6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSessions>b__0"; using Fn = Fn_m_GetSessions_b_u_0; };
    ::System::Void m_GetSessions_b_u_0(::System::Int32 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_U_U_C_U_DISPLAYCLASS44_0_GETSESSIONS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTPROVIDER_U_U_C_U_DISPLAYCLASS44_0_GETSESSIONS_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventProvider__u_u_c_u_DisplayClass44_0) == 0x18, "EventProvider__u_u_c_u_DisplayClass44_0 size mismatch");
static_assert(offsetof(EventProvider__u_u_c_u_DisplayClass44_0, liveSessionList) == 0x10, "EventProvider__u_u_c_u_DisplayClass44_0.liveSessionList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
