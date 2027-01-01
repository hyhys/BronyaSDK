#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE75F750)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS20_0_GETITEMNEEDCOUNT_B_0_OFFSET UNITYSDK_OFFSET(0xE760760)

namespace RPG::Client {
namespace offsets {
struct ItemCostCalculator__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68816u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE75F750u;
    static constexpr ::std::uintptr_t kRva_m_GetItemNeedCount_b_u_0 = 0xE760760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemCostCalculator__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 68816u;
#pragma pack(push, 1)
class ItemCostCalculator__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::System::UInt32 itemID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE75F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetItemNeedCount_b_u_0 = ::System::Boolean (*)(void*, ::Proto::ItemCost*, const ::MethodInfo*);
    struct Hook_m_GetItemNeedCount_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE760760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetItemNeedCount>b__0"; using Fn = Fn_m_GetItemNeedCount_b_u_0; };
    ::System::Boolean m_GetItemNeedCount_b_u_0(::Proto::ItemCost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS20_0_GETITEMNEEDCOUNT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::ItemCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS20_0_GETITEMNEEDCOUNT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemCostCalculator__u_u_c_u_DisplayClass20_0) == 0x18, "ItemCostCalculator__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(ItemCostCalculator__u_u_c_u_DisplayClass20_0, itemID) == 0x10, "ItemCostCalculator__u_u_c_u_DisplayClass20_0.itemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
