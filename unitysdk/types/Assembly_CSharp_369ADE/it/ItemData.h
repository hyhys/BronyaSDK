#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/it/ItemData__ItemFlag.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/un/UniqueItemKey.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE743610)
#define RPG_CLIENT_ITEMDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE760930)
#define RPG_CLIENT_ITEMDATA_TRYCREATEITEMDATA_OFFSET UNITYSDK_OFFSET(0xE7452F0)
#define RPG_CLIENT_ITEMDATA_TRYCREATEITEMDATA_OFFSET_2 UNITYSDK_OFFSET(0xE760830)
#define RPG_CLIENT_ITEMDATA_ISCONFIGIDVALID_OFFSET UNITYSDK_OFFSET(0xE7607D0)
#define RPG_CLIENT_ITEMDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE745670)
#define RPG_CLIENT_ITEMDATA_GETCOMEFROM_OFFSET UNITYSDK_OFFSET(0xE760B40)
#define RPG_CLIENT_ITEMDATA_GETFOODTYPEICONPATH_OFFSET UNITYSDK_OFFSET(0xE760B90)
#define RPG_CLIENT_ITEMDATA_INITFLAGS_OFFSET UNITYSDK_OFFSET(0xE760AB0)
#define RPG_CLIENT_ITEMDATA_GETGENDERCONFIG_OFFSET UNITYSDK_OFFSET(0xE760CC0)
#define RPG_CLIENT_ITEMDATA_GETDEBUGGERDISPLAY_OFFSET UNITYSDK_OFFSET(0xE760DB0)
#define RPG_CLIENT_ITEMDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE761120)
#define RPG_CLIENT_ITEMDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xE761130)
#define RPG_CLIENT_ITEMDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xE761140)
#define RPG_CLIENT_ITEMDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xE761150)
#define RPG_CLIENT_ITEMDATA_GET_UNIQUEKEY_OFFSET UNITYSDK_OFFSET(0xE761160)
#define RPG_CLIENT_ITEMDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0xE731990)
#define RPG_CLIENT_ITEMDATA_GET_ISUNIQUE_OFFSET UNITYSDK_OFFSET(0xE761180)
#define RPG_CLIENT_ITEMDATA_GET_ISPILE_OFFSET UNITYSDK_OFFSET(0xE743670)
#define RPG_CLIENT_ITEMDATA_GET_USEMETHOD_OFFSET UNITYSDK_OFFSET(0xE761210)
#define RPG_CLIENT_ITEMDATA_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xE73D5D0)
#define RPG_CLIENT_ITEMDATA_GET_ITEMMAINTYPE_OFFSET UNITYSDK_OFFSET(0xE73B9B0)
#define RPG_CLIENT_ITEMDATA_GET_ITEMSUBTYPE_OFFSET UNITYSDK_OFFSET(0xE73D580)
#define RPG_CLIENT_ITEMDATA_GET_INVENTORYDISPLAYTAG_OFFSET UNITYSDK_OFFSET(0xE73D9A0)
#define RPG_CLIENT_ITEMDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE731940)
#define RPG_CLIENT_ITEMDATA_GET_ITEMRARITY_OFFSET UNITYSDK_OFFSET(0xE761300)
#define RPG_CLIENT_ITEMDATA_GET_PURPOSETYPE_OFFSET UNITYSDK_OFFSET(0xE761350)
#define RPG_CLIENT_ITEMDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE7613A0)
#define RPG_CLIENT_ITEMDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE761410)
#define RPG_CLIENT_ITEMDATA_GET_BGDESC_OFFSET UNITYSDK_OFFSET(0xE761480)
#define RPG_CLIENT_ITEMDATA_GET_ITEMAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xE7614F0)
#define RPG_CLIENT_ITEMDATA_GET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0xE761540)
#define RPG_CLIENT_ITEMDATA_GET_ITEMDESC_OFFSET UNITYSDK_OFFSET(0xE7615B0)
#define RPG_CLIENT_ITEMDATA_GET_ITEMBGDESC_OFFSET UNITYSDK_OFFSET(0xE761620)
#define RPG_CLIENT_ITEMDATA_GET_PILELIMIT_OFFSET UNITYSDK_OFFSET(0xE761690)
#define RPG_CLIENT_ITEMDATA_GET_ITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xE7616E0)
#define RPG_CLIENT_ITEMDATA_GET_ITEMFIGUREICONPATH_OFFSET UNITYSDK_OFFSET(0xE761750)
#define RPG_CLIENT_ITEMDATA_GET_ITEMCURRENCYICONPATH_OFFSET UNITYSDK_OFFSET(0xE7617C0)
#define RPG_CLIENT_ITEMDATA_GET_RETURNITEMIDLIST_OFFSET UNITYSDK_OFFSET(0xE761830)
#define RPG_CLIENT_ITEMDATA_GET_ISSHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xE745560)
#define RPG_CLIENT_ITEMDATA_GET_ITEMGROUP_OFFSET UNITYSDK_OFFSET(0xE74D320)
#define RPG_CLIENT_ITEMDATA_GET_USEDATAID_OFFSET UNITYSDK_OFFSET(0xE761880)
#define RPG_CLIENT_ITEMDATA_GET_CUSTOMDATALIST_OFFSET UNITYSDK_OFFSET(0xE7618D0)
#define RPG_CLIENT_ITEMDATA_GET_ISAUTOUSE_OFFSET UNITYSDK_OFFSET(0xE761920)
#define RPG_CLIENT_ITEMDATA_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xE7619A0)
#define RPG_CLIENT_ITEMDATA_SET_COUNT_OFFSET UNITYSDK_OFFSET(0xE7619B0)
#define RPG_CLIENT_ITEMDATA_GET_PLATFORMS_OFFSET UNITYSDK_OFFSET(0xE7619C0)
#define RPG_CLIENT_ITEMDATA_GET_DELCOUNT_OFFSET UNITYSDK_OFFSET(0xE7619D0)
#define RPG_CLIENT_ITEMDATA_SET_DELCOUNT_OFFSET UNITYSDK_OFFSET(0xE7619E0)
#define RPG_CLIENT_ITEMDATA_GET_COUNTAFTERDELETE_OFFSET UNITYSDK_OFFSET(0xE73AF60)
#define RPG_CLIENT_ITEMDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xE7619F0)
#define RPG_CLIENT_ITEMDATA_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xE761A00)
#define RPG_CLIENT_ITEMDATA_GET_EXPIREDTIME_OFFSET UNITYSDK_OFFSET(0xE761A10)
#define RPG_CLIENT_ITEMDATA_SET_EXPIREDTIME_OFFSET UNITYSDK_OFFSET(0xE761A20)
#define RPG_CLIENT_ITEMDATA_GET_FLAG_OFFSET UNITYSDK_OFFSET(0xE761A30)
#define RPG_CLIENT_ITEMDATA_SET_FLAG_OFFSET UNITYSDK_OFFSET(0xE761A40)
#define RPG_CLIENT_ITEMDATA_GET_ISVIRTUAL_OFFSET UNITYSDK_OFFSET(0xE740530)
#define RPG_CLIENT_ITEMDATA_GET_ISUSABLE_OFFSET UNITYSDK_OFFSET(0xE761A50)
#define RPG_CLIENT_ITEMDATA_GET_ISSELLABLE_OFFSET UNITYSDK_OFFSET(0xE761AA0)
#define RPG_CLIENT_ITEMDATA_GET_VISIBLEPREDICATE_OFFSET UNITYSDK_OFFSET(0xE761260)

