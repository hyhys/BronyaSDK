#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDAF0A0)
#define RPG_CLIENT_CHIMERADATA_UPDATEINBATTLEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xDDAF1A0)
#define RPG_CLIENT_CHIMERADATA_SYNCINBATTLEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xDDAF260)
#define RPG_CLIENT_CHIMERADATA_CLEARINBATTLEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xDDAF340)
#define RPG_CLIENT_CHIMERADATA_GET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0xDDAF390)
#define RPG_CLIENT_CHIMERADATA_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0xDDAC9A0)
#define RPG_CLIENT_CHIMERADATA_GET_ISLEADER_OFFSET UNITYSDK_OFFSET(0xDDAF3A0)
#define RPG_CLIENT_CHIMERADATA_GET_ICON_OFFSET UNITYSDK_OFFSET(0xDDAF440)
#define RPG_CLIENT_CHIMERADATA_GET_MODELBODY_OFFSET UNITYSDK_OFFSET(0xDDAF4E0)
#define RPG_CLIENT_CHIMERADATA_GET_MODELHORN_OFFSET UNITYSDK_OFFSET(0xDDAF580)
#define RPG_CLIENT_CHIMERADATA_GET_MODELWING_OFFSET UNITYSDK_OFFSET(0xDDAF620)
#define RPG_CLIENT_CHIMERADATA_GET_MODELTAIL_OFFSET UNITYSDK_OFFSET(0xDDAF6C0)
#define RPG_CLIENT_CHIMERADATA_GET_EYEPARAM_OFFSET UNITYSDK_OFFSET(0xDDAF760)
#define RPG_CLIENT_CHIMERADATA_GET_SORT_OFFSET UNITYSDK_OFFSET(0xDDAF800)
#define RPG_CLIENT_CHIMERADATA_GET_DATAJSON_OFFSET UNITYSDK_OFFSET(0xDDAF8A0)
#define RPG_CLIENT_CHIMERADATA_GET_DISPLAYID_OFFSET UNITYSDK_OFFSET(0xDDAF940)
#define RPG_CLIENT_CHIMERADATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xDDAF9E0)
#define RPG_CLIENT_CHIMERADATA_GET_DEFAULTHP_OFFSET UNITYSDK_OFFSET(0xDDAFA80)
#define RPG_CLIENT_CHIMERADATA_GET_DEFAULTATK_OFFSET UNITYSDK_OFFSET(0xDDAFBB0)
#define RPG_CLIENT_CHIMERADATA_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xDDAFC40)
#define RPG_CLIENT_CHIMERADATA_GET_CURRENTATK_OFFSET UNITYSDK_OFFSET(0xDDAFD10)
#define RPG_CLIENT_CHIMERADATA_GET_ISDEAD_OFFSET UNITYSDK_OFFSET(0xDDAFE00)
#define RPG_CLIENT_CHIMERADATA_GET_ABILITY_OFFSET UNITYSDK_OFFSET(0xDDAFE60)
#define RPG_CLIENT_CHIMERADATA_GET_HANDLERS_OFFSET UNITYSDK_OFFSET(0xDDAFEC0)
#define RPG_CLIENT_CHIMERADATA_GET_LEAVEJSON_OFFSET UNITYSDK_OFFSET(0xDDAFF30)
#define RPG_CLIENT_CHIMERADATA_GET_DISPLAY_OFFSET UNITYSDK_OFFSET(0xDDAFF90)
#define RPG_CLIENT_CHIMERADATA_GET_ABILITYDISPLAY_OFFSET UNITYSDK_OFFSET(0xDDAFFA0)
#define RPG_CLIENT_CHIMERADATA_GET_ABILITYDISPLAYPARAMS_OFFSET UNITYSDK_OFFSET(0xDDB0050)
#define RPG_CLIENT_CHIMERADATA_GET_TALKCONFIG_OFFSET UNITYSDK_OFFSET(0xDDB04A0)
#define RPG_CLIENT_CHIMERADATA_GET_WWISEAUDIOGROUPNAME_OFFSET UNITYSDK_OFFSET(0xDDB0500)
#define RPG_CLIENT_CHIMERADATA_SET_WWISEAUDIOGROUPNAME_OFFSET UNITYSDK_OFFSET(0xDDB0510)
#define RPG_CLIENT_CHIMERADATA_GET_WWISEAUDIOSWITCHNAME_OFFSET UNITYSDK_OFFSET(0xDDB0520)
#define RPG_CLIENT_CHIMERADATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDDAF130)
#define RPG_CLIENT_CHIMERADATA_GET_JSONCONFIG_OFFSET UNITYSDK_OFFSET(0xDDAFB10)

