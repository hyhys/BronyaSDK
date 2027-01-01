#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGGELBFHJIM_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC686A70)
#define LGGELBFHJIM_U_U_C_U_DISPLAYCLASS3_0_GETDEPARTMENTDATA_B_0_OFFSET UNITYSDK_OFFSET(0xC688C20)

namespace offsets {
struct LGGELBFHJIM__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83718u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_departmentID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC686A70u;
    static constexpr ::std::uintptr_t kRva_m_GetDepartmentData_b_u_0 = 0xC688C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGGELBFHJIM__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 83718u;
#pragma pack(push, 1)
class LGGELBFHJIM__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::UInt32 departmentID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC686A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGELBFHJIM_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGELBFHJIM_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDepartmentData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::TeamTowers::TeamTowersDepartmentData*, const ::MethodInfo*);
    struct Hook_m_GetDepartmentData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC688C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDepartmentData>b__0"; using Fn = Fn_m_GetDepartmentData_b_u_0; };
    ::System::Boolean m_GetDepartmentData_b_u_0(::RPG::Client::TeamTowers::TeamTowersDepartmentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGELBFHJIM_U_U_C_U_DISPLAYCLASS3_0_GETDEPARTMENTDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TeamTowers::TeamTowersDepartmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGELBFHJIM_U_U_C_U_DISPLAYCLASS3_0_GETDEPARTMENTDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGGELBFHJIM__u_u_c_u_DisplayClass3_0) == 0x18, "LGGELBFHJIM__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(LGGELBFHJIM__u_u_c_u_DisplayClass3_0, departmentID) == 0x10, "LGGELBFHJIM__u_u_c_u_DisplayClass3_0.departmentID offset mismatch");
UNITYSDK_DIAG_POP
