#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYDICECOMBATSHOPGOODSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FC1A0)
#define RPG_GAMECORE_ACTIVITYDICECOMBATSHOPGOODSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FBF30)

namespace RPG::GameCore {
namespace offsets {
struct ActivityDiceCombatShopGoodsRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11630u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemCost = 0x10u;
    static constexpr ::std::size_t kField_UnlockCondition = 0x18u;
    static constexpr ::std::size_t kField_UnlockTipsList = 0x20u;
    static constexpr ::std::size_t kField_DiceShopGoodsID = 0x28u;
    static constexpr ::std::size_t kField_GoodsSortID = 0x2Cu;
    static constexpr ::std::size_t kField_ItemID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FC1A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3FBF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityDiceCombatShopGoodsRow_TypeDefinitionIndex = 11630u;
#pragma pack(push, 1)
class ActivityDiceCombatShopGoodsRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* ItemCost; // 0x10
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* UnlockCondition; // 0x18
    ::Il2CppArray<::System::UInt32>* UnlockTipsList; // 0x20
    ::System::UInt32 DiceShopGoodsID; // 0x28
    ::System::UInt32 GoodsSortID; // 0x2C
    ::System::UInt32 ItemID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATSHOPGOODSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATSHOPGOODSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatShopGoodsRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3FBF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityDiceCombatShopGoodsRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATSHOPGOODSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatShopGoodsRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATSHOPGOODSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityDiceCombatShopGoodsRow) == 0x38, "ActivityDiceCombatShopGoodsRow size mismatch");
static_assert(offsetof(ActivityDiceCombatShopGoodsRow, ItemCost) == 0x10, "ActivityDiceCombatShopGoodsRow.ItemCost offset mismatch");
static_assert(offsetof(ActivityDiceCombatShopGoodsRow, UnlockCondition) == 0x18, "ActivityDiceCombatShopGoodsRow.UnlockCondition offset mismatch");
static_assert(offsetof(ActivityDiceCombatShopGoodsRow, UnlockTipsList) == 0x20, "ActivityDiceCombatShopGoodsRow.UnlockTipsList offset mismatch");
static_assert(offsetof(ActivityDiceCombatShopGoodsRow, DiceShopGoodsID) == 0x28, "ActivityDiceCombatShopGoodsRow.DiceShopGoodsID offset mismatch");
static_assert(offsetof(ActivityDiceCombatShopGoodsRow, GoodsSortID) == 0x2C, "ActivityDiceCombatShopGoodsRow.GoodsSortID offset mismatch");
static_assert(offsetof(ActivityDiceCombatShopGoodsRow, ItemID) == 0x30, "ActivityDiceCombatShopGoodsRow.ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
