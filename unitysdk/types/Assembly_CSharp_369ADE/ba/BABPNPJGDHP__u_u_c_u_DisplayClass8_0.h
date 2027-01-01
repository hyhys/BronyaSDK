#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BABPNPJGDHP_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x176B8D00)
#define BABPNPJGDHP_U_U_C_U_DISPLAYCLASS8_0_APPLYFORMATION_B_0_OFFSET UNITYSDK_OFFSET(0x176B9D90)

namespace offsets {
struct BABPNPJGDHP__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61464u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pTransCmpt = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B8D00u;
    static constexpr ::std::uintptr_t kRva_m_ApplyFormation_b_u_0 = 0x176B9D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BABPNPJGDHP__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 61464u;
#pragma pack(push, 1)
class BABPNPJGDHP__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::TransformComponent* pTransCmpt; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyFormation_b_u_0 = ::System::Boolean (*)(void*, ::BABPNPJGDHP__ODHEJGPGABH*, const ::MethodInfo*);
    struct Hook_m_ApplyFormation_b_u_0 { static constexpr ::std::uintptr_t rva = 0x176B9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyFormation>b__0"; using Fn = Fn_m_ApplyFormation_b_u_0; };
    ::System::Boolean m_ApplyFormation_b_u_0(::BABPNPJGDHP__ODHEJGPGABH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPNPJGDHP_U_U_C_U_DISPLAYCLASS8_0_APPLYFORMATION_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BABPNPJGDHP__ODHEJGPGABH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPNPJGDHP_U_U_C_U_DISPLAYCLASS8_0_APPLYFORMATION_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BABPNPJGDHP__u_u_c_u_DisplayClass8_0) == 0x18, "BABPNPJGDHP__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(BABPNPJGDHP__u_u_c_u_DisplayClass8_0, pTransCmpt) == 0x10, "BABPNPJGDHP__u_u_c_u_DisplayClass8_0.pTransCmpt offset mismatch");
UNITYSDK_DIAG_POP
