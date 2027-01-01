#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightAddItemSourceType.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE4680D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFROMSERVER_OFFSET UNITYSDK_OFFSET(0xE462660)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFROMBATTLE_OFFSET UNITYSDK_OFFSET(0xE468160)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORDISPLAY_OFFSET UNITYSDK_OFFSET(0xE45BA70)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORTEAM_OFFSET UNITYSDK_OFFSET(0xE45DEA0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORELATIONLAUGHPOINT_OFFSET UNITYSDK_OFFSET(0xE45DF30)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORELATIONLAUGHPOINT_OFFSET_2 UNITYSDK_OFFSET(0xE4688B0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORDISPLAY_OFFSET_2 UNITYSDK_OFFSET(0xE4687C0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORDISPLAY_OFFSET_3 UNITYSDK_OFFSET(0xE468910)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE4623B0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_NOTIFYSPECIALDISPLAYPARAMCHANGED_OFFSET UNITYSDK_OFFSET(0xE463560)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SETEQUIPPEDUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE4548D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_REMOVEEQUIPPED_OFFSET UNITYSDK_OFFSET(0xE4555D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GETEFFECTTRAITID_OFFSET UNITYSDK_OFFSET(0xE4573E0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE468B50)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE468B60)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xE468B70)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xE468B80)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ISTEMPORARY_OFFSET UNITYSDK_OFFSET(0xE468B90)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_ISTEMPORARY_OFFSET UNITYSDK_OFFSET(0xE468BA0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ISDRESSED_OFFSET UNITYSDK_OFFSET(0xE468BB0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_ISDRESSED_OFFSET UNITYSDK_OFFSET(0xE468BC0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_SELLPRICE_OFFSET UNITYSDK_OFFSET(0xE468BD0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_SELLPRICE_OFFSET UNITYSDK_OFFSET(0xE468BE0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_CANSELL_OFFSET UNITYSDK_OFFSET(0xE468BF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xE468C40)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xE468C50)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_CANBEROLL_OFFSET UNITYSDK_OFFSET(0xE468C60)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE468D10)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GETDESC_OFFSET UNITYSDK_OFFSET(0xE468D60)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ADDITIONALPROPERTIES_OFFSET UNITYSDK_OFFSET(0xE468780)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_ADDITIONALPROPERTIES_OFFSET UNITYSDK_OFFSET(0xE4686F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_HASOWNER_OFFSET UNITYSDK_OFFSET(0xE45D930)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_EQUIPPEDUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE457770)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_EQUIPPEDUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE468AC0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_EQUIPITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xE468F20)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_EQUIPITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xE468F30)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_EXTRADESCPROVIDER_OFFSET UNITYSDK_OFFSET(0xE468F40)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_EXTRADESCPROVIDER_OFFSET UNITYSDK_OFFSET(0xE468F50)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_EXTRADESCLIST_OFFSET UNITYSDK_OFFSET(0xE468F60)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_FRAMEINFOPROVIDER_OFFSET UNITYSDK_OFFSET(0xE4690F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_FRAMEINFOPROVIDER_OFFSET UNITYSDK_OFFSET(0xE469100)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_FRAMEINFO_OFFSET UNITYSDK_OFFSET(0xE4606F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_ISPANDORA_OFFSET UNITYSDK_OFFSET(0xE469110)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GETDISPLAYPROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xE469220)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_SPECIALDISPLAYPARAM_OFFSET UNITYSDK_OFFSET(0xE46A2F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ISDISPLAYSPECIALPARAM_OFFSET UNITYSDK_OFFSET(0xE46A440)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SHOULDHIDECIPHERSPECIALDISPLAYPARAM_OFFSET UNITYSDK_OFFSET(0xE46A4D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_HACKEFFECT_OFFSET UNITYSDK_OFFSET(0xE46A770)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_HACKEFFECT_OFFSET UNITYSDK_OFFSET(0xE46A780)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67752u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FrameInfoProvider_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EquipItemConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HackEffect_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AdditionalProperties = 0x30u;
    static constexpr ::std::size_t kField_m_SpecialDisplayParamProvider = 0x38u;
    static constexpr ::std::size_t kField_m_ExtraDescProvider_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_EquippedUniqueID = 0x48u;
    static constexpr ::std::size_t kField_m_SourceType_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsTemporary_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsDressed_k_u_BackingField = 0x51u;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_SellPrice_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4680D0u;
    static constexpr ::std::uintptr_t kRva_CreateFromServer = 0xE462660u;
    static constexpr ::std::uintptr_t kRva_CreateFromBattle = 0xE468160u;
    static constexpr ::std::uintptr_t kRva_CreateForDisplay = 0xE45BA70u;
    static constexpr ::std::uintptr_t kRva_CreateForTeam = 0xE45DEA0u;
    static constexpr ::std::uintptr_t kRva_CreateForElationLaughPoint = 0xE45DF30u;
    static constexpr ::std::uintptr_t kRva_CreateForElationLaughPoint_2 = 0xE4688B0u;
    static constexpr ::std::uintptr_t kRva_CreateForDisplay_2 = 0xE4687C0u;
    static constexpr ::std::uintptr_t kRva_CreateForDisplay_3 = 0xE468910u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE4623B0u;
    static constexpr ::std::uintptr_t kRva_NotifySpecialDisplayParamChanged = 0xE463560u;
    static constexpr ::std::uintptr_t kRva_SetEquippedUniqueID = 0xE4548D0u;
    static constexpr ::std::uintptr_t kRva_RemoveEquipped = 0xE4555D0u;
    static constexpr ::std::uintptr_t kRva_GetEffectTraitID = 0xE4573E0u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xE468B50u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0xE468B60u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xE468B70u;
    static constexpr ::std::uintptr_t kRva_set_UniqueID = 0xE468B80u;
    static constexpr ::std::uintptr_t kRva_get_IsTemporary = 0xE468B90u;
    static constexpr ::std::uintptr_t kRva_set_IsTemporary = 0xE468BA0u;
    static constexpr ::std::uintptr_t kRva_get_IsDressed = 0xE468BB0u;
    static constexpr ::std::uintptr_t kRva_set_IsDressed = 0xE468BC0u;
    static constexpr ::std::uintptr_t kRva_get_SellPrice = 0xE468BD0u;
    static constexpr ::std::uintptr_t kRva_set_SellPrice = 0xE468BE0u;
    static constexpr ::std::uintptr_t kRva_get_CanSell = 0xE468BF0u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0xE468C40u;
    static constexpr ::std::uintptr_t kRva_set_SourceType = 0xE468C50u;
    static constexpr ::std::uintptr_t kRva_get_CanBeRoll = 0xE468C60u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE468D10u;
    static constexpr ::std::uintptr_t kRva_m_GetDesc = 0xE468D60u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalProperties = 0xE468780u;
    static constexpr ::std::uintptr_t kRva_set_AdditionalProperties = 0xE4686F0u;
    static constexpr ::std::uintptr_t kRva_get_HasOwner = 0xE45D930u;
    static constexpr ::std::uintptr_t kRva_get_EquippedUniqueID = 0xE457770u;
    static constexpr ::std::uintptr_t kRva_set_EquippedUniqueID = 0xE468AC0u;
    static constexpr ::std::uintptr_t kRva_get_EquipItemConfig = 0xE468F20u;
    static constexpr ::std::uintptr_t kRva_set_EquipItemConfig = 0xE468F30u;
    static constexpr ::std::uintptr_t kRva_get_ExtraDescProvider = 0xE468F40u;
    static constexpr ::std::uintptr_t kRva_set_ExtraDescProvider = 0xE468F50u;
    static constexpr ::std::uintptr_t kRva_get_ExtraDescList = 0xE468F60u;
    static constexpr ::std::uintptr_t kRva_get_FrameInfoProvider = 0xE4690F0u;
    static constexpr ::std::uintptr_t kRva_set_FrameInfoProvider = 0xE469100u;
    static constexpr ::std::uintptr_t kRva_get_FrameInfo = 0xE4606F0u;
    static constexpr ::std::uintptr_t kRva_IsPandora = 0xE469110u;
    static constexpr ::std::uintptr_t kRva_GetDisplayPropertyList = 0xE469220u;
    static constexpr ::std::uintptr_t kRva_get_SpecialDisplayParam = 0xE46A2F0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplaySpecialParam = 0xE46A440u;
    static constexpr ::std::uintptr_t kRva_m_ShouldHideCipherSpecialDisplayParam = 0xE46A4D0u;
    static constexpr ::std::uintptr_t kRva_get_HackEffect = 0xE46A770u;
    static constexpr ::std::uintptr_t kRva_set_HackEffect = 0xE46A780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipItemData_TypeDefinitionIndex = 67752u;
