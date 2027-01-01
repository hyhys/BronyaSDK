#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemMainType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemRarity.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemSellType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemSubType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemUseMethod.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F889A50)
#define RPG_GAMECORE_ITEMROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F8899A0)
#define RPG_GAMECORE_ITEMROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F889A00)
#define RPG_GAMECORE_ITEMROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F883C80)
#define RPG_GAMECORE_ITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8843F0)

namespace RPG::GameCore {
namespace offsets {
struct ItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14384u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReturnItemIDList = 0x10u;
    static constexpr ::std::size_t kField_ItemAvatarIconPath = 0x18u;
    static constexpr ::std::size_t kField_CustomDataList = 0x20u;
    static constexpr ::std::size_t kField_ItemIconPath = 0x28u;
    static constexpr ::std::size_t kField_ItemCurrencyIconPath = 0x30u;
    static constexpr ::std::size_t kField_ItemFigureIconPath = 0x38u;
    static constexpr ::std::size_t kField_ItemSubType = 0x40u;
    static constexpr ::std::size_t kField_ItemGroup = 0x44u;
    static constexpr ::std::size_t kField_UseMethod = 0x48u;
    static constexpr ::std::size_t kField_SellType = 0x4Cu;
    static constexpr ::std::size_t kField_ItemBGDesc = 0x50u;
    static constexpr ::std::size_t kField_ItemDesc = 0x60u;
    static constexpr ::std::size_t kField_ItemMainType = 0x70u;
    static constexpr ::std::size_t kField_PurposeType = 0x74u;
    static constexpr ::std::size_t kField_PileLimit = 0x78u;
    static constexpr ::std::size_t kField_ID = 0x7Cu;
    static constexpr ::std::size_t kField_Rarity = 0x80u;
    static constexpr ::std::size_t kField_ItemName = 0x88u;
    static constexpr ::std::size_t kField_isVisible = 0x98u;
    static constexpr ::std::size_t kField_IsShowRedDot = 0x99u;
    static constexpr ::std::size_t kField_InventoryDisplayTag = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F889A50u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F8899A0u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F889A00u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F883C80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8843F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemRow_TypeDefinitionIndex = 14384u;
#pragma pack(push, 1)
class ItemRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* ReturnItemIDList; // 0x10
    ::System::String* ItemAvatarIconPath; // 0x18
    ::Il2CppArray<::System::UInt32>* CustomDataList; // 0x20
    ::System::String* ItemIconPath; // 0x28
    ::System::String* ItemCurrencyIconPath; // 0x30
    ::System::String* ItemFigureIconPath; // 0x38
    ::RPG::GameCore::ItemSubType ItemSubType; // 0x40
    ::System::UInt32 ItemGroup; // 0x44
    ::RPG::GameCore::ItemUseMethod UseMethod; // 0x48
    ::RPG::GameCore::ItemSellType SellType; // 0x4C
    ::RPG::Client::TextID ItemBGDesc; // 0x50
    ::RPG::Client::TextID ItemDesc; // 0x60
    ::RPG::GameCore::ItemMainType ItemMainType; // 0x70
    ::System::UInt32 PurposeType; // 0x74
    ::System::UInt32 PileLimit; // 0x78
    ::System::UInt32 ID; // 0x7C
    ::RPG::GameCore::ItemRarity Rarity; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::RPG::Client::TextID ItemName; // 0x88
    ::System::Boolean isVisible; // 0x98
    ::System::Boolean IsShowRedDot; // 0x99
    ::std::uint8_t _pad_0x9A[0x2];
    ::System::UInt32 InventoryDisplayTag; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F889A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F8899A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F889A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F883C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8843F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemRow) == 0xA0, "ItemRow size mismatch");
static_assert(offsetof(ItemRow, ReturnItemIDList) == 0x10, "ItemRow.ReturnItemIDList offset mismatch");
static_assert(offsetof(ItemRow, ItemAvatarIconPath) == 0x18, "ItemRow.ItemAvatarIconPath offset mismatch");
static_assert(offsetof(ItemRow, CustomDataList) == 0x20, "ItemRow.CustomDataList offset mismatch");
static_assert(offsetof(ItemRow, ItemIconPath) == 0x28, "ItemRow.ItemIconPath offset mismatch");
static_assert(offsetof(ItemRow, ItemCurrencyIconPath) == 0x30, "ItemRow.ItemCurrencyIconPath offset mismatch");
static_assert(offsetof(ItemRow, ItemFigureIconPath) == 0x38, "ItemRow.ItemFigureIconPath offset mismatch");
static_assert(offsetof(ItemRow, ItemSubType) == 0x40, "ItemRow.ItemSubType offset mismatch");
static_assert(offsetof(ItemRow, ItemGroup) == 0x44, "ItemRow.ItemGroup offset mismatch");
static_assert(offsetof(ItemRow, UseMethod) == 0x48, "ItemRow.UseMethod offset mismatch");
static_assert(offsetof(ItemRow, SellType) == 0x4C, "ItemRow.SellType offset mismatch");
static_assert(offsetof(ItemRow, ItemBGDesc) == 0x50, "ItemRow.ItemBGDesc offset mismatch");
static_assert(offsetof(ItemRow, ItemDesc) == 0x60, "ItemRow.ItemDesc offset mismatch");
static_assert(offsetof(ItemRow, ItemMainType) == 0x70, "ItemRow.ItemMainType offset mismatch");
static_assert(offsetof(ItemRow, PurposeType) == 0x74, "ItemRow.PurposeType offset mismatch");
static_assert(offsetof(ItemRow, PileLimit) == 0x78, "ItemRow.PileLimit offset mismatch");
static_assert(offsetof(ItemRow, ID) == 0x7C, "ItemRow.ID offset mismatch");
static_assert(offsetof(ItemRow, Rarity) == 0x80, "ItemRow.Rarity offset mismatch");
static_assert(offsetof(ItemRow, ItemName) == 0x88, "ItemRow.ItemName offset mismatch");
static_assert(offsetof(ItemRow, isVisible) == 0x98, "ItemRow.isVisible offset mismatch");
static_assert(offsetof(ItemRow, IsShowRedDot) == 0x99, "ItemRow.IsShowRedDot offset mismatch");
static_assert(offsetof(ItemRow, InventoryDisplayTag) == 0x9C, "ItemRow.InventoryDisplayTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
