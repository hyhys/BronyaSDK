#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE61580)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_U_U_C_U_DISPLAYCLASS2_0_DOFTCDIRECTPURCHASE_B_0_OFFSET UNITYSDK_OFFSET(0xDE61D80)

namespace RPG::Client::Compliance {
namespace offsets {
struct ComplianceModule__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78225u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onResult = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE61580u;
    static constexpr ::std::uintptr_t kRva_m_DoFtcDirectPurchase_b_u_0 = 0xDE61D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplianceModule__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 78225u;
#pragma pack(push, 1)
class ComplianceModule__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Compliance::ComplianceModule* u_u_4_u_this; // 0x10
    ::Il2CppObject* onResult; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE61580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoFtcDirectPurchase_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::PayProductResult, const ::MethodInfo*);
    struct Hook_m_DoFtcDirectPurchase_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE61D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoFtcDirectPurchase>b__0"; using Fn = Fn_m_DoFtcDirectPurchase_b_u_0; };
    ::System::Void m_DoFtcDirectPurchase_b_u_0(::RPG::Client::PayProductResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_U_U_C_U_DISPLAYCLASS2_0_DOFTCDIRECTPURCHASE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PayProductResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_U_U_C_U_DISPLAYCLASS2_0_DOFTCDIRECTPURCHASE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplianceModule__u_u_c_u_DisplayClass2_0) == 0x20, "ComplianceModule__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(ComplianceModule__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "ComplianceModule__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ComplianceModule__u_u_c_u_DisplayClass2_0, onResult) == 0x18, "ComplianceModule__u_u_c_u_DisplayClass2_0.onResult offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance
