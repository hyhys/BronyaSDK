#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6D0270)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD6CFC80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6D0060)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_REGISTERPROMOTIONMODIFIERSOURCES_OFFSET UNITYSDK_OFFSET(0xD6D02C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_REFRESHBASEPROPERTYMODIFIERSOURCE_OFFSET UNITYSDK_OFFSET(0xD6D04F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_SETBASEPROPERTYMODIFIERSOURCELEVEL_OFFSET UNITYSDK_OFFSET(0xD6D0680)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_BINDSLOT_OFFSET UNITYSDK_OFFSET(0xD6D0770)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_UNBINDSLOT_OFFSET UNITYSDK_OFFSET(0xD6D0840)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_CALPOWERLEVEL_OFFSET UNITYSDK_OFFSET(0xD6D08E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_CALPOWERLEVELWITHOUTSPEQUIP_OFFSET UNITYSDK_OFFSET(0xD6D1370)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GETPROPERTYBASEVALUE_OFFSET UNITYSDK_OFFSET(0xD6D1A00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GETPROPERTYFINALVALUE_OFFSET UNITYSDK_OFFSET(0xD6D11E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GETPROPERTYFINALVALUEDICT_OFFSET UNITYSDK_OFFSET(0xD6D1BB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GETPROPERTYFINALVALUEWITHOUTSPEQUIP_OFFSET UNITYSDK_OFFSET(0xD6D17D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_REBUILDALLMDFSOURCES_OFFSET UNITYSDK_OFFSET(0xD6D1A90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_REBUILDMODIFIERONAVATARLEVELCHANGE_OFFSET UNITYSDK_OFFSET(0xD6D1ED0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD6D0FC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_AVATARPOSTYPE_OFFSET UNITYSDK_OFFSET(0xD6D1270)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_SLOTDATA_OFFSET UNITYSDK_OFFSET(0xD6D2040)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_SET_SLOTDATA_OFFSET UNITYSDK_OFFSET(0xD6D2050)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD6D0010)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_UNLOCKEDPROMOTIONS_OFFSET UNITYSDK_OFFSET(0xD6D2060)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_PROMOTIONS_OFFSET UNITYSDK_OFFSET(0xD6D20B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xD6CFF60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD6CFFB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_STAR_OFFSET UNITYSDK_OFFSET(0xD6D2100)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_ISONSLOT_OFFSET UNITYSDK_OFFSET(0xD6D2190)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_GACHACONFIG_OFFSET UNITYSDK_OFFSET(0xD6D0720)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTeamAvatarData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78646u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyProvider = 0x10u;
    static constexpr ::std::size_t kField_m_BasePropertyModifierSource = 0x18u;
    static constexpr ::std::size_t kField_m_ModifierSources = 0x20u;
    static constexpr ::std::size_t kField_m_SlotData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AvatarData = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6D0270u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xD6CFC80u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6D0060u;
    static constexpr ::std::uintptr_t kRva_RegisterPromotionModifierSources = 0xD6D02C0u;
    static constexpr ::std::uintptr_t kRva_RefreshBasePropertyModifierSource = 0xD6D04F0u;
    static constexpr ::std::uintptr_t kRva_m_SetBasePropertyModifierSourceLevel = 0xD6D0680u;
    static constexpr ::std::uintptr_t kRva_BindSlot = 0xD6D0770u;
    static constexpr ::std::uintptr_t kRva_UnbindSlot = 0xD6D0840u;
    static constexpr ::std::uintptr_t kRva_CalPowerLevel = 0xD6D08E0u;
    static constexpr ::std::uintptr_t kRva_CalPowerLevelWithoutSpEquip = 0xD6D1370u;
    static constexpr ::std::uintptr_t kRva_GetPropertyBaseValue = 0xD6D1A00u;
    static constexpr ::std::uintptr_t kRva_GetPropertyFinalValue = 0xD6D11E0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyFinalValueDict = 0xD6D1BB0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyFinalValueWithoutSpEquip = 0xD6D17D0u;
    static constexpr ::std::uintptr_t kRva_m_RebuildAllMDFSources = 0xD6D1A90u;
    static constexpr ::std::uintptr_t kRva_RebuildModifierOnAvatarLevelChange = 0xD6D1ED0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarId = 0xD6D0FC0u;
    static constexpr int kSlot_get_AvatarId = 5;
    static constexpr ::std::uintptr_t kRva_get_AvatarPosType = 0xD6D1270u;
    static constexpr int kSlot_get_AvatarPosType = 6;
    static constexpr ::std::uintptr_t kRva_get_SlotData = 0xD6D2040u;
    static constexpr ::std::uintptr_t kRva_set_SlotData = 0xD6D2050u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xD6D0010u;
    static constexpr int kSlot_get_Config = 8;
    static constexpr ::std::uintptr_t kRva_get_UnlockedPromotions = 0xD6D2060u;
    static constexpr int kSlot_get_UnlockedPromotions = 9;
    static constexpr ::std::uintptr_t kRva_get_Promotions = 0xD6D20B0u;
    static constexpr int kSlot_get_Promotions = 10;
    static constexpr ::std::uintptr_t kRva_get_SlotID = 0xD6CFF60u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xD6CFFB0u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xD6D2100u;
    static constexpr ::std::uintptr_t kRva_get_IsOnSlot = 0xD6D2190u;
    static constexpr ::std::uintptr_t kRva_get_GachaConfig = 0xD6D0720u;
    static constexpr int kSlot_get_GachaConfig = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamAvatarData_TypeDefinitionIndex = 78646u;
