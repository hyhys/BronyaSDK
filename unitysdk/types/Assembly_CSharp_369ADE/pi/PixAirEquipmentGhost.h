#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirGhostBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirEnchantmentType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirSlotType.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_CTOR_OFFSET UNITYSDK_OFFSET(0xEF57590)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_RUNTIMEUNIQUEID_OFFSET UNITYSDK_OFFSET(0xEF57570)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_RUNTIMEUNIQUEID_OFFSET UNITYSDK_OFFSET(0xEF57580)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_REGISTERONPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEF57620)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_UNREGISTERONPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEF57730)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_CLEARONPROPERTYCHANGEDCALLBACKS_OFFSET UNITYSDK_OFFSET(0xEF577A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_NOTIFYPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEF57810)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_EQUIPMENTID_OFFSET UNITYSDK_OFFSET(0xEF57110)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_EQUIPMENTID_OFFSET UNITYSDK_OFFSET(0xEF579D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEF500B0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEF57A40)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0xEF50160)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0xEF57AD0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF50000)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_NAME_OFFSET UNITYSDK_OFFSET(0xEF57B60)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEF501A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEF57BF0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_SKILLDESCRIPTIONLIST_OFFSET UNITYSDK_OFFSET(0xEF57C80)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_SKILLDESCRIPTIONLIST_OFFSET UNITYSDK_OFFSET(0xEF57CC0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xEF501E0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xEF57D50)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_CURRENTCD_OFFSET UNITYSDK_OFFSET(0xEF57DC0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_CURRENTCD_OFFSET UNITYSDK_OFFSET(0xEF57E10)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xEF50230)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_TAGS_OFFSET UNITYSDK_OFFSET(0xEF57EB0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_DISPLAYTAGS_OFFSET UNITYSDK_OFFSET(0xEF57F40)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_DAMAGEPOWER_OFFSET UNITYSDK_OFFSET(0xEF57360)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_DAMAGEPOWER_OFFSET UNITYSDK_OFFSET(0xEF580A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_SHIELDPOWER_OFFSET UNITYSDK_OFFSET(0xEF573A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_SHIELDPOWER_OFFSET UNITYSDK_OFFSET(0xEF58130)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_BURNPOWER_OFFSET UNITYSDK_OFFSET(0xEF573E0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_BURNPOWER_OFFSET UNITYSDK_OFFSET(0xEF581C0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_CDPROGRESS_OFFSET UNITYSDK_OFFSET(0xEF574A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_CDPROGRESS_OFFSET UNITYSDK_OFFSET(0xEF58250)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_ISPLAYEREQUIPPED_OFFSET UNITYSDK_OFFSET(0xEF582F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_ISPLAYEREQUIPPED_OFFSET UNITYSDK_OFFSET(0xEF58300)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xEF58310)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_SIZE_OFFSET UNITYSDK_OFFSET(0xEF58320)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_LEFTMOSTINDEX_OFFSET UNITYSDK_OFFSET(0xEF58330)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_LEFTMOSTINDEX_OFFSET UNITYSDK_OFFSET(0xEF58340)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_ISCORE_OFFSET UNITYSDK_OFFSET(0xEF58350)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_ISCORE_OFFSET UNITYSDK_OFFSET(0xEF58360)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_ISCDRESET_OFFSET UNITYSDK_OFFSET(0xEF58370)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_ISCDRESET_OFFSET UNITYSDK_OFFSET(0xEF58380)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_NEEDPLAYJAMEFFECT_OFFSET UNITYSDK_OFFSET(0xEF58390)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_NEEDPLAYJAMEFFECT_OFFSET UNITYSDK_OFFSET(0xEF583A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_NEEDSTOPJAMEFFECT_OFFSET UNITYSDK_OFFSET(0xEF583B0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_NEEDSTOPJAMEFFECT_OFFSET UNITYSDK_OFFSET(0xEF583C0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_INITFROMENTITY_OFFSET UNITYSDK_OFFSET(0xEF583D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_CALCULATESKILLDESCRIPTIONLIST_OFFSET UNITYSDK_OFFSET(0xEF59280)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SYNCFROMENTITY_OFFSET UNITYSDK_OFFSET(0xEF59B60)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipmentGhost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83881u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillDescription = 0x20u;
    static constexpr ::std::size_t kField_m_Name = 0x28u;
    static constexpr ::std::size_t kField_m_IconPath = 0x30u;
    static constexpr ::std::size_t kField__onPropertyChangedCallbacks = 0x38u;
    static constexpr ::std::size_t kField_m_Tags = 0x40u;
    static constexpr ::std::size_t kField_m_SkillDescriptionList = 0x48u;
    static constexpr ::std::size_t kField_m_BurnPower = 0x50u;
    static constexpr ::std::size_t kField_m_ShieldPower = 0x54u;
    static constexpr ::std::size_t kField_m_StarLevel = 0x58u;
    static constexpr ::std::size_t kField_m_IsCore_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_NeedPlayJamEffect_k_u_BackingField = 0x5Du;
    static constexpr ::std::size_t kField_m_IsPlayerEquipped_k_u_BackingField = 0x5Eu;
    static constexpr ::std::size_t kField_m_IsLastFramJammed = 0x5Fu;
    static constexpr ::std::size_t kField_m_CoolDown = 0x60u;
    static constexpr ::std::size_t kField_m_LeftMostIndex_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_EquipmentID = 0x68u;
    static constexpr ::std::size_t kField_m_DamagePower = 0x6Cu;
    static constexpr ::std::size_t kField_m_EnchantType = 0x70u;
    static constexpr ::std::size_t kField_m_RuntimeUniqueID_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_Size_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_IsCDReset_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_NeedStopJamEffect_k_u_BackingField = 0x7Du;
    static constexpr ::std::size_t kField_m_CurrentCD = 0x80u;
    static constexpr ::std::size_t kField_m_CDProgress = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF57590u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeUniqueID = 0xEF57570u;
    static constexpr ::std::uintptr_t kRva_set_RuntimeUniqueID = 0xEF57580u;
    static constexpr ::std::uintptr_t kRva_RegisterOnPropertyChanged = 0xEF57620u;
    static constexpr ::std::uintptr_t kRva_UnregisterOnPropertyChanged = 0xEF57730u;
    static constexpr ::std::uintptr_t kRva_ClearOnPropertyChangedCallbacks = 0xEF577A0u;
    static constexpr ::std::uintptr_t kRva_NotifyPropertyChanged = 0xEF57810u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentID = 0xEF57110u;
    static constexpr ::std::uintptr_t kRva_set_EquipmentID = 0xEF579D0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEF500B0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xEF57A40u;
    static constexpr ::std::uintptr_t kRva_get_StarLevel = 0xEF50160u;
    static constexpr ::std::uintptr_t kRva_set_StarLevel = 0xEF57AD0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEF50000u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xEF57B60u;
    static constexpr ::std::uintptr_t kRva_get_SkillDescription = 0xEF501A0u;
    static constexpr ::std::uintptr_t kRva_set_SkillDescription = 0xEF57BF0u;
    static constexpr ::std::uintptr_t kRva_get_SkillDescriptionList = 0xEF57C80u;
    static constexpr ::std::uintptr_t kRva_set_SkillDescriptionList = 0xEF57CC0u;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xEF501E0u;
    static constexpr ::std::uintptr_t kRva_set_CoolDown = 0xEF57D50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCD = 0xEF57DC0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentCD = 0xEF57E10u;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0xEF50230u;
    static constexpr ::std::uintptr_t kRva_set_Tags = 0xEF57EB0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayTags = 0xEF57F40u;
    static constexpr ::std::uintptr_t kRva_get_DamagePower = 0xEF57360u;
    static constexpr ::std::uintptr_t kRva_set_DamagePower = 0xEF580A0u;
    static constexpr ::std::uintptr_t kRva_get_ShieldPower = 0xEF573A0u;
    static constexpr ::std::uintptr_t kRva_set_ShieldPower = 0xEF58130u;
    static constexpr ::std::uintptr_t kRva_get_BurnPower = 0xEF573E0u;
    static constexpr ::std::uintptr_t kRva_set_BurnPower = 0xEF581C0u;
    static constexpr ::std::uintptr_t kRva_get_CDProgress = 0xEF574A0u;
    static constexpr ::std::uintptr_t kRva_set_CDProgress = 0xEF58250u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerEquipped = 0xEF582F0u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayerEquipped = 0xEF58300u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0xEF58310u;
    static constexpr ::std::uintptr_t kRva_set_Size = 0xEF58320u;
    static constexpr ::std::uintptr_t kRva_get_LeftMostIndex = 0xEF58330u;
    static constexpr ::std::uintptr_t kRva_set_LeftMostIndex = 0xEF58340u;
    static constexpr ::std::uintptr_t kRva_get_IsCore = 0xEF58350u;
    static constexpr ::std::uintptr_t kRva_set_IsCore = 0xEF58360u;
    static constexpr ::std::uintptr_t kRva_get_IsCDReset = 0xEF58370u;
    static constexpr ::std::uintptr_t kRva_set_IsCDReset = 0xEF58380u;
    static constexpr ::std::uintptr_t kRva_get_NeedPlayJamEffect = 0xEF58390u;
    static constexpr ::std::uintptr_t kRva_set_NeedPlayJamEffect = 0xEF583A0u;
    static constexpr ::std::uintptr_t kRva_get_NeedStopJamEffect = 0xEF583B0u;
    static constexpr ::std::uintptr_t kRva_set_NeedStopJamEffect = 0xEF583C0u;
    static constexpr ::std::uintptr_t kRva_InitFromEntity = 0xEF583D0u;
    static constexpr int kSlot_InitFromEntity = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSkillDescriptionList = 0xEF59280u;
    static constexpr ::std::uintptr_t kRva_SyncFromEntity = 0xEF59B60u;
    static constexpr int kSlot_SyncFromEntity = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipmentGhost_TypeDefinitionIndex = 83881u;
