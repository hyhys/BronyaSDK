#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE75F590)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS18_0_GETFULLREQUIREMENTCOSTS_B_0_OFFSET UNITYSDK_OFFSET(0xE760700)

namespace RPG::Client {
namespace offsets {
struct ItemCostCalculator__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68815u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cost = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE75F590u;
    static constexpr ::std::uintptr_t kRva_m_GetFullRequirementCosts_b_u_0 = 0xE760700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemCostCalculator__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 68815u;
#pragma pack(push, 1)
class ItemCostCalculator__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::Proto::ItemCost* cost; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE75F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFullRequirementCosts_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_m_GetFullRequirementCosts_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE760700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFullRequirementCosts>b__0"; using Fn = Fn_m_GetFullRequirementCosts_b_u_0; };
    ::System::Boolean m_GetFullRequirementCosts_b_u_0(::RPG::GameCore::ItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS18_0_GETFULLREQUIREMENTCOSTS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS18_0_GETFULLREQUIREMENTCOSTS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemCostCalculator__u_u_c_u_DisplayClass18_0) == 0x18, "ItemCostCalculator__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(ItemCostCalculator__u_u_c_u_DisplayClass18_0, cost) == 0x10, "ItemCostCalculator__u_u_c_u_DisplayClass18_0.cost offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