#pragma pack(push, 1)
class IdleLiveTeamAvatarData : public ::Il2CppObject {
public:
    ::NOMGKHJMAKK* m_PropertyProvider; // 0x10
    ::AMOMJMAMDBK* m_BasePropertyModifierSource; // 0x18
    ::Il2CppList<::Il2CppObject*>* m_ModifierSources; // 0x20
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* m_SlotData_k_u_BackingField; // 0x28
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarData* m_AvatarData; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6D0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xD6CFC80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* (*)(::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6D0060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* Create(::RPG::Client::ActivityIdleLive::IdleLiveAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* (*)(::RPG::Client::ActivityIdleLive::IdleLiveAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterPromotionModifierSources = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_RegisterPromotionModifierSources { static constexpr ::std::uintptr_t rva = 0xD6D02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPromotionModifierSources"; using Fn = Fn_RegisterPromotionModifierSources; };
    ::System::Void RegisterPromotionModifierSources(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_REGISTERPROMOTIONMODIFIERSOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_REGISTERPROMOTIONMODIFIERSOURCES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshBasePropertyModifierSource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBasePropertyModifierSource { static constexpr ::std::uintptr_t rva = 0xD6D04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBasePropertyModifierSource"; using Fn = Fn_RefreshBasePropertyModifierSource; };
    ::System::Void RefreshBasePropertyModifierSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_REFRESHBASEPROPERTYMODIFIERSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_REFRESHBASEPROPERTYMODIFIERSOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetBasePropertyModifierSourceLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetBasePropertyModifierSourceLevel { static constexpr ::std::uintptr_t rva = 0xD6D0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetBasePropertyModifierSourceLevel"; using Fn = Fn_m_SetBasePropertyModifierSourceLevel; };
    ::System::Void m_SetBasePropertyModifierSourceLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_SETBASEPROPERTYMODIFIERSOURCELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_SETBASEPROPERTYMODIFIERSOURCELEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindSlot = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_BindSlot { static constexpr ::std::uintptr_t rva = 0xD6D0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindSlot"; using Fn = Fn_BindSlot; };
    ::System::Void BindSlot(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_BINDSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_BINDSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnbindSlot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnbindSlot { static constexpr ::std::uintptr_t rva = 0xD6D0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnbindSlot"; using Fn = Fn_UnbindSlot; };
    ::System::Void UnbindSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_UNBINDSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_UNBINDSLOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalPowerLevel = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_CalPowerLevel { static constexpr ::std::uintptr_t rva = 0xD6D08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalPowerLevel"; using Fn = Fn_CalPowerLevel; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal CalPowerLevel(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_CALPOWERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_CALPOWERLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalPowerLevelWithoutSpEquip = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_CalPowerLevelWithoutSpEquip { static constexpr ::std::uintptr_t rva = 0xD6D1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalPowerLevelWithoutSpEquip"; using Fn = Fn_CalPowerLevelWithoutSpEquip; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal CalPowerLevelWithoutSpEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_CALPOWERLEVELWITHOUTSPEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_CALPOWERLEVELWITHOUTSPEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPropertyBaseValue = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetPropertyBaseValue { static constexpr ::std::uintptr_t rva = 0xD6D1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyBaseValue"; using Fn = Fn_GetPropertyBaseValue; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal GetPropertyBaseValue(::RPG::GameCore::IdleLiveAvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GETPROPERTYBASEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GETPROPERTYBASEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyFinalValue = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetPropertyFinalValue { static constexpr ::std::uintptr_t rva = 0xD6D11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyFinalValue"; using Fn = Fn_GetPropertyFinalValue; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal GetPropertyFinalValue(::RPG::GameCore::IdleLiveAvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GETPROPERTYFINALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GETPROPERTYFINALVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyFinalValueDict = ::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPropertyFinalValueDict { static constexpr ::std::uintptr_t rva = 0xD6D1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyFinalValueDict"; using Fn = Fn_GetPropertyFinalValueDict; };
    ::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* GetPropertyFinalValueDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GETPROPERTYFINALVALUEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GETPROPERTYFINALVALUEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPropertyFinalValueWithoutSpEquip = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetPropertyFinalValueWithoutSpEquip { static constexpr ::std::uintptr_t rva = 0xD6D17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyFinalValueWithoutSpEquip"; using Fn = Fn_GetPropertyFinalValueWithoutSpEquip; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal GetPropertyFinalValueWithoutSpEquip(::RPG::GameCore::IdleLiveAvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GETPROPERTYFINALVALUEWITHOUTSPEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GETPROPERTYFINALVALUEWITHOUTSPEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RebuildAllMDFSources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RebuildAllMDFSources { static constexpr ::std::uintptr_t rva = 0xD6D1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildAllMDFSources"; using Fn = Fn_m_RebuildAllMDFSources; };
    ::System::Void m_RebuildAllMDFSources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_REBUILDALLMDFSOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_REBUILDALLMDFSOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RebuildModifierOnAvatarLevelChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RebuildModifierOnAvatarLevelChange { static constexpr ::std::uintptr_t rva = 0xD6D1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildModifierOnAvatarLevelChange"; using Fn = Fn_RebuildModifierOnAvatarLevelChange; };
    ::System::Void RebuildModifierOnAvatarLevelChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_REBUILDMODIFIERONAVATARLEVELCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_REBUILDMODIFIERONAVATARLEVELCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarId { static constexpr ::std::uintptr_t rva = 0xD6D0FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AvatarId"; using Fn = Fn_get_AvatarId; };
    ::System::UInt32 get_AvatarId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AvatarId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_AvatarPosType = ::RPG::GameCore::ILBattleCharacterLocation (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPosType { static constexpr ::std::uintptr_t rva = 0xD6D1270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AvatarPosType"; using Fn = Fn_get_AvatarPosType; };
    ::RPG::GameCore::ILBattleCharacterLocation get_AvatarPosType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_AVATARPOSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ILBattleCharacterLocation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_AVATARPOSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ILBattleCharacterLocation CallVirtual_get_AvatarPosType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ILBattleCharacterLocation>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SlotData = ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotData { static constexpr ::std::uintptr_t rva = 0xD6D2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotData"; using Fn = Fn_get_SlotData; };
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* get_SlotData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_SLOTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_SLOTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotData = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_set_SlotData { static constexpr ::std::uintptr_t rva = 0xD6D2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotData"; using Fn = Fn_set_SlotData; };
    ::System::Void set_SlotData(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_SET_SLOTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_SET_SLOTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xD6D0010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* CallVirtual_get_Config() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_UnlockedPromotions = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedPromotions { static constexpr ::std::uintptr_t rva = 0xD6D2060u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_UnlockedPromotions"; using Fn = Fn_get_UnlockedPromotions; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* get_UnlockedPromotions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_UNLOCKEDPROMOTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_UNLOCKEDPROMOTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* CallVirtual_get_UnlockedPromotions() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Promotions = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Promotions { static constexpr ::std::uintptr_t rva = 0xD6D20B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Promotions"; using Fn = Fn_get_Promotions; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* get_Promotions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_PROMOTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_PROMOTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* CallVirtual_get_Promotions() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_SlotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotID { static constexpr ::std::uintptr_t rva = 0xD6CFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotID"; using Fn = Fn_get_SlotID; };
    ::System::UInt32 get_SlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_SLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_SLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xD6CFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xD6D2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnSlot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnSlot { static constexpr ::std::uintptr_t rva = 0xD6D2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnSlot"; using Fn = Fn_get_IsOnSlot; };
    ::System::Boolean get_IsOnSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_ISONSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_ISONSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaConfig = ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaConfig { static constexpr ::std::uintptr_t rva = 0xD6D0720u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_GachaConfig"; using Fn = Fn_get_GachaConfig; };
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* get_GachaConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_GACHACONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMAVATARDATA_GET_GACHACONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* CallVirtual_get_GachaConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamAvatarData) == 0x38, "IdleLiveTeamAvatarData size mismatch");
static_assert(offsetof(IdleLiveTeamAvatarData, m_PropertyProvider) == 0x10, "IdleLiveTeamAvatarData.m_PropertyProvider offset mismatch");
static_assert(offsetof(IdleLiveTeamAvatarData, m_BasePropertyModifierSource) == 0x18, "IdleLiveTeamAvatarData.m_BasePropertyModifierSource offset mismatch");
static_assert(offsetof(IdleLiveTeamAvatarData, m_ModifierSources) == 0x20, "IdleLiveTeamAvatarData.m_ModifierSources offset mismatch");
static_assert(offsetof(IdleLiveTeamAvatarData, m_SlotData_k_u_BackingField) == 0x28, "IdleLiveTeamAvatarData.m_SlotData_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamAvatarData, m_AvatarData) == 0x30, "IdleLiveTeamAvatarData.m_AvatarData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
