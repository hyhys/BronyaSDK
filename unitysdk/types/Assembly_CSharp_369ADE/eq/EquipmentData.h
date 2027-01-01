#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CombatPowerLightconeRarityType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EQUIPMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE16F450)
#define RPG_CLIENT_EQUIPMENTDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xE16FB70)
#define RPG_CLIENT_EQUIPMENTDATA_GETDATA_OFFSET UNITYSDK_OFFSET(0xE16F8B0)
#define RPG_CLIENT_EQUIPMENTDATA_CREATEDATA_OFFSET UNITYSDK_OFFSET(0xE16F9E0)
#define RPG_CLIENT_EQUIPMENTDATA_GET_EQUIPMENTID_OFFSET UNITYSDK_OFFSET(0xE16FA40)
#define RPG_CLIENT_EQUIPMENTDATA_GET_RELEASE_OFFSET UNITYSDK_OFFSET(0xE16FA50)
#define RPG_CLIENT_EQUIPMENTDATA_GET_EQUIPMENTNAME_OFFSET UNITYSDK_OFFSET(0xE16FA60)
#define RPG_CLIENT_EQUIPMENTDATA_GET_EQUIPMENTDESC_OFFSET UNITYSDK_OFFSET(0xE16FA70)
#define RPG_CLIENT_EQUIPMENTDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE16FA80)
#define RPG_CLIENT_EQUIPMENTDATA_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xE16FA90)
#define RPG_CLIENT_EQUIPMENTDATA_GET_MAXPROMOTION_OFFSET UNITYSDK_OFFSET(0xE16FAA0)
#define RPG_CLIENT_EQUIPMENTDATA_GET_MAXRANK_OFFSET UNITYSDK_OFFSET(0xE16FAB0)
#define RPG_CLIENT_EQUIPMENTDATA_GET_EXPTYPE_OFFSET UNITYSDK_OFFSET(0xE16FAC0)
#define RPG_CLIENT_EQUIPMENTDATA_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xE16FAD0)
#define RPG_CLIENT_EQUIPMENTDATA_GET_EXPPROVIDE_OFFSET UNITYSDK_OFFSET(0xE16FAE0)
#define RPG_CLIENT_EQUIPMENTDATA_GET_COINCOST_OFFSET UNITYSDK_OFFSET(0xE16FAF0)
#define RPG_CLIENT_EQUIPMENTDATA_GET_RANKUPCOSTLIST_OFFSET UNITYSDK_OFFSET(0xE16FB00)
#define RPG_CLIENT_EQUIPMENTDATA_GET_THUMBNAILPATH_OFFSET UNITYSDK_OFFSET(0xE16FB10)
#define RPG_CLIENT_EQUIPMENTDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE16FB20)
#define RPG_CLIENT_EQUIPMENTDATA_GET_ITEMRIGHTPANELOFFSET_OFFSET UNITYSDK_OFFSET(0xE16FB30)
#define RPG_CLIENT_EQUIPMENTDATA_GET_AVATARDETAILOFFSET_OFFSET UNITYSDK_OFFSET(0xE16FB40)
#define RPG_CLIENT_EQUIPMENTDATA_GET_BATTLEDIALOGOFFSET_OFFSET UNITYSDK_OFFSET(0xE16FB50)
#define RPG_CLIENT_EQUIPMENTDATA_GET_GACHARESULTOFFSET_OFFSET UNITYSDK_OFFSET(0xE16FB60)