namespace RPG::Client {
namespace offsets {
struct ChimeraData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66031u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WWiseAudioGroupName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_InBattleAttribute = 0x18u;
    static constexpr ::std::size_t kField_m_AbilityDisplayDataCache = 0x20u;
    static constexpr ::std::size_t kField_m_Display_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AbilityDisplayParamCache = 0x30u;
    static constexpr ::std::size_t kField_m_ChimeraID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDAF0A0u;
    static constexpr ::std::uintptr_t kRva_UpdateInBattleAttribute = 0xDDAF1A0u;
    static constexpr ::std::uintptr_t kRva_SyncInBattleAttribute = 0xDDAF260u;
    static constexpr ::std::uintptr_t kRva_ClearInBattleAttribute = 0xDDAF340u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraID = 0xDDAF390u;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0xDDAC9A0u;
    static constexpr ::std::uintptr_t kRva_get_IsLeader = 0xDDAF3A0u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xDDAF440u;
    static constexpr ::std::uintptr_t kRva_get_ModelBody = 0xDDAF4E0u;
    static constexpr int kSlot_get_ModelBody = 7;
    static constexpr ::std::uintptr_t kRva_get_ModelHorn = 0xDDAF580u;
    static constexpr int kSlot_get_ModelHorn = 8;
    static constexpr ::std::uintptr_t kRva_get_ModelWing = 0xDDAF620u;
    static constexpr int kSlot_get_ModelWing = 9;
    static constexpr ::std::uintptr_t kRva_get_ModelTail = 0xDDAF6C0u;
    static constexpr int kSlot_get_ModelTail = 10;
    static constexpr ::std::uintptr_t kRva_get_EyeParam = 0xDDAF760u;
    static constexpr int kSlot_get_EyeParam = 4;
    static constexpr ::std::uintptr_t kRva_get_Sort = 0xDDAF800u;
    static constexpr ::std::uintptr_t kRva_get_DataJson = 0xDDAF8A0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayID = 0xDDAF940u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xDDAF9E0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultHP = 0xDDAFA80u;
    static constexpr ::std::uintptr_t kRva_get_DefaultAtk = 0xDDAFBB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xDDAFC40u;
    static constexpr int kSlot_get_CurrentHP = 11;
    static constexpr ::std::uintptr_t kRva_get_CurrentAtk = 0xDDAFD10u;
    static constexpr int kSlot_get_CurrentAtk = 12;
    static constexpr ::std::uintptr_t kRva_get_IsDead = 0xDDAFE00u;
    static constexpr int kSlot_get_IsDead = 13;
    static constexpr ::std::uintptr_t kRva_get_Ability = 0xDDAFE60u;
    static constexpr ::std::uintptr_t kRva_get_Handlers = 0xDDAFEC0u;
    static constexpr ::std::uintptr_t kRva_get_LeaveJson = 0xDDAFF30u;
    static constexpr ::std::uintptr_t kRva_get_Display = 0xDDAFF90u;
    static constexpr ::std::uintptr_t kRva_get_AbilityDisplay = 0xDDAFFA0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityDisplayParams = 0xDDB0050u;
    static constexpr ::std::uintptr_t kRva_get_TalkConfig = 0xDDB04A0u;
    static constexpr ::std::uintptr_t kRva_get_WWiseAudioGroupName = 0xDDB0500u;
    static constexpr int kSlot_get_WWiseAudioGroupName = 5;
    static constexpr ::std::uintptr_t kRva_set_WWiseAudioGroupName = 0xDDB0510u;
    static constexpr ::std::uintptr_t kRva_get_WWiseAudioSwitchName = 0xDDB0520u;
    static constexpr int kSlot_get_WWiseAudioSwitchName = 6;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDDAF130u;
    static constexpr ::std::uintptr_t kRva_get_u_JsonConfig = 0xDDAFB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraData_TypeDefinitionIndex = 66031u;
#pragma pack(push, 1)
class ChimeraData : public ::Il2CppObject {
public:
    ::System::String* m_WWiseAudioGroupName_k_u_BackingField; // 0x10
    ::EKNNBCNMDBH* m_InBattleAttribute; // 0x18
    ::RPG::Client::ChimeraAbilityDisplayData* m_AbilityDisplayDataCache; // 0x20
    ::RPG::Client::ChimeraDisplayData* m_Display_k_u_BackingField; // 0x28
    ::Il2CppList<::System::Int32>* m_AbilityDisplayParamCache; // 0x30
    ::System::UInt32 m_ChimeraID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDAF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateInBattleAttribute = ::System::Void (*)(void*, ::EKNNBCNMDBH*, const ::MethodInfo*);
    struct Hook_UpdateInBattleAttribute { static constexpr ::std::uintptr_t rva = 0xDDAF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInBattleAttribute"; using Fn = Fn_UpdateInBattleAttribute; };
    ::System::Void UpdateInBattleAttribute(::EKNNBCNMDBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_UPDATEINBATTLEATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKNNBCNMDBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_UPDATEINBATTLEATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncInBattleAttribute = ::System::Void (*)(void*, ::GADFFIFFNHM*, const ::MethodInfo*);
    struct Hook_SyncInBattleAttribute { static constexpr ::std::uintptr_t rva = 0xDDAF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncInBattleAttribute"; using Fn = Fn_SyncInBattleAttribute; };
    ::System::Void SyncInBattleAttribute(::GADFFIFFNHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_SYNCINBATTLEATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GADFFIFFNHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_SYNCINBATTLEATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearInBattleAttribute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInBattleAttribute { static constexpr ::std::uintptr_t rva = 0xDDAF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInBattleAttribute"; using Fn = Fn_ClearInBattleAttribute; };
    ::System::Void ClearInBattleAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_CLEARINBATTLEATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_CLEARINBATTLEATTRIBUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraID { static constexpr ::std::uintptr_t rva = 0xDDAF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraID"; using Fn = Fn_get_ChimeraID; };
    ::System::UInt32 get_ChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_CHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_CHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberType = ::RPG::GameCore::ChimeraMemberType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0xDDAC9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::RPG::GameCore::ChimeraMemberType get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_MEMBERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraMemberType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLeader = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeader { static constexpr ::std::uintptr_t rva = 0xDDAF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeader"; using Fn = Fn_get_IsLeader; };
    ::System::Boolean get_IsLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_ISLEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_ISLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Icon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xDDAF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::System::String* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelBody = ::RPG::GameCore::ChimeraMaterialType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelBody { static constexpr ::std::uintptr_t rva = 0xDDAF4E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ModelBody"; using Fn = Fn_get_ModelBody; };
    ::RPG::GameCore::ChimeraMaterialType get_ModelBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_MODELBODY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraMaterialType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_MODELBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraMaterialType CallVirtual_get_ModelBody() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraMaterialType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ModelHorn = ::RPG::GameCore::ChimeraHornsPartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelHorn { static constexpr ::std::uintptr_t rva = 0xDDAF580u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ModelHorn"; using Fn = Fn_get_ModelHorn; };
    ::RPG::GameCore::ChimeraHornsPartType get_ModelHorn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_MODELHORN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraHornsPartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_MODELHORN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraHornsPartType CallVirtual_get_ModelHorn() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraHornsPartType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ModelWing = ::RPG::GameCore::ChimeraWingsPartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelWing { static constexpr ::std::uintptr_t rva = 0xDDAF620u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ModelWing"; using Fn = Fn_get_ModelWing; };
    ::RPG::GameCore::ChimeraWingsPartType get_ModelWing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_MODELWING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraWingsPartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_MODELWING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraWingsPartType CallVirtual_get_ModelWing() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraWingsPartType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ModelTail = ::RPG::GameCore::ChimeraTailPartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelTail { static constexpr ::std::uintptr_t rva = 0xDDAF6C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ModelTail"; using Fn = Fn_get_ModelTail; };
    ::RPG::GameCore::ChimeraTailPartType get_ModelTail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_MODELTAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraTailPartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_MODELTAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraTailPartType CallVirtual_get_ModelTail() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraTailPartType>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_EyeParam = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EyeParam { static constexpr ::std::uintptr_t rva = 0xDDAF760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EyeParam"; using Fn = Fn_get_EyeParam; };
    ::System::Int32 get_EyeParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_EYEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_EYEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_EyeParam() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Sort = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sort { static constexpr ::std::uintptr_t rva = 0xDDAF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sort"; using Fn = Fn_get_Sort; };
    ::System::Single get_Sort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_SORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_SORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataJson { static constexpr ::std::uintptr_t rva = 0xDDAF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataJson"; using Fn = Fn_get_DataJson; };
    ::System::String* get_DataJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_DATAJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_DATAJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayID { static constexpr ::std::uintptr_t rva = 0xDDAF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayID"; using Fn = Fn_get_DisplayID; };
    ::System::UInt32 get_DisplayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_DISPLAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_DISPLAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xDDAF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultHP { static constexpr ::std::uintptr_t rva = 0xDDAFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultHP"; using Fn = Fn_get_DefaultHP; };
    ::System::Int32 get_DefaultHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_DEFAULTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_DEFAULTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultAtk = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAtk { static constexpr ::std::uintptr_t rva = 0xDDAFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultAtk"; using Fn = Fn_get_DefaultAtk; };
    ::System::Int32 get_DefaultAtk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_DEFAULTATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_DEFAULTATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xDDAFC40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::Int32 get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentHP() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_CurrentAtk = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAtk { static constexpr ::std::uintptr_t rva = 0xDDAFD10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CurrentAtk"; using Fn = Fn_get_CurrentAtk; };
    ::System::Int32 get_CurrentAtk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_CURRENTATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_CURRENTATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentAtk() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDead { static constexpr ::std::uintptr_t rva = 0xDDAFE00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsDead"; using Fn = Fn_get_IsDead; };
    ::System::Boolean get_IsDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_ISDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_ISDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDead() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Ability = ::RPG::GameCore::ChimeraAbilityList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ability { static constexpr ::std::uintptr_t rva = 0xDDAFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ability"; using Fn = Fn_get_Ability; };
    ::RPG::GameCore::ChimeraAbilityList* get_Ability(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_ABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraAbilityList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_ABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Handlers = ::Il2CppArray<::RPG::GameCore::ChimeraBattleWaitEvent*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handlers { static constexpr ::std::uintptr_t rva = 0xDDAFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handlers"; using Fn = Fn_get_Handlers; };
    ::Il2CppArray<::RPG::GameCore::ChimeraBattleWaitEvent*>* get_Handlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_HANDLERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ChimeraBattleWaitEvent*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_HANDLERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeaveJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaveJson { static constexpr ::std::uintptr_t rva = 0xDDAFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaveJson"; using Fn = Fn_get_LeaveJson; };
    ::System::String* get_LeaveJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_LEAVEJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_LEAVEJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Display = ::RPG::Client::ChimeraDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Display { static constexpr ::std::uintptr_t rva = 0xDDAFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Display"; using Fn = Fn_get_Display; };
    ::RPG::Client::ChimeraDisplayData* get_Display(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_DISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_DISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityDisplay = ::RPG::Client::ChimeraAbilityDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityDisplay { static constexpr ::std::uintptr_t rva = 0xDDAFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityDisplay"; using Fn = Fn_get_AbilityDisplay; };
    ::RPG::Client::ChimeraAbilityDisplayData* get_AbilityDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_ABILITYDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraAbilityDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_ABILITYDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityDisplayParams = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityDisplayParams { static constexpr ::std::uintptr_t rva = 0xDDB0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityDisplayParams"; using Fn = Fn_get_AbilityDisplayParams; };
    ::Il2CppList<::System::Int32>* get_AbilityDisplayParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_ABILITYDISPLAYPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_ABILITYDISPLAYPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkConfig = ::RPG::GameCore::ChimeraTalkConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkConfig { static constexpr ::std::uintptr_t rva = 0xDDB04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkConfig"; using Fn = Fn_get_TalkConfig; };
    ::RPG::GameCore::ChimeraTalkConfig* get_TalkConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_TALKCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraTalkConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_TALKCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WWiseAudioGroupName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WWiseAudioGroupName { static constexpr ::std::uintptr_t rva = 0xDDB0500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_WWiseAudioGroupName"; using Fn = Fn_get_WWiseAudioGroupName; };
    ::System::String* get_WWiseAudioGroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_WWISEAUDIOGROUPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_WWISEAUDIOGROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_WWiseAudioGroupName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_WWiseAudioGroupName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_WWiseAudioGroupName { static constexpr ::std::uintptr_t rva = 0xDDB0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WWiseAudioGroupName"; using Fn = Fn_set_WWiseAudioGroupName; };
    ::System::Void set_WWiseAudioGroupName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_SET_WWISEAUDIOGROUPNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_SET_WWISEAUDIOGROUPNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WWiseAudioSwitchName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WWiseAudioSwitchName { static constexpr ::std::uintptr_t rva = 0xDDB0520u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_WWiseAudioSwitchName"; using Fn = Fn_get_WWiseAudioSwitchName; };
    ::System::String* get_WWiseAudioSwitchName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_WWISEAUDIOSWITCHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_WWISEAUDIOSWITCHNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_WWiseAudioSwitchName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDDAF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDataRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_JsonConfig = ::RPG::GameCore::ChimeraConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_JsonConfig { static constexpr ::std::uintptr_t rva = 0xDDAFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__JsonConfig"; using Fn = Fn_get_u_JsonConfig; };
    ::RPG::GameCore::ChimeraConfig* get_u_JsonConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADATA_GET_JSONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADATA_GET_JSONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraData) == 0x40, "ChimeraData size mismatch");
static_assert(offsetof(ChimeraData, m_WWiseAudioGroupName_k_u_BackingField) == 0x10, "ChimeraData.m_WWiseAudioGroupName_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraData, m_InBattleAttribute) == 0x18, "ChimeraData.m_InBattleAttribute offset mismatch");
static_assert(offsetof(ChimeraData, m_AbilityDisplayDataCache) == 0x20, "ChimeraData.m_AbilityDisplayDataCache offset mismatch");
static_assert(offsetof(ChimeraData, m_Display_k_u_BackingField) == 0x28, "ChimeraData.m_Display_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraData, m_AbilityDisplayParamCache) == 0x30, "ChimeraData.m_AbilityDisplayParamCache offset mismatch");
static_assert(offsetof(ChimeraData, m_ChimeraID_k_u_BackingField) == 0x38, "ChimeraData.m_ChimeraID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
