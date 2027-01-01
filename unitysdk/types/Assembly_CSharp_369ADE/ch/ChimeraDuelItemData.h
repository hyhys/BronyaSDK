#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERADUELITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD50D0)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDDD4930)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDDD4940)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDDD4990)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDDD4A00)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xDDCE870)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xDDD4A50)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_VENDOR_OFFSET UNITYSDK_OFFSET(0xDDD4AA0)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_SKILLIDS_OFFSET UNITYSDK_OFFSET(0xDDD4AF0)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_EFFECTID_OFFSET UNITYSDK_OFFSET(0xDDD4B40)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_EFFECTDATA_OFFSET UNITYSDK_OFFSET(0xDDCBAB0)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_ISMULTITARGET_OFFSET UNITYSDK_OFFSET(0xDDD4B90)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_SKILLDATA_OFFSET UNITYSDK_OFFSET(0xDDD4C60)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_SHOPICON_OFFSET UNITYSDK_OFFSET(0xDDD4FB0)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_EQUIPMENTICON_OFFSET UNITYSDK_OFFSET(0xDDD5000)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_EQUIPMENTATTACK_OFFSET UNITYSDK_OFFSET(0xDDCACB0)
#define RPG_CLIENT_CHIMERADUELITEMDATA_GET_EQUIPMENTHEALTH_OFFSET UNITYSDK_OFFSET(0xDDCAF50)
#define RPG_CLIENT_CHIMERADUELITEMDATA_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xDDD5050)
#define RPG_CLIENT_CHIMERADUELITEMDATA_TRYGETFIRSTSKILLDATA_OFFSET UNITYSDK_OFFSET(0xDDD5110)
#define RPG_CLIENT_CHIMERADUELITEMDATA_TRYGETSHOPSKILLDATA_OFFSET UNITYSDK_OFFSET(0xDDD52E0)
#define RPG_CLIENT_CHIMERADUELITEMDATA_TRYGETBATTLESKILLDATA_OFFSET UNITYSDK_OFFSET(0xDDD5430)
#define RPG_CLIENT_CHIMERADUELITEMDATA_TRYGETSKILLDATAFORDISPLAY_OFFSET UNITYSDK_OFFSET(0xDDD5580)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65986u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD50D0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDDD4930u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDDD4940u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDDD4990u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDDD4A00u;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xDDCE870u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xDDD4A50u;
    static constexpr ::std::uintptr_t kRva_get_Vendor = 0xDDD4AA0u;
    static constexpr ::std::uintptr_t kRva_get_SkillIDs = 0xDDD4AF0u;
    static constexpr ::std::uintptr_t kRva_get_EffectID = 0xDDD4B40u;
    static constexpr ::std::uintptr_t kRva_get_EffectData = 0xDDCBAB0u;
    static constexpr ::std::uintptr_t kRva_get_IsMultiTarget = 0xDDD4B90u;
    static constexpr ::std::uintptr_t kRva_get_SkillData = 0xDDD4C60u;
    static constexpr ::std::uintptr_t kRva_get_ShopIcon = 0xDDD4FB0u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentIcon = 0xDDD5000u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentAttack = 0xDDCACB0u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentHealth = 0xDDCAF50u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xDDD5050u;
    static constexpr ::std::uintptr_t kRva_m_TryGetFirstSkillData = 0xDDD5110u;
    static constexpr ::std::uintptr_t kRva_TryGetShopSkillData = 0xDDD52E0u;
    static constexpr ::std::uintptr_t kRva_TryGetBattleSkillData = 0xDDD5430u;
    static constexpr ::std::uintptr_t kRva_TryGetSkillDataForDisplay = 0xDDD5580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelItemData_TypeDefinitionIndex = 65986u;