namespace RPG::Client {
namespace offsets {
struct EquipmentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68792u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarDetailOffset_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ThumbnailPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ItemRightPanelOffset_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BattleDialogOffset_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RankUpCostList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_GachaResultOffset_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AvatarPath_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CoinCost_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Release_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_EquipmentDesc_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_EquipmentID_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_ExpType_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_ExpProvide_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_MaxPromotion_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_EquipmentName_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_MaxRank_k_u_BackingField = 0x94u;
    static constexpr ::std::uint32_t kStatic_m_Cache = 0x4F9A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE16F450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE16FB70u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xE16F8B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateData = 0xE16F9E0u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentID = 0xE16FA40u;
    static constexpr ::std::uintptr_t kRva_get_Release = 0xE16FA50u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentName = 0xE16FA60u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentDesc = 0xE16FA70u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE16FA80u;
    static constexpr ::std::uintptr_t kRva_get_AvatarPath = 0xE16FA90u;
    static constexpr ::std::uintptr_t kRva_get_MaxPromotion = 0xE16FAA0u;
    static constexpr ::std::uintptr_t kRva_get_MaxRank = 0xE16FAB0u;
    static constexpr ::std::uintptr_t kRva_get_ExpType = 0xE16FAC0u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xE16FAD0u;
    static constexpr ::std::uintptr_t kRva_get_ExpProvide = 0xE16FAE0u;
    static constexpr ::std::uintptr_t kRva_get_CoinCost = 0xE16FAF0u;
    static constexpr ::std::uintptr_t kRva_get_RankUpCostList = 0xE16FB00u;
    static constexpr ::std::uintptr_t kRva_get_ThumbnailPath = 0xE16FB10u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xE16FB20u;
    static constexpr ::std::uintptr_t kRva_get_ItemRightPanelOffset = 0xE16FB30u;
    static constexpr ::std::uintptr_t kRva_get_AvatarDetailOffset = 0xE16FB40u;
    static constexpr ::std::uintptr_t kRva_get_BattleDialogOffset = 0xE16FB50u;
    static constexpr ::std::uintptr_t kRva_get_GachaResultOffset = 0xE16FB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipmentData_TypeDefinitionIndex = 68792u;
#pragma pack(push, 1)
class EquipmentData : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::EquipmentData__u_u_O;
    ::Il2CppArray<::System::Single>* m_AvatarDetailOffset_k_u_BackingField; // 0x10
    ::System::String* m_ThumbnailPath_k_u_BackingField; // 0x18
    ::Il2CppArray<::System::Single>* m_ItemRightPanelOffset_k_u_BackingField; // 0x20
    ::Il2CppArray<::System::Single>* m_BattleDialogOffset_k_u_BackingField; // 0x28
    ::Il2CppArray<::System::UInt32>* m_RankUpCostList_k_u_BackingField; // 0x30
    ::System::String* m_ImagePath_k_u_BackingField; // 0x38
    ::Il2CppArray<::System::Single>* m_GachaResultOffset_k_u_BackingField; // 0x40
    ::RPG::AvatarSystem::AvatarPath* m_AvatarPath_k_u_BackingField; // 0x48
    ::System::UInt32 m_CoinCost_k_u_BackingField; // 0x50
    ::System::Boolean m_Release_k_u_BackingField; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::Client::TextID m_EquipmentDesc_k_u_BackingField; // 0x58
    ::System::UInt32 m_EquipmentID_k_u_BackingField; // 0x68
    ::RPG::GameCore::CombatPowerLightconeRarityType m_Rarity_k_u_BackingField; // 0x6C
    ::System::UInt32 m_ExpType_k_u_BackingField; // 0x70
    ::System::UInt32 m_ExpProvide_k_u_BackingField; // 0x74
    ::System::UInt32 m_MaxPromotion_k_u_BackingField; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::Client::TextID m_EquipmentName_k_u_BackingField; // 0x80
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x90
    ::System::UInt32 m_MaxRank_k_u_BackingField; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_Cache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EquipmentData_TypeDefinitionIndex, 0x4F9A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EquipmentRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE16F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EquipmentRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EquipmentRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE16FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::EquipmentData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xE16F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::Client::EquipmentData* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateData = ::RPG::Client::EquipmentData* (*)(::RPG::GameCore::EquipmentRow*, const ::MethodInfo*);
    struct Hook_m_CreateData { static constexpr ::std::uintptr_t rva = 0xE16F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateData"; using Fn = Fn_m_CreateData; };
    static ::RPG::Client::EquipmentData* m_CreateData(::RPG::GameCore::EquipmentRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_CREATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentData* (*)(::RPG::GameCore::EquipmentRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_CREATEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_EquipmentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentID { static constexpr ::std::uintptr_t rva = 0xE16FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentID"; using Fn = Fn_get_EquipmentID; };
    ::System::UInt32 get_EquipmentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_EQUIPMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_EQUIPMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Release = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Release { static constexpr ::std::uintptr_t rva = 0xE16FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Release"; using Fn = Fn_get_Release; };
    ::System::Boolean get_Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_RELEASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_RELEASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipmentName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentName { static constexpr ::std::uintptr_t rva = 0xE16FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentName"; using Fn = Fn_get_EquipmentName; };
    ::RPG::Client::TextID get_EquipmentName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_EQUIPMENTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_EQUIPMENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipmentDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentDesc { static constexpr ::std::uintptr_t rva = 0xE16FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentDesc"; using Fn = Fn_get_EquipmentDesc; };
    ::RPG::Client::TextID get_EquipmentDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_EQUIPMENTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_EQUIPMENTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::GameCore::CombatPowerLightconeRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE16FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::CombatPowerLightconeRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CombatPowerLightconeRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarPath = ::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPath { static constexpr ::std::uintptr_t rva = 0xE16FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarPath"; using Fn = Fn_get_AvatarPath; };
    ::RPG::AvatarSystem::AvatarPath* get_AvatarPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_AVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_AVATARPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxPromotion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPromotion { static constexpr ::std::uintptr_t rva = 0xE16FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPromotion"; using Fn = Fn_get_MaxPromotion; };
    ::System::UInt32 get_MaxPromotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_MAXPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_MAXPROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRank { static constexpr ::std::uintptr_t rva = 0xE16FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRank"; using Fn = Fn_get_MaxRank; };
    ::System::UInt32 get_MaxRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_MAXRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_MAXRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpType { static constexpr ::std::uintptr_t rva = 0xE16FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpType"; using Fn = Fn_get_ExpType; };
    ::System::UInt32 get_ExpType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_EXPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_EXPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xE16FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpProvide = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpProvide { static constexpr ::std::uintptr_t rva = 0xE16FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpProvide"; using Fn = Fn_get_ExpProvide; };
    ::System::UInt32 get_ExpProvide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_EXPPROVIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_EXPPROVIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinCost { static constexpr ::std::uintptr_t rva = 0xE16FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinCost"; using Fn = Fn_get_CoinCost; };
    ::System::UInt32 get_CoinCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_COINCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_COINCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankUpCostList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankUpCostList { static constexpr ::std::uintptr_t rva = 0xE16FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankUpCostList"; using Fn = Fn_get_RankUpCostList; };
    ::Il2CppArray<::System::UInt32>* get_RankUpCostList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_RANKUPCOSTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_RANKUPCOSTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ThumbnailPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThumbnailPath { static constexpr ::std::uintptr_t rva = 0xE16FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThumbnailPath"; using Fn = Fn_get_ThumbnailPath; };
    ::System::String* get_ThumbnailPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_THUMBNAILPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_THUMBNAILPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xE16FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemRightPanelOffset = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRightPanelOffset { static constexpr ::std::uintptr_t rva = 0xE16FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemRightPanelOffset"; using Fn = Fn_get_ItemRightPanelOffset; };
    ::Il2CppArray<::System::Single>* get_ItemRightPanelOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_ITEMRIGHTPANELOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_ITEMRIGHTPANELOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarDetailOffset = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarDetailOffset { static constexpr ::std::uintptr_t rva = 0xE16FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarDetailOffset"; using Fn = Fn_get_AvatarDetailOffset; };
    ::Il2CppArray<::System::Single>* get_AvatarDetailOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_AVATARDETAILOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_AVATARDETAILOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleDialogOffset = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleDialogOffset { static constexpr ::std::uintptr_t rva = 0xE16FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleDialogOffset"; using Fn = Fn_get_BattleDialogOffset; };
    ::Il2CppArray<::System::Single>* get_BattleDialogOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_BATTLEDIALOGOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_BATTLEDIALOGOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaResultOffset = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaResultOffset { static constexpr ::std::uintptr_t rva = 0xE16FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaResultOffset"; using Fn = Fn_get_GachaResultOffset; };
    ::Il2CppArray<::System::Single>* get_GachaResultOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTDATA_GET_GACHARESULTOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTDATA_GET_GACHARESULTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipmentData) == 0x98, "EquipmentData size mismatch");
static_assert(offsetof(EquipmentData, m_AvatarDetailOffset_k_u_BackingField) == 0x10, "EquipmentData.m_AvatarDetailOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_ThumbnailPath_k_u_BackingField) == 0x18, "EquipmentData.m_ThumbnailPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_ItemRightPanelOffset_k_u_BackingField) == 0x20, "EquipmentData.m_ItemRightPanelOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_BattleDialogOffset_k_u_BackingField) == 0x28, "EquipmentData.m_BattleDialogOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_RankUpCostList_k_u_BackingField) == 0x30, "EquipmentData.m_RankUpCostList_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_ImagePath_k_u_BackingField) == 0x38, "EquipmentData.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_GachaResultOffset_k_u_BackingField) == 0x40, "EquipmentData.m_GachaResultOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_AvatarPath_k_u_BackingField) == 0x48, "EquipmentData.m_AvatarPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_CoinCost_k_u_BackingField) == 0x50, "EquipmentData.m_CoinCost_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_Release_k_u_BackingField) == 0x54, "EquipmentData.m_Release_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_EquipmentDesc_k_u_BackingField) == 0x58, "EquipmentData.m_EquipmentDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_EquipmentID_k_u_BackingField) == 0x68, "EquipmentData.m_EquipmentID_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_Rarity_k_u_BackingField) == 0x6C, "EquipmentData.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_ExpType_k_u_BackingField) == 0x70, "EquipmentData.m_ExpType_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_ExpProvide_k_u_BackingField) == 0x74, "EquipmentData.m_ExpProvide_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_MaxPromotion_k_u_BackingField) == 0x78, "EquipmentData.m_MaxPromotion_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_EquipmentName_k_u_BackingField) == 0x80, "EquipmentData.m_EquipmentName_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_SkillID_k_u_BackingField) == 0x90, "EquipmentData.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentData, m_MaxRank_k_u_BackingField) == 0x94, "EquipmentData.m_MaxRank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