#pragma pack(push, 1)
class PixAirEquipmentGhost : public ::RPG::Client::PixAir::PixAirGhostBase {
public:
    ::System::String* m_SkillDescription; // 0x20
    ::System::String* m_Name; // 0x28
    ::System::String* m_IconPath; // 0x30
    ::Il2CppList<::System::Action*>* _onPropertyChangedCallbacks; // 0x38
    ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* m_Tags; // 0x40
    ::Il2CppList<::System::String*>* m_SkillDescriptionList; // 0x48
    ::System::Int32 m_BurnPower; // 0x50
    ::System::Int32 m_ShieldPower; // 0x54
    ::System::Int32 m_StarLevel; // 0x58
    ::System::Boolean m_IsCore_k_u_BackingField; // 0x5C
    ::System::Boolean m_NeedPlayJamEffect_k_u_BackingField; // 0x5D
    ::System::Boolean m_IsPlayerEquipped_k_u_BackingField; // 0x5E
    ::System::Boolean m_IsLastFramJammed; // 0x5F
    ::System::Single m_CoolDown; // 0x60
    ::System::Int32 m_LeftMostIndex_k_u_BackingField; // 0x64
    ::System::Int32 m_EquipmentID; // 0x68
    ::System::Int32 m_DamagePower; // 0x6C
    ::RPG::GameCore::PixAirEnchantmentType m_EnchantType; // 0x70
    ::System::Int32 m_RuntimeUniqueID_k_u_BackingField; // 0x74
    ::RPG::GameCore::PixAirSlotType m_Size_k_u_BackingField; // 0x78
    ::System::Boolean m_IsCDReset_k_u_BackingField; // 0x7C
    ::System::Boolean m_NeedStopJamEffect_k_u_BackingField; // 0x7D
    ::std::uint8_t _pad_0x7E[0x2];
    ::System::Single m_CurrentCD; // 0x80
    ::System::Single m_CDProgress; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF57590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RuntimeUniqueID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeUniqueID { static constexpr ::std::uintptr_t rva = 0xEF57570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeUniqueID"; using Fn = Fn_get_RuntimeUniqueID; };
    ::System::Int32 get_RuntimeUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_RUNTIMEUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_RUNTIMEUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RuntimeUniqueID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RuntimeUniqueID { static constexpr ::std::uintptr_t rva = 0xEF57580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RuntimeUniqueID"; using Fn = Fn_set_RuntimeUniqueID; };
    ::System::Void set_RuntimeUniqueID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_RUNTIMEUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_RUNTIMEUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterOnPropertyChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterOnPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEF57620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOnPropertyChanged"; using Fn = Fn_RegisterOnPropertyChanged; };
    ::System::Void RegisterOnPropertyChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_REGISTERONPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_REGISTERONPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterOnPropertyChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnregisterOnPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEF57730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterOnPropertyChanged"; using Fn = Fn_UnregisterOnPropertyChanged; };
    ::System::Void UnregisterOnPropertyChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_UNREGISTERONPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_UNREGISTERONPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearOnPropertyChangedCallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOnPropertyChangedCallbacks { static constexpr ::std::uintptr_t rva = 0xEF577A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOnPropertyChangedCallbacks"; using Fn = Fn_ClearOnPropertyChangedCallbacks; };
    ::System::Void ClearOnPropertyChangedCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_CLEARONPROPERTYCHANGEDCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_CLEARONPROPERTYCHANGEDCALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyPropertyChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEF57810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyPropertyChanged"; using Fn = Fn_NotifyPropertyChanged; };
    ::System::Void NotifyPropertyChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_NOTIFYPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_NOTIFYPROPERTYCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipmentID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentID { static constexpr ::std::uintptr_t rva = 0xEF57110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentID"; using Fn = Fn_get_EquipmentID; };
    ::System::Int32 get_EquipmentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_EQUIPMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_EQUIPMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipmentID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EquipmentID { static constexpr ::std::uintptr_t rva = 0xEF579D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipmentID"; using Fn = Fn_set_EquipmentID; };
    ::System::Void set_EquipmentID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_EQUIPMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_EQUIPMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEF500B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xEF57A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarLevel { static constexpr ::std::uintptr_t rva = 0xEF50160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarLevel"; using Fn = Fn_get_StarLevel; };
    ::System::Int32 get_StarLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_STARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_STARLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StarLevel { static constexpr ::std::uintptr_t rva = 0xEF57AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarLevel"; using Fn = Fn_set_StarLevel; };
    ::System::Void set_StarLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_STARLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_STARLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEF50000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xEF57B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillDescription = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDescription { static constexpr ::std::uintptr_t rva = 0xEF501A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDescription"; using Fn = Fn_get_SkillDescription; };
    ::System::String* get_SkillDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_SKILLDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_SKILLDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillDescription = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SkillDescription { static constexpr ::std::uintptr_t rva = 0xEF57BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillDescription"; using Fn = Fn_set_SkillDescription; };
    ::System::Void set_SkillDescription(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_SKILLDESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_SKILLDESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillDescriptionList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDescriptionList { static constexpr ::std::uintptr_t rva = 0xEF57C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDescriptionList"; using Fn = Fn_get_SkillDescriptionList; };
    ::Il2CppList<::System::String*>* get_SkillDescriptionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_SKILLDESCRIPTIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_SKILLDESCRIPTIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillDescriptionList = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_SkillDescriptionList { static constexpr ::std::uintptr_t rva = 0xEF57CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillDescriptionList"; using Fn = Fn_set_SkillDescriptionList; };
    ::System::Void set_SkillDescriptionList(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_SKILLDESCRIPTIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_SKILLDESCRIPTIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoolDown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xEF501E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::System::Single get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoolDown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CoolDown { static constexpr ::std::uintptr_t rva = 0xEF57D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoolDown"; using Fn = Fn_set_CoolDown; };
    ::System::Void set_CoolDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_COOLDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_COOLDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentCD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCD { static constexpr ::std::uintptr_t rva = 0xEF57DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCD"; using Fn = Fn_get_CurrentCD; };
    ::System::Single get_CurrentCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_CURRENTCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_CURRENTCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentCD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentCD { static constexpr ::std::uintptr_t rva = 0xEF57E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCD"; using Fn = Fn_set_CurrentCD; };
    ::System::Void set_CurrentCD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_CURRENTCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_CURRENTCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tags = ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0xEF50230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_TAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Tags = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>*, const ::MethodInfo*);
    struct Hook_set_Tags { static constexpr ::std::uintptr_t rva = 0xEF57EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Tags"; using Fn = Fn_set_Tags; };
    ::System::Void set_Tags(::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_TAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_TAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayTags = ::Il2CppList<::RPG::Client::PixAir::PixAirTagDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayTags { static constexpr ::std::uintptr_t rva = 0xEF57F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayTags"; using Fn = Fn_get_DisplayTags; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirTagDisplayData*>* get_DisplayTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_DISPLAYTAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirTagDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_DISPLAYTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamagePower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamagePower { static constexpr ::std::uintptr_t rva = 0xEF57360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamagePower"; using Fn = Fn_get_DamagePower; };
    ::System::Int32 get_DamagePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_DAMAGEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_DAMAGEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamagePower = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DamagePower { static constexpr ::std::uintptr_t rva = 0xEF580A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamagePower"; using Fn = Fn_set_DamagePower; };
    ::System::Void set_DamagePower(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_DAMAGEPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_DAMAGEPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShieldPower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldPower { static constexpr ::std::uintptr_t rva = 0xEF573A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldPower"; using Fn = Fn_get_ShieldPower; };
    ::System::Int32 get_ShieldPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_SHIELDPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_SHIELDPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShieldPower = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ShieldPower { static constexpr ::std::uintptr_t rva = 0xEF58130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShieldPower"; using Fn = Fn_set_ShieldPower; };
    ::System::Void set_ShieldPower(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_SHIELDPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_SHIELDPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BurnPower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BurnPower { static constexpr ::std::uintptr_t rva = 0xEF573E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BurnPower"; using Fn = Fn_get_BurnPower; };
    ::System::Int32 get_BurnPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_BURNPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_BURNPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BurnPower = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BurnPower { static constexpr ::std::uintptr_t rva = 0xEF581C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BurnPower"; using Fn = Fn_set_BurnPower; };
    ::System::Void set_BurnPower(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_BURNPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_BURNPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CDProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CDProgress { static constexpr ::std::uintptr_t rva = 0xEF574A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CDProgress"; using Fn = Fn_get_CDProgress; };
    ::System::Single get_CDProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_CDPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_CDPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CDProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CDProgress { static constexpr ::std::uintptr_t rva = 0xEF58250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CDProgress"; using Fn = Fn_set_CDProgress; };
    ::System::Void set_CDProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_CDPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_CDPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayerEquipped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerEquipped { static constexpr ::std::uintptr_t rva = 0xEF582F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerEquipped"; using Fn = Fn_get_IsPlayerEquipped; };
    ::System::Boolean get_IsPlayerEquipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_ISPLAYEREQUIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_ISPLAYEREQUIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayerEquipped = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayerEquipped { static constexpr ::std::uintptr_t rva = 0xEF58300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayerEquipped"; using Fn = Fn_set_IsPlayerEquipped; };
    ::System::Void set_IsPlayerEquipped(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_ISPLAYEREQUIPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_ISPLAYEREQUIPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Size = ::RPG::GameCore::PixAirSlotType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0xEF58310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::RPG::GameCore::PixAirSlotType get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PixAirSlotType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Size = ::System::Void (*)(void*, ::RPG::GameCore::PixAirSlotType, const ::MethodInfo*);
    struct Hook_set_Size { static constexpr ::std::uintptr_t rva = 0xEF58320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Size"; using Fn = Fn_set_Size; };
    ::System::Void set_Size(::RPG::GameCore::PixAirSlotType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PixAirSlotType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftMostIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftMostIndex { static constexpr ::std::uintptr_t rva = 0xEF58330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftMostIndex"; using Fn = Fn_get_LeftMostIndex; };
    ::System::Int32 get_LeftMostIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_LEFTMOSTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_LEFTMOSTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftMostIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LeftMostIndex { static constexpr ::std::uintptr_t rva = 0xEF58340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftMostIndex"; using Fn = Fn_set_LeftMostIndex; };
    ::System::Void set_LeftMostIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_LEFTMOSTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_LEFTMOSTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCore { static constexpr ::std::uintptr_t rva = 0xEF58350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCore"; using Fn = Fn_get_IsCore; };
    ::System::Boolean get_IsCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_ISCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_ISCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCore = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCore { static constexpr ::std::uintptr_t rva = 0xEF58360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCore"; using Fn = Fn_set_IsCore; };
    ::System::Void set_IsCore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_ISCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_ISCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCDReset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCDReset { static constexpr ::std::uintptr_t rva = 0xEF58370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCDReset"; using Fn = Fn_get_IsCDReset; };
    ::System::Boolean get_IsCDReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_ISCDRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_ISCDRESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCDReset = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCDReset { static constexpr ::std::uintptr_t rva = 0xEF58380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCDReset"; using Fn = Fn_set_IsCDReset; };
    ::System::Void set_IsCDReset(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_ISCDRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_ISCDRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedPlayJamEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedPlayJamEffect { static constexpr ::std::uintptr_t rva = 0xEF58390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedPlayJamEffect"; using Fn = Fn_get_NeedPlayJamEffect; };
    ::System::Boolean get_NeedPlayJamEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_NEEDPLAYJAMEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_NEEDPLAYJAMEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedPlayJamEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedPlayJamEffect { static constexpr ::std::uintptr_t rva = 0xEF583A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedPlayJamEffect"; using Fn = Fn_set_NeedPlayJamEffect; };
    ::System::Void set_NeedPlayJamEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_NEEDPLAYJAMEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_NEEDPLAYJAMEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedStopJamEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedStopJamEffect { static constexpr ::std::uintptr_t rva = 0xEF583B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedStopJamEffect"; using Fn = Fn_get_NeedStopJamEffect; };
    ::System::Boolean get_NeedStopJamEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_NEEDSTOPJAMEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_GET_NEEDSTOPJAMEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedStopJamEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedStopJamEffect { static constexpr ::std::uintptr_t rva = 0xEF583C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedStopJamEffect"; using Fn = Fn_set_NeedStopJamEffect; };
    ::System::Void set_NeedStopJamEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_NEEDSTOPJAMEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SET_NEEDSTOPJAMEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitFromEntity = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitFromEntity { static constexpr ::std::uintptr_t rva = 0xEF583D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "InitFromEntity"; using Fn = Fn_InitFromEntity; };
    ::System::Void InitFromEntity(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_INITFROMENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_INITFROMENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InitFromEntity(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSkillDescriptionList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSkillDescriptionList { static constexpr ::std::uintptr_t rva = 0xEF59280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateSkillDescriptionList"; using Fn = Fn_CalculateSkillDescriptionList; };
    ::System::Void CalculateSkillDescriptionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_CALCULATESKILLDESCRIPTIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_CALCULATESKILLDESCRIPTIONLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncFromEntity = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncFromEntity { static constexpr ::std::uintptr_t rva = 0xEF59B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SyncFromEntity"; using Fn = Fn_SyncFromEntity; };
    ::System::Void SyncFromEntity(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SYNCFROMENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPMENTGHOST_SYNCFROMENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncFromEntity(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipmentGhost) == 0x88, "PixAirEquipmentGhost size mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_SkillDescription) == 0x20, "PixAirEquipmentGhost.m_SkillDescription offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_Name) == 0x28, "PixAirEquipmentGhost.m_Name offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_IconPath) == 0x30, "PixAirEquipmentGhost.m_IconPath offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, _onPropertyChangedCallbacks) == 0x38, "PixAirEquipmentGhost._onPropertyChangedCallbacks offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_Tags) == 0x40, "PixAirEquipmentGhost.m_Tags offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_SkillDescriptionList) == 0x48, "PixAirEquipmentGhost.m_SkillDescriptionList offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_BurnPower) == 0x50, "PixAirEquipmentGhost.m_BurnPower offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_ShieldPower) == 0x54, "PixAirEquipmentGhost.m_ShieldPower offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_StarLevel) == 0x58, "PixAirEquipmentGhost.m_StarLevel offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_IsCore_k_u_BackingField) == 0x5C, "PixAirEquipmentGhost.m_IsCore_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_NeedPlayJamEffect_k_u_BackingField) == 0x5D, "PixAirEquipmentGhost.m_NeedPlayJamEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_IsPlayerEquipped_k_u_BackingField) == 0x5E, "PixAirEquipmentGhost.m_IsPlayerEquipped_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_IsLastFramJammed) == 0x5F, "PixAirEquipmentGhost.m_IsLastFramJammed offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_CoolDown) == 0x60, "PixAirEquipmentGhost.m_CoolDown offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_LeftMostIndex_k_u_BackingField) == 0x64, "PixAirEquipmentGhost.m_LeftMostIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_EquipmentID) == 0x68, "PixAirEquipmentGhost.m_EquipmentID offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_DamagePower) == 0x6C, "PixAirEquipmentGhost.m_DamagePower offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_EnchantType) == 0x70, "PixAirEquipmentGhost.m_EnchantType offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_RuntimeUniqueID_k_u_BackingField) == 0x74, "PixAirEquipmentGhost.m_RuntimeUniqueID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_Size_k_u_BackingField) == 0x78, "PixAirEquipmentGhost.m_Size_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_IsCDReset_k_u_BackingField) == 0x7C, "PixAirEquipmentGhost.m_IsCDReset_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_NeedStopJamEffect_k_u_BackingField) == 0x7D, "PixAirEquipmentGhost.m_NeedStopJamEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_CurrentCD) == 0x80, "PixAirEquipmentGhost.m_CurrentCD offset mismatch");
static_assert(offsetof(PixAirEquipmentGhost, m_CDProgress) == 0x84, "PixAirEquipmentGhost.m_CDProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
