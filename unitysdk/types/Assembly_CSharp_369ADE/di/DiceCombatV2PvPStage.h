#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatV2Stage.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDF14300)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_GET_CHATINVITEID_OFFSET UNITYSDK_OFFSET(0xDF14110)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_SET_CHATINVITEID_OFFSET UNITYSDK_OFFSET(0xDF14120)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_GET_INVITEROBOTIDLIST_OFFSET UNITYSDK_OFFSET(0xDF14130)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_SET_INVITEROBOTIDLIST_OFFSET UNITYSDK_OFFSET(0xDF14140)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_GET_HIGHESTSCOREINHISTORY_OFFSET UNITYSDK_OFFSET(0xDF14150)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_SET_HIGHESTSCOREINHISTORY_OFFSET UNITYSDK_OFFSET(0xDF14160)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_GET_STATE_OFFSET UNITYSDK_OFFSET(0xDF14170)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2PvPStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79745u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InviteRobotIDList_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_HighestScoreInHistory_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_ChatInviteID_k_u_BackingField = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF14300u;
    static constexpr ::std::uintptr_t kRva_get_ChatInviteID = 0xDF14110u;
    static constexpr ::std::uintptr_t kRva_set_ChatInviteID = 0xDF14120u;
    static constexpr ::std::uintptr_t kRva_get_InviteRobotIDList = 0xDF14130u;
    static constexpr ::std::uintptr_t kRva_set_InviteRobotIDList = 0xDF14140u;
    static constexpr ::std::uintptr_t kRva_get_HighestScoreInHistory = 0xDF14150u;
    static constexpr ::std::uintptr_t kRva_set_HighestScoreInHistory = 0xDF14160u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xDF14170u;
    static constexpr int kSlot_get_State = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2PvPStage_TypeDefinitionIndex = 79745u;
#pragma pack(push, 1)
class DiceCombatV2PvPStage : public ::RPG::Client::DiceCombat::DiceCombatV2Stage {
public:
    ::Il2CppArray<::System::UInt32>* m_InviteRobotIDList_k_u_BackingField; // 0x70
    ::System::UInt32 m_HighestScoreInHistory_k_u_BackingField; // 0x78
    ::System::UInt32 m_ChatInviteID_k_u_BackingField; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF14300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChatInviteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChatInviteID { static constexpr ::std::uintptr_t rva = 0xDF14110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChatInviteID"; using Fn = Fn_get_ChatInviteID; };
    ::System::UInt32 get_ChatInviteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_GET_CHATINVITEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_GET_CHATINVITEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChatInviteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChatInviteID { static constexpr ::std::uintptr_t rva = 0xDF14120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChatInviteID"; using Fn = Fn_set_ChatInviteID; };
    ::System::Void set_ChatInviteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_SET_CHATINVITEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_SET_CHATINVITEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InviteRobotIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InviteRobotIDList { static constexpr ::std::uintptr_t rva = 0xDF14130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InviteRobotIDList"; using Fn = Fn_get_InviteRobotIDList; };
    ::Il2CppArray<::System::UInt32>* get_InviteRobotIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_GET_INVITEROBOTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_GET_INVITEROBOTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InviteRobotIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_InviteRobotIDList { static constexpr ::std::uintptr_t rva = 0xDF14140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InviteRobotIDList"; using Fn = Fn_set_InviteRobotIDList; };
    ::System::Void set_InviteRobotIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_SET_INVITEROBOTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_SET_INVITEROBOTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HighestScoreInHistory = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HighestScoreInHistory { static constexpr ::std::uintptr_t rva = 0xDF14150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HighestScoreInHistory"; using Fn = Fn_get_HighestScoreInHistory; };
    ::System::UInt32 get_HighestScoreInHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_GET_HIGHESTSCOREINHISTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_GET_HIGHESTSCOREINHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HighestScoreInHistory = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HighestScoreInHistory { static constexpr ::std::uintptr_t rva = 0xDF14160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HighestScoreInHistory"; using Fn = Fn_set_HighestScoreInHistory; };
    ::System::Void set_HighestScoreInHistory(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_SET_HIGHESTSCOREINHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_SET_HIGHESTSCOREINHISTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::DiceCombat::DiceCombatV2StageState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xDF14170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::DiceCombat::DiceCombatV2StageState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2StageState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPSTAGE_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::DiceCombat::DiceCombatV2StageState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::DiceCombat::DiceCombatV2StageState>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2PvPStage) == 0x80, "DiceCombatV2PvPStage size mismatch");
static_assert(offsetof(DiceCombatV2PvPStage, m_InviteRobotIDList_k_u_BackingField) == 0x70, "DiceCombatV2PvPStage.m_InviteRobotIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvPStage, m_HighestScoreInHistory_k_u_BackingField) == 0x78, "DiceCombatV2PvPStage.m_HighestScoreInHistory_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvPStage, m_ChatInviteID_k_u_BackingField) == 0x7C, "DiceCombatV2PvPStage.m_ChatInviteID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
