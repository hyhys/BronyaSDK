#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNMLCPANBFE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175C0AE0)
#define GNMLCPANBFE_U_U_C_U_DISPLAYCLASS2_0_OBSERVEDETAILFORMULA_B_0_OFFSET UNITYSDK_OFFSET(0x175C1A50)

namespace offsets {
struct GNMLCPANBFE__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87826u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bangbooService = 0x10u;
    static constexpr ::std::size_t kField_levelService = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C0AE0u;
    static constexpr ::std::uintptr_t kRva_m_ObserveDetailFormula_b_u_0 = 0x175C1A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNMLCPANBFE__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 87826u;
#pragma pack(push, 1)
class GNMLCPANBFE__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::LCGCPCJANGK* bangbooService; // 0x10
    ::AMKNOKFMPKG* levelService; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ObserveDetailFormula_b_u_0 = ::Il2CppObject* (*)(void*, ::MIAELNEJDNJ*, const ::MethodInfo*);
    struct Hook_m_ObserveDetailFormula_b_u_0 { static constexpr ::std::uintptr_t rva = 0x175C1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ObserveDetailFormula>b__0"; using Fn = Fn_m_ObserveDetailFormula_b_u_0; };
    ::Il2CppObject* m_ObserveDetailFormula_b_u_0(::MIAELNEJDNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_U_DISPLAYCLASS2_0_OBSERVEDETAILFORMULA_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MIAELNEJDNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_U_DISPLAYCLASS2_0_OBSERVEDETAILFORMULA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNMLCPANBFE__u_u_c_u_DisplayClass2_0) == 0x20, "GNMLCPANBFE__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(GNMLCPANBFE__u_u_c_u_DisplayClass2_0, bangbooService) == 0x10, "GNMLCPANBFE__u_u_c_u_DisplayClass2_0.bangbooService offset mismatch");
static_assert(offsetof(GNMLCPANBFE__u_u_c_u_DisplayClass2_0, levelService) == 0x18, "GNMLCPANBFE__u_u_c_u_DisplayClass2_0.levelService offset mismatch");
UNITYSDK_DIAG_POP
