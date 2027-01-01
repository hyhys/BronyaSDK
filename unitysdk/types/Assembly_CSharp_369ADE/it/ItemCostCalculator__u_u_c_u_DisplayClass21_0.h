#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE75F860)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS21_0_GETTARGETNEEDCOUNT_B_0_OFFSET UNITYSDK_OFFSET(0xE7607B0)

namespace RPG::Client {
namespace offsets {
struct ItemCostCalculator__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68817u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE75F860u;
    static constexpr ::std::uintptr_t kRva_u_u_GetTargetNeedCount_b_u_0 = 0xE7607B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemCostCalculator__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 68817u;
#pragma pack(push, 1)
class ItemCostCalculator__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::System::UInt32 itemID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE75F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetTargetNeedCount_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_u_u_GetTargetNeedCount_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7607B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetTargetNeedCount>b__0"; using Fn = Fn_u_u_GetTargetNeedCount_b_u_0; };
    ::System::Boolean u_u_GetTargetNeedCount_b_u_0(::RPG::GameCore::ItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS21_0_GETTARGETNEEDCOUNT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_U_U_C_U_DISPLAYCLASS21_0_GETTARGETNEEDCOUNT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemCostCalculator__u_u_c_u_DisplayClass21_0) == 0x18, "ItemCostCalculator__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(ItemCostCalculator__u_u_c_u_DisplayClass21_0, itemID) == 0x10, "ItemCostCalculator__u_u_c_u_DisplayClass21_0.itemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
