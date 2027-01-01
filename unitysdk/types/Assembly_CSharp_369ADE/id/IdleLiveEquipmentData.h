#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eq/EquipUiData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oh/OHAPDILPEAO.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6A7260)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD6A6B10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xD6A6B20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD6A6B30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xD6A6B40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD6A6B50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD6A6B60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD6A6B70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xD6A6B80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xD6A6B90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xD6A6BA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_SPECIALEQUIPEXTRADATA_OFFSET UNITYSDK_OFFSET(0xD6A6BB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_SPECIALEQUIPEXTRADATA_OFFSET UNITYSDK_OFFSET(0xD6A6BC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_RARITYDATA_OFFSET UNITYSDK_OFFSET(0xD6A6BD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD6A6C60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD6A6C70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_CREATEFROMSERVER_OFFSET UNITYSDK_OFFSET(0xD6A6C80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_CREATEFROMQUESTEQUIP_OFFSET UNITYSDK_OFFSET(0xD6A7710)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GETEXTRAPOWER_OFFSET UNITYSDK_OFFSET(0xD6A7970)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GETAFFIXDATAS_OFFSET UNITYSDK_OFFSET(0xD6A7B60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_INITAFFIXES_OFFSET UNITYSDK_OFFSET(0xD6A74F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_INITSPECIALEQUIPEXTRADATA_OFFSET UNITYSDK_OFFSET(0xD6A76C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_MERGEPROPERTY_OFFSET UNITYSDK_OFFSET(0xD6A7BA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GETEQUIPUIDATA_OFFSET UNITYSDK_OFFSET(0xD6A84C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_DEBUGADDAFFIX_OFFSET UNITYSDK_OFFSET(0xD6A89B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD6A8AB0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveEquipmentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78902u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AffixDatas = 0x18u;
    static constexpr ::std::size_t kField_m_LevelExtraPower = 0x20u;
    static constexpr ::std::size_t kField_m_SpecialEquipExtraData_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RarityData = 0x40u;
    static constexpr ::std::size_t kField_m_Id = 0xA0u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0xACu;
    static constexpr ::std::size_t kField_m_SlotIndex_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6A7260u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD6A6B10u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xD6A6B20u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xD6A6B30u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xD6A6B40u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xD6A6B50u;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0xD6A6B60u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xD6A6B70u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xD6A6B80u;
    static constexpr ::std::uintptr_t kRva_get_SlotIndex = 0xD6A6B90u;
    static constexpr ::std::uintptr_t kRva_set_SlotIndex = 0xD6A6BA0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialEquipExtraData = 0xD6A6BB0u;
    static constexpr ::std::uintptr_t kRva_set_SpecialEquipExtraData = 0xD6A6BC0u;
    static constexpr ::std::uintptr_t kRva_get_RarityData = 0xD6A6BD0u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0xD6A6C60u;
    static constexpr ::std::uintptr_t kRva_set_Id = 0xD6A6C70u;
    static constexpr ::std::uintptr_t kRva_CreateFromServer = 0xD6A6C80u;
    static constexpr ::std::uintptr_t kRva_CreateFromQuestEquip = 0xD6A7710u;
    static constexpr ::std::uintptr_t kRva_GetExtraPower = 0xD6A7970u;
    static constexpr ::std::uintptr_t kRva_GetAffixDatas = 0xD6A7B60u;
    static constexpr ::std::uintptr_t kRva_m_InitAffixes = 0xD6A74F0u;
    static constexpr ::std::uintptr_t kRva_m_InitSpecialEquipExtraData = 0xD6A76C0u;
    static constexpr ::std::uintptr_t kRva_MergeProperty = 0xD6A7BA0u;
    static constexpr ::std::uintptr_t kRva_GetEquipUiData = 0xD6A84C0u;
    static constexpr int kSlot_GetEquipUiData = 4;
    static constexpr ::std::uintptr_t kRva_DebugAddAffix = 0xD6A89B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD6A8AB0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveEquipmentData_TypeDefinitionIndex = 78902u;