namespace RPG::Client {
namespace offsets {
struct ItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68825u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Platforms_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DelCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Flag_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_UniqueKey_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsNew_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_IsFavorite = 0x45u;
    static constexpr ::std::size_t kField_m_ExpiredTime_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ConfigID_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE743610u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE760930u;
    static constexpr ::std::uintptr_t kRva_TryCreateItemData = 0xE7452F0u;
    static constexpr ::std::uintptr_t kRva_TryCreateItemData_2 = 0xE760830u;
    static constexpr ::std::uintptr_t kRva_m_IsConfigIDValid = 0xE7607D0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE745670u;
    static constexpr ::std::uintptr_t kRva_GetComeFrom = 0xE760B40u;
    static constexpr ::std::uintptr_t kRva_GetFoodTypeIconPath = 0xE760B90u;
    static constexpr ::std::uintptr_t kRva_m_InitFlags = 0xE760AB0u;
    static constexpr ::std::uintptr_t kRva_m_GetGenderConfig = 0xE760CC0u;
    static constexpr ::std::uintptr_t kRva_m_GetDebuggerDisplay = 0xE760DB0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE761120u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xE761130u;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xE761140u;
    static constexpr ::std::uintptr_t kRva_set_ConfigID = 0xE761150u;
    static constexpr ::std::uintptr_t kRva_get_UniqueKey = 0xE761160u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xE731990u;
    static constexpr ::std::uintptr_t kRva_get_IsUnique = 0xE761180u;
    static constexpr ::std::uintptr_t kRva_get_IsPile = 0xE743670u;
    static constexpr ::std::uintptr_t kRva_get_UseMethod = 0xE761210u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xE73D5D0u;
    static constexpr ::std::uintptr_t kRva_get_ItemMainType = 0xE73B9B0u;
    static constexpr ::std::uintptr_t kRva_get_ItemSubType = 0xE73D580u;
    static constexpr ::std::uintptr_t kRva_get_InventoryDisplayTag = 0xE73D9A0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE731940u;
    static constexpr ::std::uintptr_t kRva_get_ItemRarity = 0xE761300u;
    static constexpr ::std::uintptr_t kRva_get_PurposeType = 0xE761350u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE7613A0u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE761410u;
    static constexpr ::std::uintptr_t kRva_get_BGDesc = 0xE761480u;
    static constexpr ::std::uintptr_t kRva_get_ItemAvatarIconPath = 0xE7614F0u;
    static constexpr ::std::uintptr_t kRva_get_ItemName = 0xE761540u;
    static constexpr int kSlot_get_ItemName = 5;
    static constexpr ::std::uintptr_t kRva_get_ItemDesc = 0xE7615B0u;
    static constexpr ::std::uintptr_t kRva_get_ItemBGDesc = 0xE761620u;
    static constexpr ::std::uintptr_t kRva_get_PileLimit = 0xE761690u;
    static constexpr ::std::uintptr_t kRva_get_ItemIconPath = 0xE7616E0u;
    static constexpr int kSlot_get_ItemIconPath = 6;
    static constexpr ::std::uintptr_t kRva_get_ItemFigureIconPath = 0xE761750u;
    static constexpr int kSlot_get_ItemFigureIconPath = 7;
    static constexpr ::std::uintptr_t kRva_get_ItemCurrencyIconPath = 0xE7617C0u;
    static constexpr int kSlot_get_ItemCurrencyIconPath = 8;
    static constexpr ::std::uintptr_t kRva_get_ReturnItemIDList = 0xE761830u;
    static constexpr ::std::uintptr_t kRva_get_IsShowRedDot = 0xE745560u;
    static constexpr ::std::uintptr_t kRva_get_ItemGroup = 0xE74D320u;
    static constexpr ::std::uintptr_t kRva_get_UseDataID = 0xE761880u;
    static constexpr ::std::uintptr_t kRva_get_CustomDataList = 0xE7618D0u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoUse = 0xE761920u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xE7619A0u;
    static constexpr ::std::uintptr_t kRva_set_Count = 0xE7619B0u;
    static constexpr ::std::uintptr_t kRva_get_Platforms = 0xE7619C0u;
    static constexpr ::std::uintptr_t kRva_get_DelCount = 0xE7619D0u;
    static constexpr ::std::uintptr_t kRva_set_DelCount = 0xE7619E0u;
    static constexpr ::std::uintptr_t kRva_get_CountAfterDelete = 0xE73AF60u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xE7619F0u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xE761A00u;
    static constexpr ::std::uintptr_t kRva_get_ExpiredTime = 0xE761A10u;
    static constexpr ::std::uintptr_t kRva_set_ExpiredTime = 0xE761A20u;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0xE761A30u;
    static constexpr ::std::uintptr_t kRva_set_Flag = 0xE761A40u;
    static constexpr ::std::uintptr_t kRva_get_IsVirtual = 0xE740530u;
    static constexpr ::std::uintptr_t kRva_get_IsUsable = 0xE761A50u;
    static constexpr ::std::uintptr_t kRva_get_IsSellable = 0xE761AA0u;
    static constexpr ::std::uintptr_t kRva_get_u_VisiblePredicate = 0xE761260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemData_TypeDefinitionIndex = 68825u;
#pragma pack(push, 1)
class ItemData : public ::Il2CppObject {
public:
    using ItemFlag = ::RPG::Client::ItemData__ItemFlag;
    using ProductPlatformType = ::RPG::Client::ItemData__ProductPlatformType;
    ::Il2CppObject* m_Platforms_k_u_BackingField; // 0x10
    ::RPG::GameCore::ItemRow* m_Row_k_u_BackingField; // 0x18
    ::System::UInt32 m_DelCount_k_u_BackingField; // 0x20
    ::RPG::Client::ItemData__ItemFlag m_Flag_k_u_BackingField; // 0x24
    ::RPG::Client::UniqueItemKey m_UniqueKey_k_u_BackingField; // 0x28
    ::System::UInt32 m_Count_k_u_BackingField; // 0x40
    ::System::Boolean m_IsNew_k_u_BackingField; // 0x44
    ::System::Boolean IsFavorite; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::System::UInt64 m_ExpiredTime_k_u_BackingField; // 0x48
    ::System::UInt32 m_ConfigID_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE743610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::UniqueItemKey, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE760930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::RPG::Client::UniqueItemKey a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::UniqueItemKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryCreateItemData = ::RPG::Client::ItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreateItemData { static constexpr ::std::uintptr_t rva = 0xE7452F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateItemData"; using Fn = Fn_TryCreateItemData; };
    static ::RPG::Client::ItemData* TryCreateItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_TRYCREATEITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_TRYCREATEITEMDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryCreateItemData_2 = ::RPG::Client::ItemData* (*)(::System::UInt32, ::RPG::Client::UniqueItemKey, const ::MethodInfo*);
    struct Hook_TryCreateItemData_2 { static constexpr ::std::uintptr_t rva = 0xE760830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateItemData"; using Fn = Fn_TryCreateItemData_2; };
    static ::RPG::Client::ItemData* TryCreateItemData_2(::System::UInt32 a1, ::RPG::Client::UniqueItemKey a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_TRYCREATEITEMDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(::System::UInt32, ::RPG::Client::UniqueItemKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_TRYCREATEITEMDATA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsConfigIDValid = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsConfigIDValid { static constexpr ::std::uintptr_t rva = 0xE7607D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsConfigIDValid"; using Fn = Fn_m_IsConfigIDValid; };
    static ::System::Boolean m_IsConfigIDValid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_ISCONFIGIDVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_ISCONFIGIDVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::MKBLHJNNPEF*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE745670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::MKBLHJNNPEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKBLHJNNPEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComeFrom = ::Il2CppList<::RPG::GameCore::ItemComefromRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComeFrom { static constexpr ::std::uintptr_t rva = 0xE760B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComeFrom"; using Fn = Fn_GetComeFrom; };
    ::Il2CppList<::RPG::GameCore::ItemComefromRow*>* GetComeFrom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GETCOMEFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemComefromRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GETCOMEFROM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFoodTypeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFoodTypeIconPath { static constexpr ::std::uintptr_t rva = 0xE760B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFoodTypeIconPath"; using Fn = Fn_GetFoodTypeIconPath; };
    ::System::String* GetFoodTypeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GETFOODTYPEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GETFOODTYPEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFlags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFlags { static constexpr ::std::uintptr_t rva = 0xE760AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFlags"; using Fn = Fn_m_InitFlags; };
    ::System::Void m_InitFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_INITFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_INITFLAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGenderConfig = ::OKEFHOAGJGH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetGenderConfig { static constexpr ::std::uintptr_t rva = 0xE760CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGenderConfig"; using Fn = Fn_m_GetGenderConfig; };
    ::OKEFHOAGJGH* m_GetGenderConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GETGENDERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKEFHOAGJGH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GETGENDERCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDebuggerDisplay = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDebuggerDisplay { static constexpr ::std::uintptr_t rva = 0xE760DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDebuggerDisplay"; using Fn = Fn_m_GetDebuggerDisplay; };
    ::System::String* m_GetDebuggerDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GETDEBUGGERDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GETDEBUGGERDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::ItemRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE761120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::ItemRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::ItemRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xE761130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::ItemRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xE761140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConfigID { static constexpr ::std::uintptr_t rva = 0xE761150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigID"; using Fn = Fn_set_ConfigID; };
    ::System::Void set_ConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_SET_CONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_SET_CONFIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueKey = ::RPG::Client::UniqueItemKey (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueKey { static constexpr ::std::uintptr_t rva = 0xE761160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueKey"; using Fn = Fn_get_UniqueKey; };
    ::RPG::Client::UniqueItemKey get_UniqueKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_UNIQUEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UniqueItemKey (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_UNIQUEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xE731990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnique = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnique { static constexpr ::std::uintptr_t rva = 0xE761180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnique"; using Fn = Fn_get_IsUnique; };
    ::System::Boolean get_IsUnique(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ISUNIQUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ISUNIQUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPile { static constexpr ::std::uintptr_t rva = 0xE743670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPile"; using Fn = Fn_get_IsPile; };
    ::System::Boolean get_IsPile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ISPILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ISPILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseMethod = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseMethod { static constexpr ::std::uintptr_t rva = 0xE761210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseMethod"; using Fn = Fn_get_UseMethod; };
    ::System::UInt32 get_UseMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_USEMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_USEMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xE73D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemMainType = ::RPG::GameCore::ItemMainType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemMainType { static constexpr ::std::uintptr_t rva = 0xE73B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemMainType"; using Fn = Fn_get_ItemMainType; };
    ::RPG::GameCore::ItemMainType get_ItemMainType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ITEMMAINTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemMainType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ITEMMAINTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemSubType = ::RPG::GameCore::ItemSubType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemSubType { static constexpr ::std::uintptr_t rva = 0xE73D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemSubType"; using Fn = Fn_get_ItemSubType; };
    ::RPG::GameCore::ItemSubType get_ItemSubType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ITEMSUBTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemSubType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ITEMSUBTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InventoryDisplayTag = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InventoryDisplayTag { static constexpr ::std::uintptr_t rva = 0xE73D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InventoryDisplayTag"; using Fn = Fn_get_InventoryDisplayTag; };
    ::System::UInt32 get_InventoryDisplayTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_INVENTORYDISPLAYTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_INVENTORYDISPLAYTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE731940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemRarity = ::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRarity { static constexpr ::std::uintptr_t rva = 0xE761300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemRarity"; using Fn = Fn_get_ItemRarity; };
    ::RPG::GameCore::ItemRarity get_ItemRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ITEMRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ITEMRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PurposeType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PurposeType { static constexpr ::std::uintptr_t rva = 0xE761350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PurposeType"; using Fn = Fn_get_PurposeType; };
    ::System::UInt32 get_PurposeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_PURPOSETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_PURPOSETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE7613A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE761410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGDesc { static constexpr ::std::uintptr_t rva = 0xE761480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGDesc"; using Fn = Fn_get_BGDesc; };
    ::RPG::Client::TextID get_BGDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_BGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_BGDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemAvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemAvatarIconPath { static constexpr ::std::uintptr_t rva = 0xE7614F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemAvatarIconPath"; using Fn = Fn_get_ItemAvatarIconPath; };
    ::System::String* get_ItemAvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ITEMAVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ITEMAVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemName { static constexpr ::std::uintptr_t rva = 0xE761540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ItemName"; using Fn = Fn_get_ItemName; };
    ::RPG::Client::TextID get_ItemName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ITEMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ITEMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ItemName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ItemDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemDesc { static constexpr ::std::uintptr_t rva = 0xE7615B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemDesc"; using Fn = Fn_get_ItemDesc; };
    ::RPG::Client::TextID get_ItemDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ITEMDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ITEMDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemBGDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemBGDesc { static constexpr ::std::uintptr_t rva = 0xE761620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemBGDesc"; using Fn = Fn_get_ItemBGDesc; };
    ::RPG::Client::TextID get_ItemBGDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ITEMBGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ITEMBGDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PileLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PileLimit { static constexpr ::std::uintptr_t rva = 0xE761690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PileLimit"; using Fn = Fn_get_PileLimit; };
    ::System::UInt32 get_PileLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_PILELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_PILELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIconPath { static constexpr ::std::uintptr_t rva = 0xE7616E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ItemIconPath"; using Fn = Fn_get_ItemIconPath; };
    ::System::String* get_ItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ITEMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ItemIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ItemFigureIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemFigureIconPath { static constexpr ::std::uintptr_t rva = 0xE761750u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ItemFigureIconPath"; using Fn = Fn_get_ItemFigureIconPath; };
    ::System::String* get_ItemFigureIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ITEMFIGUREICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ITEMFIGUREICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ItemFigureIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ItemCurrencyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCurrencyIconPath { static constexpr ::std::uintptr_t rva = 0xE7617C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ItemCurrencyIconPath"; using Fn = Fn_get_ItemCurrencyIconPath; };
    ::System::String* get_ItemCurrencyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ITEMCURRENCYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ITEMCURRENCYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ItemCurrencyIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ReturnItemIDList = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnItemIDList { static constexpr ::std::uintptr_t rva = 0xE761830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReturnItemIDList"; using Fn = Fn_get_ReturnItemIDList; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_ReturnItemIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_RETURNITEMIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_RETURNITEMIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowRedDot { static constexpr ::std::uintptr_t rva = 0xE745560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowRedDot"; using Fn = Fn_get_IsShowRedDot; };
    ::System::Boolean get_IsShowRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ISSHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ISSHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemGroup = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemGroup { static constexpr ::std::uintptr_t rva = 0xE74D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemGroup"; using Fn = Fn_get_ItemGroup; };
    ::System::UInt32 get_ItemGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ITEMGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ITEMGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseDataID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseDataID { static constexpr ::std::uintptr_t rva = 0xE761880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseDataID"; using Fn = Fn_get_UseDataID; };
    ::System::UInt32 get_UseDataID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_USEDATAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_USEDATAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomDataList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomDataList { static constexpr ::std::uintptr_t rva = 0xE7618D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomDataList"; using Fn = Fn_get_CustomDataList; };
    ::Il2CppArray<::System::UInt32>* get_CustomDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_CUSTOMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_CUSTOMDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAutoUse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoUse { static constexpr ::std::uintptr_t rva = 0xE761920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAutoUse"; using Fn = Fn_get_IsAutoUse; };
    ::System::Boolean get_IsAutoUse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ISAUTOUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ISAUTOUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xE7619A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::UInt32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0xE7619B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Platforms = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Platforms { static constexpr ::std::uintptr_t rva = 0xE7619C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Platforms"; using Fn = Fn_get_Platforms; };
    ::Il2CppObject* get_Platforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_PLATFORMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_PLATFORMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DelCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelCount { static constexpr ::std::uintptr_t rva = 0xE7619D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DelCount"; using Fn = Fn_get_DelCount; };
    ::System::UInt32 get_DelCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_DELCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_DELCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DelCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DelCount { static constexpr ::std::uintptr_t rva = 0xE7619E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DelCount"; using Fn = Fn_set_DelCount; };
    ::System::Void set_DelCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_SET_DELCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_SET_DELCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CountAfterDelete = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountAfterDelete { static constexpr ::std::uintptr_t rva = 0xE73AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountAfterDelete"; using Fn = Fn_get_CountAfterDelete; };
    ::System::Int64 get_CountAfterDelete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_COUNTAFTERDELETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_COUNTAFTERDELETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xE7619F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xE761A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpiredTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpiredTime { static constexpr ::std::uintptr_t rva = 0xE761A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpiredTime"; using Fn = Fn_get_ExpiredTime; };
    ::System::UInt64 get_ExpiredTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_EXPIREDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_EXPIREDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpiredTime = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_ExpiredTime { static constexpr ::std::uintptr_t rva = 0xE761A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpiredTime"; using Fn = Fn_set_ExpiredTime; };
    ::System::Void set_ExpiredTime(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_SET_EXPIREDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_SET_EXPIREDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Flag = ::RPG::Client::ItemData__ItemFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0xE761A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::RPG::Client::ItemData__ItemFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData__ItemFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Flag = ::System::Void (*)(void*, ::RPG::Client::ItemData__ItemFlag, const ::MethodInfo*);
    struct Hook_set_Flag { static constexpr ::std::uintptr_t rva = 0xE761A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Flag"; using Fn = Fn_set_Flag; };
    ::System::Void set_Flag(::RPG::Client::ItemData__ItemFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_SET_FLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData__ItemFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_SET_FLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVirtual = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVirtual { static constexpr ::std::uintptr_t rva = 0xE740530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVirtual"; using Fn = Fn_get_IsVirtual; };
    ::System::Boolean get_IsVirtual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ISVIRTUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ISVIRTUAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUsable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUsable { static constexpr ::std::uintptr_t rva = 0xE761A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUsable"; using Fn = Fn_get_IsUsable; };
    ::System::Boolean get_IsUsable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ISUSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ISUSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSellable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSellable { static constexpr ::std::uintptr_t rva = 0xE761AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSellable"; using Fn = Fn_get_IsSellable; };
    ::System::Boolean get_IsSellable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_ISSELLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_ISSELLABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_VisiblePredicate = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_VisiblePredicate { static constexpr ::std::uintptr_t rva = 0xE761260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__VisiblePredicate"; using Fn = Fn_get_u_VisiblePredicate; };
    ::Il2CppObject* get_u_VisiblePredicate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMDATA_GET_VISIBLEPREDICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMDATA_GET_VISIBLEPREDICATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemData) == 0x58, "ItemData size mismatch");
static_assert(offsetof(ItemData, m_Platforms_k_u_BackingField) == 0x10, "ItemData.m_Platforms_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemData, m_Row_k_u_BackingField) == 0x18, "ItemData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemData, m_DelCount_k_u_BackingField) == 0x20, "ItemData.m_DelCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemData, m_Flag_k_u_BackingField) == 0x24, "ItemData.m_Flag_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemData, m_UniqueKey_k_u_BackingField) == 0x28, "ItemData.m_UniqueKey_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemData, m_Count_k_u_BackingField) == 0x40, "ItemData.m_Count_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemData, m_IsNew_k_u_BackingField) == 0x44, "ItemData.m_IsNew_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemData, IsFavorite) == 0x45, "ItemData.IsFavorite offset mismatch");
static_assert(offsetof(ItemData, m_ExpiredTime_k_u_BackingField) == 0x48, "ItemData.m_ExpiredTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemData, m_ConfigID_k_u_BackingField) == 0x50, "ItemData.m_ConfigID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
