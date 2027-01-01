#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightShopGood.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightElationGoodsType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_CTOR_OFFSET UNITYSDK_OFFSET(0xE61D8D0)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_CREATEEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE61DA50)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_CREATECONSUMABLEITEMDATA_OFFSET UNITYSDK_OFFSET(0xE61DBA0)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GETFORGECONFIG_OFFSET UNITYSDK_OFFSET(0xE61DCA0)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0xE61DD50)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE61DD60)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ISEQUIP_OFFSET UNITYSDK_OFFSET(0xE61DD70)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ISCONSUMABLE_OFFSET UNITYSDK_OFFSET(0xE61DDC0)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ISFORGE_OFFSET UNITYSDK_OFFSET(0xE61DE10)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_EQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE61DE60)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_CONSUMABLEITEMDATA_OFFSET UNITYSDK_OFFSET(0xE61DE70)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_FORGECONFIG_OFFSET UNITYSDK_OFFSET(0xE61DE80)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xE61DE90)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE61DEA0)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_GOODDESC_OFFSET UNITYSDK_OFFSET(0xE61DF20)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_SET_GOODDESC_OFFSET UNITYSDK_OFFSET(0xE61DF30)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_SHOPICON_OFFSET UNITYSDK_OFFSET(0xE61DF40)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_GOODTYPE_OFFSET UNITYSDK_OFFSET(0xE61DFB0)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ELATIONGOODTYPE_OFFSET UNITYSDK_OFFSET(0xE61E000)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_SET_ELATIONGOODTYPE_OFFSET UNITYSDK_OFFSET(0xE61E010)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ISUPGRADEGOOD_OFFSET UNITYSDK_OFFSET(0xE61E020)
#define RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_SET_ISUPGRADEGOOD_OFFSET UNITYSDK_OFFSET(0xE61E030)

