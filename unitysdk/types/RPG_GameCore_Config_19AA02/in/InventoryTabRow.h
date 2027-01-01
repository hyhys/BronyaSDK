#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InventoryType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemSellType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_INVENTORYTABROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F87A280)
#define RPG_GAMECORE_INVENTORYTABROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8799E0)

namespace RPG::GameCore {
namespace offsets {
struct InventoryTabRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14356u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemSortTypeList = 0x10u;
    static constexpr ::std::size_t kField_IconImagePath = 0x18u;
    static constexpr ::std::size_t kField_UnlockCondition = 0x20u;
    static constexpr ::std::size_t kField_DisplayItemSubType = 0x28u;
    static constexpr ::std::size_t kField_InventoryDisplayTag = 0x30u;
    static constexpr ::std::size_t kField_SellType = 0x34u;
    static constexpr ::std::size_t kField_DisplayInventoryType = 0x38u;
    static constexpr ::std::size_t kField_DisplayCapacityLimit = 0x3Cu;
    static constexpr ::std::size_t kField_TabName = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::size_t kField_NotDisplayPileLimit = 0x54u;
    static constexpr ::std::size_t kField_TabSortWeight = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F87A280u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8799E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InventoryTabRow_TypeDefinitionIndex = 14356u;
#pragma pack(push, 1)
class InventoryTabRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::InventorySortType>* ItemSortTypeList; // 0x10
    ::System::String* IconImagePath; // 0x18
    ::RPG::GameCore::ConditionParam* UnlockCondition; // 0x20
    ::Il2CppArray<::RPG::GameCore::ItemSubType>* DisplayItemSubType; // 0x28
    ::System::UInt32 InventoryDisplayTag; // 0x30
    ::RPG::GameCore::ItemSellType SellType; // 0x34
    ::RPG::GameCore::InventoryType DisplayInventoryType; // 0x38
    ::System::UInt32 DisplayCapacityLimit; // 0x3C
    ::RPG::Client::TextID TabName; // 0x40
    ::System::UInt32 ID; // 0x50
    ::System::Boolean NotDisplayPileLimit; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::UInt32 TabSortWeight; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F87A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INVENTORYTABROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INVENTORYTABROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InventoryTabRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8799E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::InventoryTabRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INVENTORYTABROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InventoryTabRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INVENTORYTABROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InventoryTabRow) == 0x60, "InventoryTabRow size mismatch");
static_assert(offsetof(InventoryTabRow, ItemSortTypeList) == 0x10, "InventoryTabRow.ItemSortTypeList offset mismatch");
static_assert(offsetof(InventoryTabRow, IconImagePath) == 0x18, "InventoryTabRow.IconImagePath offset mismatch");
static_assert(offsetof(InventoryTabRow, UnlockCondition) == 0x20, "InventoryTabRow.UnlockCondition offset mismatch");
static_assert(offsetof(InventoryTabRow, DisplayItemSubType) == 0x28, "InventoryTabRow.DisplayItemSubType offset mismatch");
static_assert(offsetof(InventoryTabRow, InventoryDisplayTag) == 0x30, "InventoryTabRow.InventoryDisplayTag offset mismatch");
static_assert(offsetof(InventoryTabRow, SellType) == 0x34, "InventoryTabRow.SellType offset mismatch");
static_assert(offsetof(InventoryTabRow, DisplayInventoryType) == 0x38, "InventoryTabRow.DisplayInventoryType offset mismatch");
static_assert(offsetof(InventoryTabRow, DisplayCapacityLimit) == 0x3C, "InventoryTabRow.DisplayCapacityLimit offset mismatch");
static_assert(offsetof(InventoryTabRow, TabName) == 0x40, "InventoryTabRow.TabName offset mismatch");
static_assert(offsetof(InventoryTabRow, ID) == 0x50, "InventoryTabRow.ID offset mismatch");
static_assert(offsetof(InventoryTabRow, NotDisplayPileLimit) == 0x54, "InventoryTabRow.NotDisplayPileLimit offset mismatch");
static_assert(offsetof(InventoryTabRow, TabSortWeight) == 0x58, "InventoryTabRow.TabSortWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