#pragma pack(push, 1)
class IdleLiveEquipmentData : public ::Il2CppObject {
public:
    ::System::String* m_ImagePath_k_u_BackingField; // 0x10
    ::Il2CppList<::HIAHLINDEHP*>* m_AffixDatas; // 0x18
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_LevelExtraPower; // 0x20
    ::FAPHHBABPCF* m_SpecialEquipExtraData_k_u_BackingField; // 0x38
    ::OHAPDILPEAO m_RarityData; // 0x40
    ::System::UInt32 m_Id; // 0xA0
    ::System::UInt32 m_Rarity_k_u_BackingField; // 0xA4
    ::System::UInt32 m_Id_k_u_BackingField; // 0xA8
    ::System::UInt32 m_Level_k_u_BackingField; // 0xAC
    ::System::UInt32 m_SlotIndex_k_u_BackingField; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::RPG::Client::TextID m_Position_k_u_BackingField; // 0xB8
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveEquipRow*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6A7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveEquipRow* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveEquipRow*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD6A6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xD6A6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xD6A6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xD6A6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xD6A6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0xD6A6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xD6A6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::RPG::Client::TextID get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xD6A6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotIndex { static constexpr ::std::uintptr_t rva = 0xD6A6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotIndex"; using Fn = Fn_get_SlotIndex; };
    ::System::UInt32 get_SlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_SLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_SLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotIndex { static constexpr ::std::uintptr_t rva = 0xD6A6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotIndex"; using Fn = Fn_set_SlotIndex; };
    ::System::Void set_SlotIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_SLOTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_SLOTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialEquipExtraData = ::FAPHHBABPCF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialEquipExtraData { static constexpr ::std::uintptr_t rva = 0xD6A6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialEquipExtraData"; using Fn = Fn_get_SpecialEquipExtraData; };
    ::FAPHHBABPCF* get_SpecialEquipExtraData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_SPECIALEQUIPEXTRADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FAPHHBABPCF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_SPECIALEQUIPEXTRADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialEquipExtraData = ::System::Void (*)(void*, ::FAPHHBABPCF*, const ::MethodInfo*);
    struct Hook_set_SpecialEquipExtraData { static constexpr ::std::uintptr_t rva = 0xD6A6BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialEquipExtraData"; using Fn = Fn_set_SpecialEquipExtraData; };
    ::System::Void set_SpecialEquipExtraData(::FAPHHBABPCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_SPECIALEQUIPEXTRADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAPHHBABPCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_SPECIALEQUIPEXTRADATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RarityData = ::OHAPDILPEAO (*)(void*, const ::MethodInfo*);
    struct Hook_get_RarityData { static constexpr ::std::uintptr_t rva = 0xD6A6BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RarityData"; using Fn = Fn_get_RarityData; };
    ::OHAPDILPEAO get_RarityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_RARITYDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OHAPDILPEAO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_RARITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Id = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0xD6A6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::UInt32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Id = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Id { static constexpr ::std::uintptr_t rva = 0xD6A6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Id"; using Fn = Fn_set_Id; };
    ::System::Void set_Id(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFromServer = ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* (*)(::CBNNMKNBLDI*, const ::MethodInfo*);
    struct Hook_CreateFromServer { static constexpr ::std::uintptr_t rva = 0xD6A6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromServer"; using Fn = Fn_CreateFromServer; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* CreateFromServer(::CBNNMKNBLDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_CREATEFROMSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* (*)(::CBNNMKNBLDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_CREATEFROMSERVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromQuestEquip = ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFromQuestEquip { static constexpr ::std::uintptr_t rva = 0xD6A7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromQuestEquip"; using Fn = Fn_CreateFromQuestEquip; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* CreateFromQuestEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_CREATEFROMQUESTEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_CREATEFROMQUESTEQUIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetExtraPower = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_GetExtraPower { static constexpr ::std::uintptr_t rva = 0xD6A7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraPower"; using Fn = Fn_GetExtraPower; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal GetExtraPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GETEXTRAPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GETEXTRAPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAffixDatas = ::Il2CppList<::HIAHLINDEHP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAffixDatas { static constexpr ::std::uintptr_t rva = 0xD6A7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAffixDatas"; using Fn = Fn_GetAffixDatas; };
    ::Il2CppList<::HIAHLINDEHP*>* GetAffixDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GETAFFIXDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HIAHLINDEHP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GETAFFIXDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAffixes = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_InitAffixes { static constexpr ::std::uintptr_t rva = 0xD6A74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAffixes"; using Fn = Fn_m_InitAffixes; };
    ::System::Void m_InitAffixes(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_INITAFFIXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_INITAFFIXES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSpecialEquipExtraData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSpecialEquipExtraData { static constexpr ::std::uintptr_t rva = 0xD6A76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSpecialEquipExtraData"; using Fn = Fn_m_InitSpecialEquipExtraData; };
    ::System::Void m_InitSpecialEquipExtraData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_INITSPECIALEQUIPEXTRADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_INITSPECIALEQUIPEXTRADATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MergeProperty = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>**, const ::MethodInfo*);
    struct Hook_MergeProperty { static constexpr ::std::uintptr_t rva = 0xD6A7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeProperty"; using Fn = Fn_MergeProperty; };
    ::System::Void MergeProperty(::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_MERGEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_MERGEPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipUiData = ::RPG::Client::ActivityIdleLive::EquipUiData (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquipUiData { static constexpr ::std::uintptr_t rva = 0xD6A84C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEquipUiData"; using Fn = Fn_GetEquipUiData; };
    ::RPG::Client::ActivityIdleLive::EquipUiData GetEquipUiData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GETEQUIPUIDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::EquipUiData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_GETEQUIPUIDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityIdleLive::EquipUiData CallVirtual_GetEquipUiData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityIdleLive::EquipUiData>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DebugAddAffix = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DebugAddAffix { static constexpr ::std::uintptr_t rva = 0xD6A89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugAddAffix"; using Fn = Fn_DebugAddAffix; };
    ::System::Void DebugAddAffix(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_DEBUGADDAFFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_DEBUGADDAFFIX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD6A8AB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPMENTDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveEquipmentData) == 0xD8, "IdleLiveEquipmentData size mismatch");
static_assert(offsetof(IdleLiveEquipmentData, m_ImagePath_k_u_BackingField) == 0x10, "IdleLiveEquipmentData.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveEquipmentData, m_AffixDatas) == 0x18, "IdleLiveEquipmentData.m_AffixDatas offset mismatch");
static_assert(offsetof(IdleLiveEquipmentData, m_LevelExtraPower) == 0x20, "IdleLiveEquipmentData.m_LevelExtraPower offset mismatch");
static_assert(offsetof(IdleLiveEquipmentData, m_SpecialEquipExtraData_k_u_BackingField) == 0x38, "IdleLiveEquipmentData.m_SpecialEquipExtraData_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveEquipmentData, m_RarityData) == 0x40, "IdleLiveEquipmentData.m_RarityData offset mismatch");
static_assert(offsetof(IdleLiveEquipmentData, m_Id) == 0xA0, "IdleLiveEquipmentData.m_Id offset mismatch");
static_assert(offsetof(IdleLiveEquipmentData, m_Rarity_k_u_BackingField) == 0xA4, "IdleLiveEquipmentData.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveEquipmentData, m_Id_k_u_BackingField) == 0xA8, "IdleLiveEquipmentData.m_Id_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveEquipmentData, m_Level_k_u_BackingField) == 0xAC, "IdleLiveEquipmentData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveEquipmentData, m_SlotIndex_k_u_BackingField) == 0xB0, "IdleLiveEquipmentData.m_SlotIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveEquipmentData, m_Position_k_u_BackingField) == 0xB8, "IdleLiveEquipmentData.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveEquipmentData, m_Title_k_u_BackingField) == 0xC8, "IdleLiveEquipmentData.m_Title_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
