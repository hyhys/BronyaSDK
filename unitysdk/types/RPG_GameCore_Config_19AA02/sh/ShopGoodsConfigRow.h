#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/go/GoodsRefreshType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimitType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShopGoodTag.h"

#define RPG_GAMECORE_SHOPGOODSCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB8DE60)
#define RPG_GAMECORE_SHOPGOODSCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB8CCA0)

namespace RPG::GameCore {
namespace offsets {
struct ShopGoodsConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15628u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurrencyList = 0x10u;
    static constexpr ::std::size_t kField_LimitValue1List = 0x18u;
    static constexpr ::std::size_t kField_OnShelfValue1List = 0x20u;
    static constexpr ::std::size_t kField_CurrencyCostList = 0x28u;
    static constexpr ::std::size_t kField_LimitValue2List = 0x30u;
    static constexpr ::std::size_t kField_OnShelfValue2List = 0x38u;
    static constexpr ::std::size_t kField_ItemID = 0x40u;
    static constexpr ::std::size_t kField_ItemCount = 0x44u;
    static constexpr ::std::size_t kField_RefreshOffset = 0x48u;
    static constexpr ::std::size_t kField_GoodsID = 0x4Cu;
    static constexpr ::std::size_t kField_GoodsSortID = 0x50u;
    static constexpr ::std::size_t kField_IsNew = 0x54u;
    static constexpr ::std::size_t kField_IsLimitedTimePurchase = 0x55u;
    static constexpr ::std::size_t kField_IsOnSale = 0x56u;
    static constexpr ::std::size_t kField_OnShelfType1 = 0x58u;
    static constexpr ::std::size_t kField_CycleDays = 0x5Cu;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x60u;
    static constexpr ::std::size_t kField_TagParam = 0x64u;
    static constexpr ::std::size_t kField_ScheduleDataID = 0x68u;
    static constexpr ::std::size_t kField_OnShelfType2 = 0x6Cu;
    static constexpr ::std::size_t kField_LimitType2 = 0x70u;
    static constexpr ::std::size_t kField_ItemGroupID = 0x74u;
    static constexpr ::std::size_t kField_LimitType1 = 0x78u;
    static constexpr ::std::size_t kField_Level = 0x7Cu;
    static constexpr ::std::size_t kField_TagType = 0x80u;
    static constexpr ::std::size_t kField_ShopID = 0x84u;
    static constexpr ::std::size_t kField_Rank = 0x88u;
    static constexpr ::std::size_t kField_RefreshType = 0x8Cu;
    static constexpr ::std::size_t kField_LimitTimes = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB8DE60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB8CCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShopGoodsConfigRow_TypeDefinitionIndex = 15628u;
#pragma pack(push, 1)
class ShopGoodsConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CurrencyList; // 0x10
    ::Il2CppArray<::System::UInt32>* LimitValue1List; // 0x18
    ::Il2CppArray<::System::UInt32>* OnShelfValue1List; // 0x20
    ::Il2CppArray<::System::UInt32>* CurrencyCostList; // 0x28
    ::Il2CppArray<::System::UInt32>* LimitValue2List; // 0x30
    ::Il2CppArray<::System::UInt32>* OnShelfValue2List; // 0x38
    ::System::UInt32 ItemID; // 0x40
    ::System::UInt32 ItemCount; // 0x44
    ::System::Int32 RefreshOffset; // 0x48
    ::System::UInt32 GoodsID; // 0x4C
    ::System::UInt32 GoodsSortID; // 0x50
    ::System::Boolean IsNew; // 0x54
    ::System::Boolean IsLimitedTimePurchase; // 0x55
    ::System::Boolean IsOnSale; // 0x56
    ::std::uint8_t _pad_0x57[0x1];
    ::RPG::GameCore::LimitType OnShelfType1; // 0x58
    ::System::UInt32 CycleDays; // 0x5C
    ::System::UInt32 ActivityModuleID; // 0x60
    ::System::UInt32 TagParam; // 0x64
    ::System::UInt32 ScheduleDataID; // 0x68
    ::RPG::GameCore::LimitType OnShelfType2; // 0x6C
    ::RPG::GameCore::LimitType LimitType2; // 0x70
    ::System::UInt32 ItemGroupID; // 0x74
    ::RPG::GameCore::LimitType LimitType1; // 0x78
    ::System::UInt32 Level; // 0x7C
    ::RPG::GameCore::ShopGoodTag TagType; // 0x80
    ::System::UInt32 ShopID; // 0x84
    ::System::UInt32 Rank; // 0x88
    ::RPG::GameCore::GoodsRefreshType RefreshType; // 0x8C
    ::System::UInt32 LimitTimes; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB8DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOPGOODSCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOPGOODSCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShopGoodsConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB8CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShopGoodsConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOPGOODSCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShopGoodsConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOPGOODSCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShopGoodsConfigRow) == 0x98, "ShopGoodsConfigRow size mismatch");
static_assert(offsetof(ShopGoodsConfigRow, CurrencyList) == 0x10, "ShopGoodsConfigRow.CurrencyList offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, LimitValue1List) == 0x18, "ShopGoodsConfigRow.LimitValue1List offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, OnShelfValue1List) == 0x20, "ShopGoodsConfigRow.OnShelfValue1List offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, CurrencyCostList) == 0x28, "ShopGoodsConfigRow.CurrencyCostList offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, LimitValue2List) == 0x30, "ShopGoodsConfigRow.LimitValue2List offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, OnShelfValue2List) == 0x38, "ShopGoodsConfigRow.OnShelfValue2List offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, ItemID) == 0x40, "ShopGoodsConfigRow.ItemID offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, ItemCount) == 0x44, "ShopGoodsConfigRow.ItemCount offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, RefreshOffset) == 0x48, "ShopGoodsConfigRow.RefreshOffset offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, GoodsID) == 0x4C, "ShopGoodsConfigRow.GoodsID offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, GoodsSortID) == 0x50, "ShopGoodsConfigRow.GoodsSortID offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, IsNew) == 0x54, "ShopGoodsConfigRow.IsNew offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, IsLimitedTimePurchase) == 0x55, "ShopGoodsConfigRow.IsLimitedTimePurchase offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, IsOnSale) == 0x56, "ShopGoodsConfigRow.IsOnSale offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, OnShelfType1) == 0x58, "ShopGoodsConfigRow.OnShelfType1 offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, CycleDays) == 0x5C, "ShopGoodsConfigRow.CycleDays offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, ActivityModuleID) == 0x60, "ShopGoodsConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, TagParam) == 0x64, "ShopGoodsConfigRow.TagParam offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, ScheduleDataID) == 0x68, "ShopGoodsConfigRow.ScheduleDataID offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, OnShelfType2) == 0x6C, "ShopGoodsConfigRow.OnShelfType2 offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, LimitType2) == 0x70, "ShopGoodsConfigRow.LimitType2 offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, ItemGroupID) == 0x74, "ShopGoodsConfigRow.ItemGroupID offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, LimitType1) == 0x78, "ShopGoodsConfigRow.LimitType1 offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, Level) == 0x7C, "ShopGoodsConfigRow.Level offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, TagType) == 0x80, "ShopGoodsConfigRow.TagType offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, ShopID) == 0x84, "ShopGoodsConfigRow.ShopID offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, Rank) == 0x88, "ShopGoodsConfigRow.Rank offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, RefreshType) == 0x8C, "ShopGoodsConfigRow.RefreshType offset mismatch");
static_assert(offsetof(ShopGoodsConfigRow, LimitTimes) == 0x90, "ShopGoodsConfigRow.LimitTimes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