#pragma pack(push, 1)
class GridFightEquipItemData : public ::Sofa::Core::ObservableObject {
public:
    ::ALJDCNLAICE* m_FrameInfoProvider_k_u_BackingField; // 0x18
    ::RPG::Client::GridFightEquipItemConfig* m_EquipItemConfig_k_u_BackingField; // 0x20
    ::RPG::Client::GridFightHackEquipEffect* m_HackEffect_k_u_BackingField; // 0x28
    ::Il2CppObject* m_AdditionalProperties; // 0x30
    ::HJOACINCPAG* m_SpecialDisplayParamProvider; // 0x38
    ::DIPDKGBFGFD* m_ExtraDescProvider_k_u_BackingField; // 0x40
    ::System::UInt32 m_EquippedUniqueID; // 0x48
    ::RPG::GameCore::GridFightAddItemSourceType m_SourceType_k_u_BackingField; // 0x4C
    ::System::Boolean m_IsTemporary_k_u_BackingField; // 0x50
    ::System::Boolean m_IsDressed_k_u_BackingField; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x54
    ::System::UInt32 m_SellPrice_k_u_BackingField; // 0x58
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4680D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFromServer = ::RPG::Client::GridFightEquipItemData* (*)(::IJDLENJJBHJ*, const ::MethodInfo*);
    struct Hook_CreateFromServer { static constexpr ::std::uintptr_t rva = 0xE462660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromServer"; using Fn = Fn_CreateFromServer; };
    static ::RPG::Client::GridFightEquipItemData* CreateFromServer(::IJDLENJJBHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFROMSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::IJDLENJJBHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFROMSERVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromBattle = ::RPG::Client::GridFightEquipItemData* (*)(::RPG::GameCore::BattleGridFightEquipData*, const ::MethodInfo*);
    struct Hook_CreateFromBattle { static constexpr ::std::uintptr_t rva = 0xE468160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromBattle"; using Fn = Fn_CreateFromBattle; };
    static ::RPG::Client::GridFightEquipItemData* CreateFromBattle(::RPG::GameCore::BattleGridFightEquipData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFROMBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::RPG::GameCore::BattleGridFightEquipData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFROMBATTLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForDisplay = ::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateForDisplay { static constexpr ::std::uintptr_t rva = 0xE45BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForDisplay"; using Fn = Fn_CreateForDisplay; };
    static ::RPG::Client::GridFightEquipItemData* CreateForDisplay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORDISPLAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForTeam = ::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateForTeam { static constexpr ::std::uintptr_t rva = 0xE45DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForTeam"; using Fn = Fn_CreateForTeam; };
    static ::RPG::Client::GridFightEquipItemData* CreateForTeam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORTEAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForElationLaughPoint = ::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateForElationLaughPoint { static constexpr ::std::uintptr_t rva = 0xE45DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForElationLaughPoint"; using Fn = Fn_CreateForElationLaughPoint; };
    static ::RPG::Client::GridFightEquipItemData* CreateForElationLaughPoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORELATIONLAUGHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORELATIONLAUGHPOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForElationLaughPoint_2 = ::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, ::ALJDCNLAICE*, const ::MethodInfo*);
    struct Hook_CreateForElationLaughPoint_2 { static constexpr ::std::uintptr_t rva = 0xE4688B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForElationLaughPoint"; using Fn = Fn_CreateForElationLaughPoint_2; };
    static ::RPG::Client::GridFightEquipItemData* CreateForElationLaughPoint_2(::System::UInt32 a1, ::ALJDCNLAICE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORELATIONLAUGHPOINT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, ::ALJDCNLAICE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORELATIONLAUGHPOINT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateForDisplay_2 = ::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, ::ALJDCNLAICE*, const ::MethodInfo*);
    struct Hook_CreateForDisplay_2 { static constexpr ::std::uintptr_t rva = 0xE4687C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForDisplay"; using Fn = Fn_CreateForDisplay_2; };
    static ::RPG::Client::GridFightEquipItemData* CreateForDisplay_2(::System::UInt32 a1, ::ALJDCNLAICE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORDISPLAY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, ::ALJDCNLAICE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORDISPLAY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateForDisplay_3 = ::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, ::ALJDCNLAICE*, ::DIPDKGBFGFD*, const ::MethodInfo*);
    struct Hook_CreateForDisplay_3 { static constexpr ::std::uintptr_t rva = 0xE468910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForDisplay"; using Fn = Fn_CreateForDisplay_3; };
    static ::RPG::Client::GridFightEquipItemData* CreateForDisplay_3(::System::UInt32 a1, ::ALJDCNLAICE* a2, ::DIPDKGBFGFD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORDISPLAY_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, ::ALJDCNLAICE*, ::DIPDKGBFGFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_CREATEFORDISPLAY_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::IJDLENJJBHJ*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE4623B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::IJDLENJJBHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJDLENJJBHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifySpecialDisplayParamChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifySpecialDisplayParamChanged { static constexpr ::std::uintptr_t rva = 0xE463560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifySpecialDisplayParamChanged"; using Fn = Fn_NotifySpecialDisplayParamChanged; };
    ::System::Void NotifySpecialDisplayParamChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_NOTIFYSPECIALDISPLAYPARAMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_NOTIFYSPECIALDISPLAYPARAMCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEquippedUniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetEquippedUniqueID { static constexpr ::std::uintptr_t rva = 0xE4548D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEquippedUniqueID"; using Fn = Fn_SetEquippedUniqueID; };
    ::System::Void SetEquippedUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SETEQUIPPEDUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SETEQUIPPEDUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveEquipped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveEquipped { static constexpr ::std::uintptr_t rva = 0xE4555D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEquipped"; using Fn = Fn_RemoveEquipped; };
    ::System::Void RemoveEquipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_REMOVEEQUIPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_REMOVEEQUIPPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectTraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffectTraitID { static constexpr ::std::uintptr_t rva = 0xE4573E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectTraitID"; using Fn = Fn_GetEffectTraitID; };
    ::System::UInt32 GetEffectTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GETEFFECTTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GETEFFECTTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xE468B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0xE468B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xE468B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueID { static constexpr ::std::uintptr_t rva = 0xE468B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueID"; using Fn = Fn_set_UniqueID; };
    ::System::Void set_UniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_UNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_UNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTemporary = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTemporary { static constexpr ::std::uintptr_t rva = 0xE468B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTemporary"; using Fn = Fn_get_IsTemporary; };
    ::System::Boolean get_IsTemporary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ISTEMPORARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ISTEMPORARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTemporary = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTemporary { static constexpr ::std::uintptr_t rva = 0xE468BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTemporary"; using Fn = Fn_set_IsTemporary; };
    ::System::Void set_IsTemporary(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_ISTEMPORARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_ISTEMPORARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDressed { static constexpr ::std::uintptr_t rva = 0xE468BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDressed"; using Fn = Fn_get_IsDressed; };
    ::System::Boolean get_IsDressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ISDRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ISDRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDressed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDressed { static constexpr ::std::uintptr_t rva = 0xE468BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDressed"; using Fn = Fn_set_IsDressed; };
    ::System::Void set_IsDressed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_ISDRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_ISDRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SellPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SellPrice { static constexpr ::std::uintptr_t rva = 0xE468BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SellPrice"; using Fn = Fn_get_SellPrice; };
    ::System::UInt32 get_SellPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_SELLPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_SELLPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SellPrice = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SellPrice { static constexpr ::std::uintptr_t rva = 0xE468BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SellPrice"; using Fn = Fn_set_SellPrice; };
    ::System::Void set_SellPrice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_SELLPRICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_SELLPRICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanSell = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSell { static constexpr ::std::uintptr_t rva = 0xE468BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanSell"; using Fn = Fn_get_CanSell; };
    ::System::Boolean get_CanSell(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_CANSELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_CANSELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceType = ::RPG::GameCore::GridFightAddItemSourceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0xE468C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::RPG::GameCore::GridFightAddItemSourceType get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightAddItemSourceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*);
    struct Hook_set_SourceType { static constexpr ::std::uintptr_t rva = 0xE468C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceType"; using Fn = Fn_set_SourceType; };
    ::System::Void set_SourceType(::RPG::GameCore::GridFightAddItemSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_SOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_SOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanBeRoll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanBeRoll { static constexpr ::std::uintptr_t rva = 0xE468C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanBeRoll"; using Fn = Fn_get_CanBeRoll; };
    ::System::Boolean get_CanBeRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_CANBEROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_CANBEROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE468D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDesc { static constexpr ::std::uintptr_t rva = 0xE468D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDesc"; using Fn = Fn_m_GetDesc; };
    ::System::String* m_GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdditionalProperties = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalProperties { static constexpr ::std::uintptr_t rva = 0xE468780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditionalProperties"; using Fn = Fn_get_AdditionalProperties; };
    ::Il2CppObject* get_AdditionalProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ADDITIONALPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ADDITIONALPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditionalProperties = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AdditionalProperties { static constexpr ::std::uintptr_t rva = 0xE4686F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditionalProperties"; using Fn = Fn_set_AdditionalProperties; };
    ::System::Void set_AdditionalProperties(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_ADDITIONALPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_ADDITIONALPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasOwner = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOwner { static constexpr ::std::uintptr_t rva = 0xE45D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOwner"; using Fn = Fn_get_HasOwner; };
    ::System::Boolean get_HasOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_HASOWNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_HASOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquippedUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedUniqueID { static constexpr ::std::uintptr_t rva = 0xE457770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedUniqueID"; using Fn = Fn_get_EquippedUniqueID; };
    ::System::UInt32 get_EquippedUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_EQUIPPEDUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_EQUIPPEDUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquippedUniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EquippedUniqueID { static constexpr ::std::uintptr_t rva = 0xE468AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquippedUniqueID"; using Fn = Fn_set_EquippedUniqueID; };
    ::System::Void set_EquippedUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_EQUIPPEDUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_EQUIPPEDUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipItemConfig = ::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipItemConfig { static constexpr ::std::uintptr_t rva = 0xE468F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipItemConfig"; using Fn = Fn_get_EquipItemConfig; };
    ::RPG::Client::GridFightEquipItemConfig* get_EquipItemConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_EQUIPITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_EQUIPITEMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipItemConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*);
    struct Hook_set_EquipItemConfig { static constexpr ::std::uintptr_t rva = 0xE468F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipItemConfig"; using Fn = Fn_set_EquipItemConfig; };
    ::System::Void set_EquipItemConfig(::RPG::Client::GridFightEquipItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_EQUIPITEMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_EQUIPITEMCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraDescProvider = ::DIPDKGBFGFD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraDescProvider { static constexpr ::std::uintptr_t rva = 0xE468F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraDescProvider"; using Fn = Fn_get_ExtraDescProvider; };
    ::DIPDKGBFGFD* get_ExtraDescProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_EXTRADESCPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIPDKGBFGFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_EXTRADESCPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraDescProvider = ::System::Void (*)(void*, ::DIPDKGBFGFD*, const ::MethodInfo*);
    struct Hook_set_ExtraDescProvider { static constexpr ::std::uintptr_t rva = 0xE468F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraDescProvider"; using Fn = Fn_set_ExtraDescProvider; };
    ::System::Void set_ExtraDescProvider(::DIPDKGBFGFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_EXTRADESCPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIPDKGBFGFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_EXTRADESCPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraDescList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraDescList { static constexpr ::std::uintptr_t rva = 0xE468F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraDescList"; using Fn = Fn_get_ExtraDescList; };
    ::Il2CppList<::System::String*>* get_ExtraDescList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_EXTRADESCLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_EXTRADESCLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrameInfoProvider = ::ALJDCNLAICE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameInfoProvider { static constexpr ::std::uintptr_t rva = 0xE4690F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameInfoProvider"; using Fn = Fn_get_FrameInfoProvider; };
    ::ALJDCNLAICE* get_FrameInfoProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_FRAMEINFOPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALJDCNLAICE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_FRAMEINFOPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FrameInfoProvider = ::System::Void (*)(void*, ::ALJDCNLAICE*, const ::MethodInfo*);
    struct Hook_set_FrameInfoProvider { static constexpr ::std::uintptr_t rva = 0xE469100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FrameInfoProvider"; using Fn = Fn_set_FrameInfoProvider; };
    ::System::Void set_FrameInfoProvider(::ALJDCNLAICE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_FRAMEINFOPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALJDCNLAICE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_FRAMEINFOPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FrameInfo = ::RPG::Client::GridFightItemFrameInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameInfo { static constexpr ::std::uintptr_t rva = 0xE4606F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameInfo"; using Fn = Fn_get_FrameInfo; };
    ::RPG::Client::GridFightItemFrameInfo* get_FrameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_FRAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_FRAMEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPandora = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPandora { static constexpr ::std::uintptr_t rva = 0xE469110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPandora"; using Fn = Fn_IsPandora; };
    ::System::Boolean IsPandora(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_ISPANDORA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_ISPANDORA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayPropertyList = ::Il2CppList<::RPG::Client::GridFightRoleProperty*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayPropertyList { static constexpr ::std::uintptr_t rva = 0xE469220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayPropertyList"; using Fn = Fn_GetDisplayPropertyList; };
    ::Il2CppList<::RPG::Client::GridFightRoleProperty*>* GetDisplayPropertyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GETDISPLAYPROPERTYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRoleProperty*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GETDISPLAYPROPERTYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialDisplayParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialDisplayParam { static constexpr ::std::uintptr_t rva = 0xE46A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialDisplayParam"; using Fn = Fn_get_SpecialDisplayParam; };
    ::System::UInt32 get_SpecialDisplayParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_SPECIALDISPLAYPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_SPECIALDISPLAYPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisplaySpecialParam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplaySpecialParam { static constexpr ::std::uintptr_t rva = 0xE46A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisplaySpecialParam"; using Fn = Fn_get_IsDisplaySpecialParam; };
    ::System::Boolean get_IsDisplaySpecialParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ISDISPLAYSPECIALPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_ISDISPLAYSPECIALPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShouldHideCipherSpecialDisplayParam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShouldHideCipherSpecialDisplayParam { static constexpr ::std::uintptr_t rva = 0xE46A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldHideCipherSpecialDisplayParam"; using Fn = Fn_m_ShouldHideCipherSpecialDisplayParam; };
    ::System::Boolean m_ShouldHideCipherSpecialDisplayParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SHOULDHIDECIPHERSPECIALDISPLAYPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SHOULDHIDECIPHERSPECIALDISPLAYPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HackEffect = ::RPG::Client::GridFightHackEquipEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HackEffect { static constexpr ::std::uintptr_t rva = 0xE46A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HackEffect"; using Fn = Fn_get_HackEffect; };
    ::RPG::Client::GridFightHackEquipEffect* get_HackEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_HACKEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightHackEquipEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_GET_HACKEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HackEffect = ::System::Void (*)(void*, ::RPG::Client::GridFightHackEquipEffect*, const ::MethodInfo*);
    struct Hook_set_HackEffect { static constexpr ::std::uintptr_t rva = 0xE46A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HackEffect"; using Fn = Fn_set_HackEffect; };
    ::System::Void set_HackEffect(::RPG::Client::GridFightHackEquipEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_HACKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightHackEquipEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMDATA_SET_HACKEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipItemData) == 0x60, "GridFightEquipItemData size mismatch");
static_assert(offsetof(GridFightEquipItemData, m_FrameInfoProvider_k_u_BackingField) == 0x18, "GridFightEquipItemData.m_FrameInfoProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemData, m_EquipItemConfig_k_u_BackingField) == 0x20, "GridFightEquipItemData.m_EquipItemConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemData, m_HackEffect_k_u_BackingField) == 0x28, "GridFightEquipItemData.m_HackEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemData, m_AdditionalProperties) == 0x30, "GridFightEquipItemData.m_AdditionalProperties offset mismatch");
static_assert(offsetof(GridFightEquipItemData, m_SpecialDisplayParamProvider) == 0x38, "GridFightEquipItemData.m_SpecialDisplayParamProvider offset mismatch");
static_assert(offsetof(GridFightEquipItemData, m_ExtraDescProvider_k_u_BackingField) == 0x40, "GridFightEquipItemData.m_ExtraDescProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemData, m_EquippedUniqueID) == 0x48, "GridFightEquipItemData.m_EquippedUniqueID offset mismatch");
static_assert(offsetof(GridFightEquipItemData, m_SourceType_k_u_BackingField) == 0x4C, "GridFightEquipItemData.m_SourceType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemData, m_IsTemporary_k_u_BackingField) == 0x50, "GridFightEquipItemData.m_IsTemporary_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemData, m_IsDressed_k_u_BackingField) == 0x51, "GridFightEquipItemData.m_IsDressed_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemData, m_ItemID_k_u_BackingField) == 0x54, "GridFightEquipItemData.m_ItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemData, m_SellPrice_k_u_BackingField) == 0x58, "GridFightEquipItemData.m_SellPrice_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemData, m_UniqueID_k_u_BackingField) == 0x5C, "GridFightEquipItemData.m_UniqueID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