#pragma pack(push, 1)
class ChimeraDuelItemData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraDuelItemData__u_u_c;
    using u_u_c_u_DisplayClass36_0 = ::RPG::Client::ChimeraDuelItemData__u_u_c_u_DisplayClass36_0;
    ::RPG::GameCore::ChimeraDuelItemRow* u_u_Row_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::Client::IChimeraDuelSkillData*>* m_SkillData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDuelItemRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDDD4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDuelItemRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelItemRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDDD4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDDD4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::ChimeraDuelItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDDD4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::ChimeraDuelItemType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Price = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xDDCE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::UInt32 get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xDDD4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Vendor = ::RPG::GameCore::ChimeraDuelItemVendor (*)(void*, const ::MethodInfo*);
    struct Hook_get_Vendor { static constexpr ::std::uintptr_t rva = 0xDDD4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Vendor"; using Fn = Fn_get_Vendor; };
    ::RPG::GameCore::ChimeraDuelItemVendor get_Vendor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_VENDOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelItemVendor (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_VENDOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIDs { static constexpr ::std::uintptr_t rva = 0xDDD4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIDs"; using Fn = Fn_get_SkillIDs; };
    ::Il2CppArray<::System::UInt32>* get_SkillIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_SKILLIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_SKILLIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectID { static constexpr ::std::uintptr_t rva = 0xDDD4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectID"; using Fn = Fn_get_EffectID; };
    ::System::UInt32 get_EffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_EFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_EFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectData = ::FNGKJFAMKLI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectData { static constexpr ::std::uintptr_t rva = 0xDDCBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectData"; using Fn = Fn_get_EffectData; };
    ::FNGKJFAMKLI* get_EffectData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_EFFECTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNGKJFAMKLI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_EFFECTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMultiTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMultiTarget { static constexpr ::std::uintptr_t rva = 0xDDD4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMultiTarget"; using Fn = Fn_get_IsMultiTarget; };
    ::System::Boolean get_IsMultiTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_ISMULTITARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_ISMULTITARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillData = ::Il2CppArray<::RPG::Client::IChimeraDuelSkillData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillData { static constexpr ::std::uintptr_t rva = 0xDDD4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillData"; using Fn = Fn_get_SkillData; };
    ::Il2CppArray<::RPG::Client::IChimeraDuelSkillData*>* get_SkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_SKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::IChimeraDuelSkillData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_SKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopIcon { static constexpr ::std::uintptr_t rva = 0xDDD4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopIcon"; using Fn = Fn_get_ShopIcon; };
    ::System::String* get_ShopIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_SHOPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_SHOPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipmentIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentIcon { static constexpr ::std::uintptr_t rva = 0xDDD5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentIcon"; using Fn = Fn_get_EquipmentIcon; };
    ::System::String* get_EquipmentIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_EQUIPMENTICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_EQUIPMENTICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipmentAttack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentAttack { static constexpr ::std::uintptr_t rva = 0xDDCACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentAttack"; using Fn = Fn_get_EquipmentAttack; };
    ::System::Int32 get_EquipmentAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_EQUIPMENTATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_EQUIPMENTATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipmentHealth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentHealth { static constexpr ::std::uintptr_t rva = 0xDDCAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentHealth"; using Fn = Fn_get_EquipmentHealth; };
    ::System::Int32 get_EquipmentHealth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_GET_EQUIPMENTHEALTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_GET_EQUIPMENTHEALTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::ChimeraDuelItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xDDD5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::ChimeraDuelItemData* TryCreate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_TryGetFirstSkillData = ::RPG::Client::IChimeraDuelSkillData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TryGetFirstSkillData { static constexpr ::std::uintptr_t rva = 0xDDD5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetFirstSkillData"; using Fn = Fn_m_TryGetFirstSkillData; };
    ::RPG::Client::IChimeraDuelSkillData* m_TryGetFirstSkillData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_TRYGETFIRSTSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_TRYGETFIRSTSKILLDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetShopSkillData = ::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetShopSkillData { static constexpr ::std::uintptr_t rva = 0xDDD52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetShopSkillData"; using Fn = Fn_TryGetShopSkillData; };
    ::RPG::Client::IChimeraDuelSkillData* TryGetShopSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_TRYGETSHOPSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_TRYGETSHOPSKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetBattleSkillData = ::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetBattleSkillData { static constexpr ::std::uintptr_t rva = 0xDDD5430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetBattleSkillData"; using Fn = Fn_TryGetBattleSkillData; };
    ::RPG::Client::IChimeraDuelSkillData* TryGetBattleSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_TRYGETBATTLESKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_TRYGETBATTLESKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetSkillDataForDisplay = ::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetSkillDataForDisplay { static constexpr ::std::uintptr_t rva = 0xDDD5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSkillDataForDisplay"; using Fn = Fn_TryGetSkillDataForDisplay; };
    ::RPG::Client::IChimeraDuelSkillData* TryGetSkillDataForDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_TRYGETSKILLDATAFORDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_TRYGETSKILLDATAFORDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelItemData) == 0x20, "ChimeraDuelItemData size mismatch");
static_assert(offsetof(ChimeraDuelItemData, u_u_Row_k_u_BackingField) == 0x10, "ChimeraDuelItemData.u_u_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelItemData, m_SkillData) == 0x18, "ChimeraDuelItemData.m_SkillData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