namespace RPG::Client {
namespace offsets {
struct GridFightShopElationLaughPointGood_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68145u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConsumableItemData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EquipItemData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ForgeConfig_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ItemConfig_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_GoodDesc_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ElationGoodType_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_IsUpgradeGood_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_GoodsID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE61D8D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateEquipItemData = 0xE61DA50u;
    static constexpr ::std::uintptr_t kRva_m_CreateConsumableItemData = 0xE61DBA0u;
    static constexpr ::std::uintptr_t kRva_m_GetForgeConfig = 0xE61DCA0u;
    static constexpr ::std::uintptr_t kRva_get_GoodsID = 0xE61DD50u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xE61DD60u;
    static constexpr ::std::uintptr_t kRva_get_IsEquip = 0xE61DD70u;
    static constexpr ::std::uintptr_t kRva_get_IsConsumable = 0xE61DDC0u;
    static constexpr ::std::uintptr_t kRva_get_IsForge = 0xE61DE10u;
    static constexpr ::std::uintptr_t kRva_get_EquipItemData = 0xE61DE60u;
    static constexpr ::std::uintptr_t kRva_get_ConsumableItemData = 0xE61DE70u;
    static constexpr ::std::uintptr_t kRva_get_ForgeConfig = 0xE61DE80u;
    static constexpr ::std::uintptr_t kRva_get_ItemConfig = 0xE61DE90u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE61DEA0u;
    static constexpr ::std::uintptr_t kRva_get_GoodDesc = 0xE61DF20u;
    static constexpr ::std::uintptr_t kRva_set_GoodDesc = 0xE61DF30u;
    static constexpr ::std::uintptr_t kRva_get_ShopIcon = 0xE61DF40u;
    static constexpr int kSlot_get_ShopIcon = 6;
    static constexpr ::std::uintptr_t kRva_get_GoodType = 0xE61DFB0u;
    static constexpr int kSlot_get_GoodType = 5;
    static constexpr ::std::uintptr_t kRva_get_ElationGoodType = 0xE61E000u;
    static constexpr ::std::uintptr_t kRva_set_ElationGoodType = 0xE61E010u;
    static constexpr ::std::uintptr_t kRva_get_IsUpgradeGood = 0xE61E020u;
    static constexpr ::std::uintptr_t kRva_set_IsUpgradeGood = 0xE61E030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShopElationLaughPointGood_TypeDefinitionIndex = 68145u;
#pragma pack(push, 1)
class GridFightShopElationLaughPointGood : public ::RPG::Client::GridFightShopGood {
public:
    ::RPG::Client::GridFightConsumableItemData* m_ConsumableItemData_k_u_BackingField; // 0x20
    ::RPG::Client::GridFightEquipItemData* m_EquipItemData_k_u_BackingField; // 0x28
    ::RPG::Client::GridFightForgeConfig* m_ForgeConfig_k_u_BackingField; // 0x30
    ::RPG::Client::GridFightItemConfig* m_ItemConfig_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_GoodDesc_k_u_BackingField; // 0x40
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x50
    ::RPG::GameCore::GridFightElationGoodsType m_ElationGoodType_k_u_BackingField; // 0x54
    ::System::Boolean m_IsUpgradeGood_k_u_BackingField; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::UInt32 m_GoodsID_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HDEIAANGMDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE61D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HDEIAANGMDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDEIAANGMDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateEquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateEquipItemData { static constexpr ::std::uintptr_t rva = 0xE61DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEquipItemData"; using Fn = Fn_m_CreateEquipItemData; };
    static ::RPG::Client::GridFightEquipItemData* m_CreateEquipItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_CREATEEQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_CREATEEQUIPITEMDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateConsumableItemData = ::RPG::Client::GridFightConsumableItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateConsumableItemData { static constexpr ::std::uintptr_t rva = 0xE61DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateConsumableItemData"; using Fn = Fn_m_CreateConsumableItemData; };
    static ::RPG::Client::GridFightConsumableItemData* m_CreateConsumableItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_CREATECONSUMABLEITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_CREATECONSUMABLEITEMDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetForgeConfig = ::RPG::Client::GridFightForgeConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetForgeConfig { static constexpr ::std::uintptr_t rva = 0xE61DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetForgeConfig"; using Fn = Fn_m_GetForgeConfig; };
    static ::RPG::Client::GridFightForgeConfig* m_GetForgeConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GETFORGECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GETFORGECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_GoodsID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodsID { static constexpr ::std::uintptr_t rva = 0xE61DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodsID"; using Fn = Fn_get_GoodsID; };
    ::System::UInt32 get_GoodsID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_GOODSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_GOODSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xE61DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEquip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEquip { static constexpr ::std::uintptr_t rva = 0xE61DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEquip"; using Fn = Fn_get_IsEquip; };
    ::System::Boolean get_IsEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ISEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ISEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsConsumable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConsumable { static constexpr ::std::uintptr_t rva = 0xE61DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConsumable"; using Fn = Fn_get_IsConsumable; };
    ::System::Boolean get_IsConsumable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ISCONSUMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ISCONSUMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsForge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForge { static constexpr ::std::uintptr_t rva = 0xE61DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForge"; using Fn = Fn_get_IsForge; };
    ::System::Boolean get_IsForge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ISFORGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ISFORGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipItemData { static constexpr ::std::uintptr_t rva = 0xE61DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipItemData"; using Fn = Fn_get_EquipItemData; };
    ::RPG::Client::GridFightEquipItemData* get_EquipItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_EQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_EQUIPITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConsumableItemData = ::RPG::Client::GridFightConsumableItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumableItemData { static constexpr ::std::uintptr_t rva = 0xE61DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumableItemData"; using Fn = Fn_get_ConsumableItemData; };
    ::RPG::Client::GridFightConsumableItemData* get_ConsumableItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_CONSUMABLEITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_CONSUMABLEITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForgeConfig = ::RPG::Client::GridFightForgeConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgeConfig { static constexpr ::std::uintptr_t rva = 0xE61DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForgeConfig"; using Fn = Fn_get_ForgeConfig; };
    ::RPG::Client::GridFightForgeConfig* get_ForgeConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_FORGECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_FORGECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemConfig = ::RPG::Client::GridFightItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemConfig { static constexpr ::std::uintptr_t rva = 0xE61DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemConfig"; using Fn = Fn_get_ItemConfig; };
    ::RPG::Client::GridFightItemConfig* get_ItemConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ITEMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE61DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoodDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodDesc { static constexpr ::std::uintptr_t rva = 0xE61DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodDesc"; using Fn = Fn_get_GoodDesc; };
    ::RPG::Client::TextID get_GoodDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_GOODDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_GOODDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoodDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_GoodDesc { static constexpr ::std::uintptr_t rva = 0xE61DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoodDesc"; using Fn = Fn_set_GoodDesc; };
    ::System::Void set_GoodDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_SET_GOODDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_SET_GOODDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShopIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopIcon { static constexpr ::std::uintptr_t rva = 0xE61DF40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ShopIcon"; using Fn = Fn_get_ShopIcon; };
    ::System::String* get_ShopIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_SHOPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_SHOPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ShopIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_GoodType = ::RPG::Client::GridFightShopGoodType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodType { static constexpr ::std::uintptr_t rva = 0xE61DFB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_GoodType"; using Fn = Fn_get_GoodType; };
    ::RPG::Client::GridFightShopGoodType get_GoodType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_GOODTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightShopGoodType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_GOODTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightShopGoodType CallVirtual_get_GoodType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightShopGoodType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ElationGoodType = ::RPG::GameCore::GridFightElationGoodsType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationGoodType { static constexpr ::std::uintptr_t rva = 0xE61E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationGoodType"; using Fn = Fn_get_ElationGoodType; };
    ::RPG::GameCore::GridFightElationGoodsType get_ElationGoodType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ELATIONGOODTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightElationGoodsType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ELATIONGOODTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElationGoodType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightElationGoodsType, const ::MethodInfo*);
    struct Hook_set_ElationGoodType { static constexpr ::std::uintptr_t rva = 0xE61E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElationGoodType"; using Fn = Fn_set_ElationGoodType; };
    ::System::Void set_ElationGoodType(::RPG::GameCore::GridFightElationGoodsType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_SET_ELATIONGOODTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightElationGoodsType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_SET_ELATIONGOODTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUpgradeGood = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpgradeGood { static constexpr ::std::uintptr_t rva = 0xE61E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpgradeGood"; using Fn = Fn_get_IsUpgradeGood; };
    ::System::Boolean get_IsUpgradeGood(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ISUPGRADEGOOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_GET_ISUPGRADEGOOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUpgradeGood = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUpgradeGood { static constexpr ::std::uintptr_t rva = 0xE61E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUpgradeGood"; using Fn = Fn_set_IsUpgradeGood; };
    ::System::Void set_IsUpgradeGood(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_SET_ISUPGRADEGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPELATIONLAUGHPOINTGOOD_SET_ISUPGRADEGOOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShopElationLaughPointGood) == 0x60, "GridFightShopElationLaughPointGood size mismatch");
static_assert(offsetof(GridFightShopElationLaughPointGood, m_ConsumableItemData_k_u_BackingField) == 0x20, "GridFightShopElationLaughPointGood.m_ConsumableItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopElationLaughPointGood, m_EquipItemData_k_u_BackingField) == 0x28, "GridFightShopElationLaughPointGood.m_EquipItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopElationLaughPointGood, m_ForgeConfig_k_u_BackingField) == 0x30, "GridFightShopElationLaughPointGood.m_ForgeConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopElationLaughPointGood, m_ItemConfig_k_u_BackingField) == 0x38, "GridFightShopElationLaughPointGood.m_ItemConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopElationLaughPointGood, m_GoodDesc_k_u_BackingField) == 0x40, "GridFightShopElationLaughPointGood.m_GoodDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopElationLaughPointGood, m_ItemID_k_u_BackingField) == 0x50, "GridFightShopElationLaughPointGood.m_ItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopElationLaughPointGood, m_ElationGoodType_k_u_BackingField) == 0x54, "GridFightShopElationLaughPointGood.m_ElationGoodType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopElationLaughPointGood, m_IsUpgradeGood_k_u_BackingField) == 0x58, "GridFightShopElationLaughPointGood.m_IsUpgradeGood_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopElationLaughPointGood, m_GoodsID_k_u_BackingField) == 0x5C, "GridFightShopElationLaughPointGood.m_GoodsID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
