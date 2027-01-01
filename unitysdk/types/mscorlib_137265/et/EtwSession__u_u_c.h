#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1A0240)
#define SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1A0280)
#define SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_TRIMGLOBALLIST_B_2_0_OFFSET UNITYSDK_OFFSET(0x1E1A0290)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EtwSession__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1702u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xC490u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0xC498u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1A0240u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1A0280u;
    static constexpr ::std::uintptr_t kRva_m_TrimGlobalList_b_u_2_0 = 0x1E1A0290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EtwSession__u_u_c_TypeDefinitionIndex = 1702u;
#pragma pack(push, 1)
class EtwSession__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Diagnostics::Tracing::EtwSession__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::Diagnostics::Tracing::EtwSession__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EtwSession__u_u_c_TypeDefinitionIndex, 0xC490u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EtwSession__u_u_c_TypeDefinitionIndex, 0xC498u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1A0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1A0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrimGlobalList_b_u_2_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TrimGlobalList_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x1E1A0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TrimGlobalList>b__2_0"; using Fn = Fn_m_TrimGlobalList_b_u_2_0; };
    ::System::Boolean m_TrimGlobalList_b_u_2_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_TRIMGLOBALLIST_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_U_U_C_TRIMGLOBALLIST_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EtwSession__u_u_c) == 0x10, "EtwSession__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
