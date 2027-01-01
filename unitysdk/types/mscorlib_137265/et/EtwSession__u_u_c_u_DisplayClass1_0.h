#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1A01D0)
#define SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_U_DISPLAYCLASS1_0_REMOVEETWSESSION_B_0_OFFSET UNITYSDK_OFFSET(0x1E1A0350)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EtwSession__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1701u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_etwSession = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1A01D0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveEtwSession_b_u_0 = 0x1E1A0350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EtwSession__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 1701u;
#pragma pack(push, 1)
class EtwSession__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::Diagnostics::Tracing::EtwSession* etwSession; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1A01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveEtwSession_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RemoveEtwSession_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E1A0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveEtwSession>b__0"; using Fn = Fn_m_RemoveEtwSession_b_u_0; };
    ::System::Boolean m_RemoveEtwSession_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_U_DISPLAYCLASS1_0_REMOVEETWSESSION_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_U_DISPLAYCLASS1_0_REMOVEETWSESSION_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EtwSession__u_u_c_u_DisplayClass1_0) == 0x18, "EtwSession__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(EtwSession__u_u_c_u_DisplayClass1_0, etwSession) == 0x10, "EtwSession__u_u_c_u_DisplayClass1_0.etwSession offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
