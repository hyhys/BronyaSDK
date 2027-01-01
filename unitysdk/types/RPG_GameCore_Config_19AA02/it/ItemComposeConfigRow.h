#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemComposeFuncType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemComposeLimitType.h"

#define RPG_GAMECORE_ITEMCOMPOSECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F87F010)
#define RPG_GAMECORE_ITEMCOMPOSECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F87E530)

namespace RPG::GameCore {
namespace offsets {
struct ItemComposeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14361u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialCost = 0x10u;
    static constexpr ::std::size_t kField_ItemComposeTag = 0x18u;
    static constexpr ::std::size_t kField_LimitTypeParam = 0x20u;
    static constexpr ::std::size_t kField_RelicList = 0x28u;
    static constexpr ::std::size_t kField_SpecialMaterialCost = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::size_t kField_SpecialMaterialCostNumber = 0x3Cu;
    static constexpr ::std::size_t kField_CoinCost = 0x40u;
    static constexpr ::std::size_t kField_LimitType = 0x44u;
    static constexpr ::std::size_t kField_FuncType = 0x48u;
    static constexpr ::std::size_t kField_MaxCount = 0x4Cu;
    static constexpr ::std::size_t kField_FormulaType = 0x50u;
    static constexpr ::std::size_t kField_IsCanAcceleratedCompose = 0x54u;
    static constexpr ::std::size_t kField_IsShowHoldNumber = 0x55u;
    static constexpr ::std::size_t kField_ItemID = 0x58u;
    static constexpr ::std::size_t kField_FormulaRequire = 0x5Cu;
    static constexpr ::std::size_t kField_WorldLevelRequire = 0x60u;
    static constexpr ::std::size_t kField_Order = 0x64u;
    static constexpr ::std::size_t kField_Type = 0x68u;
    static constexpr ::std::size_t kField_LimitValue = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F87F010u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F87E530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemComposeConfigRow_TypeDefinitionIndex = 14361u;
#pragma pack(push, 1)
class ItemComposeConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* MaterialCost; // 0x10
    ::Il2CppArray<::System::UInt32>* ItemComposeTag; // 0x18
    ::Il2CppArray<::System::UInt32>* LimitTypeParam; // 0x20
    ::Il2CppArray<::System::UInt32>* RelicList; // 0x28
    ::Il2CppArray<::System::UInt32>* SpecialMaterialCost; // 0x30
    ::System::UInt32 ID; // 0x38
    ::System::UInt32 SpecialMaterialCostNumber; // 0x3C
    ::System::UInt32 CoinCost; // 0x40
    ::RPG::GameCore::ItemComposeLimitType LimitType; // 0x44
    ::RPG::GameCore::ItemComposeFuncType FuncType; // 0x48
    ::System::UInt32 MaxCount; // 0x4C
    ::RPG::GameCore::FormulaType FormulaType; // 0x50
    ::System::Boolean IsCanAcceleratedCompose; // 0x54
    ::System::Boolean IsShowHoldNumber; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::UInt32 ItemID; // 0x58
    ::System::UInt32 FormulaRequire; // 0x5C
    ::System::UInt32 WorldLevelRequire; // 0x60
    ::System::UInt32 Order; // 0x64
    ::System::UInt32 Type; // 0x68
    ::System::UInt32 LimitValue; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F87F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCOMPOSECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCOMPOSECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemComposeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F87E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemComposeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCOMPOSECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemComposeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCOMPOSECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemComposeConfigRow) == 0x70, "ItemComposeConfigRow size mismatch");
static_assert(offsetof(ItemComposeConfigRow, MaterialCost) == 0x10, "ItemComposeConfigRow.MaterialCost offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, ItemComposeTag) == 0x18, "ItemComposeConfigRow.ItemComposeTag offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, LimitTypeParam) == 0x20, "ItemComposeConfigRow.LimitTypeParam offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, RelicList) == 0x28, "ItemComposeConfigRow.RelicList offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, SpecialMaterialCost) == 0x30, "ItemComposeConfigRow.SpecialMaterialCost offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, ID) == 0x38, "ItemComposeConfigRow.ID offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, SpecialMaterialCostNumber) == 0x3C, "ItemComposeConfigRow.SpecialMaterialCostNumber offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, CoinCost) == 0x40, "ItemComposeConfigRow.CoinCost offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, LimitType) == 0x44, "ItemComposeConfigRow.LimitType offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, FuncType) == 0x48, "ItemComposeConfigRow.FuncType offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, MaxCount) == 0x4C, "ItemComposeConfigRow.MaxCount offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, FormulaType) == 0x50, "ItemComposeConfigRow.FormulaType offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, IsCanAcceleratedCompose) == 0x54, "ItemComposeConfigRow.IsCanAcceleratedCompose offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, IsShowHoldNumber) == 0x55, "ItemComposeConfigRow.IsShowHoldNumber offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, ItemID) == 0x58, "ItemComposeConfigRow.ItemID offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, FormulaRequire) == 0x5C, "ItemComposeConfigRow.FormulaRequire offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, WorldLevelRequire) == 0x60, "ItemComposeConfigRow.WorldLevelRequire offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, Order) == 0x64, "ItemComposeConfigRow.Order offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, Type) == 0x68, "ItemComposeConfigRow.Type offset mismatch");
static_assert(offsetof(ItemComposeConfigRow, LimitValue) == 0x6C, "ItemComposeConfigRow.LimitValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
