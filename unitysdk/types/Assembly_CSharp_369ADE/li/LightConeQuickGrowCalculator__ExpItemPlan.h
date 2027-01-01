#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_EXPITEMPLAN_CTOR_OFFSET UNITYSDK_OFFSET(0xE7743A0)

namespace RPG::Client {
namespace offsets {
struct LightConeQuickGrowCalculator__ExpItemPlan_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68840u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemCosts = 0x10u;
    static constexpr ::std::size_t kField_FirstSelectedEquip = 0x18u;
    static constexpr ::std::size_t kField_PiledLightConeCount = 0x20u;
    static constexpr ::std::size_t kField_LeftExp = 0x24u;
    static constexpr ::std::size_t kField_ProvidedExp = 0x28u;
    static constexpr ::std::size_t kField_CoinCost = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7743A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeQuickGrowCalculator__ExpItemPlan_TypeDefinitionIndex = 68840u;
#pragma pack(push, 1)
class LightConeQuickGrowCalculator__ExpItemPlan : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* ItemCosts; // 0x10
    ::RPG::Client::EquipmentItemData* FirstSelectedEquip; // 0x18
    ::System::UInt32 PiledLightConeCount; // 0x20
    ::System::UInt32 LeftExp; // 0x24
    ::System::UInt32 ProvidedExp; // 0x28
    ::System::UInt32 CoinCost; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7743A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_EXPITEMPLAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_EXPITEMPLAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeQuickGrowCalculator__ExpItemPlan) == 0x30, "LightConeQuickGrowCalculator__ExpItemPlan size mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__ExpItemPlan, ItemCosts) == 0x10, "LightConeQuickGrowCalculator__ExpItemPlan.ItemCosts offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__ExpItemPlan, FirstSelectedEquip) == 0x18, "LightConeQuickGrowCalculator__ExpItemPlan.FirstSelectedEquip offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__ExpItemPlan, PiledLightConeCount) == 0x20, "LightConeQuickGrowCalculator__ExpItemPlan.PiledLightConeCount offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__ExpItemPlan, LeftExp) == 0x24, "LightConeQuickGrowCalculator__ExpItemPlan.LeftExp offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__ExpItemPlan, ProvidedExp) == 0x28, "LightConeQuickGrowCalculator__ExpItemPlan.ProvidedExp offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__ExpItemPlan, CoinCost) == 0x2C, "LightConeQuickGrowCalculator__ExpItemPlan.CoinCost offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
