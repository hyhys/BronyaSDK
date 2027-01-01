#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICCEHNCMJAN.h"

#define RPG_CLIENT_EXPEDITIONBATTLETEAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1B2760)
#define RPG_CLIENT_EXPEDITIONBATTLETEAM_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xE1B2730)
#define RPG_CLIENT_EXPEDITIONBATTLETEAM_SET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xE1B2750)
#define RPG_CLIENT_EXPEDITIONBATTLETEAM_GET_TEAMMEMBERS_OFFSET UNITYSDK_OFFSET(0xE1B09C0)
#define RPG_CLIENT_EXPEDITIONBATTLETEAM_CREATE_OFFSET UNITYSDK_OFFSET(0xE1B27A0)
#define RPG_CLIENT_EXPEDITIONBATTLETEAM_SYNCBYSERVER_OFFSET UNITYSDK_OFFSET(0xE1B2870)
#define RPG_CLIENT_EXPEDITIONBATTLETEAM_CLEAR_OFFSET UNITYSDK_OFFSET(0xE1B2E40)
#define RPG_CLIENT_EXPEDITIONBATTLETEAM_GETMEMBERBYSLOT_OFFSET UNITYSDK_OFFSET(0xE1A7450)
#define RPG_CLIENT_EXPEDITIONBATTLETEAM_SETMEMBERBYSLOT_OFFSET UNITYSDK_OFFSET(0xE1B2F50)
#define RPG_CLIENT_EXPEDITIONBATTLETEAM_SETMEMBERS_OFFSET UNITYSDK_OFFSET(0xE1B3020)
#define RPG_CLIENT_EXPEDITIONBATTLETEAM_GETMEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xE1A68E0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleTeam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66481u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamMembers = 0x10u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1B2760u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xE1B2730u;
    static constexpr ::std::uintptr_t kRva_set_Identifier = 0xE1B2750u;
    static constexpr ::std::uintptr_t kRva_get_TeamMembers = 0xE1B09C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1B27A0u;
    static constexpr ::std::uintptr_t kRva_SyncByServer = 0xE1B2870u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE1B2E40u;
    static constexpr ::std::uintptr_t kRva_GetMemberBySlot = 0xE1A7450u;
    static constexpr ::std::uintptr_t kRva_SetMemberBySlot = 0xE1B2F50u;
    static constexpr ::std::uintptr_t kRva_SetMembers = 0xE1B3020u;
    static constexpr ::std::uintptr_t kRva_GetMemberCount = 0xE1A68E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleTeam_TypeDefinitionIndex = 66481u;
#pragma pack(push, 1)
class ExpeditionBattleTeam : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ExpeditionBattleTeam__u_u_c;
    ::Il2CppArray<::RPG::Client::ExpeditionBattleTeamMember*>* m_TeamMembers; // 0x10
    ::ICCEHNCMJAN m_Identifier_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1B2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Identifier = ::ICCEHNCMJAN (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xE1B2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::ICCEHNCMJAN get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAM_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ICCEHNCMJAN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAM_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Identifier = ::System::Void (*)(void*, ::ICCEHNCMJAN, const ::MethodInfo*);
    struct Hook_set_Identifier { static constexpr ::std::uintptr_t rva = 0xE1B2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Identifier"; using Fn = Fn_set_Identifier; };
    ::System::Void set_Identifier(::ICCEHNCMJAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAM_SET_IDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCEHNCMJAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAM_SET_IDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMembers = ::Il2CppArray<::RPG::Client::ExpeditionBattleTeamMember*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMembers { static constexpr ::std::uintptr_t rva = 0xE1B09C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMembers"; using Fn = Fn_get_TeamMembers; };
    ::Il2CppArray<::RPG::Client::ExpeditionBattleTeamMember*>* get_TeamMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAM_GET_TEAMMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ExpeditionBattleTeamMember*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAM_GET_TEAMMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ExpeditionBattleTeam* (*)(::ICCEHNCMJAN, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1B27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ExpeditionBattleTeam* Create(::ICCEHNCMJAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleTeam* (*)(::ICCEHNCMJAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncByServer = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncByServer { static constexpr ::std::uintptr_t rva = 0xE1B2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncByServer"; using Fn = Fn_SyncByServer; };
    ::System::Void SyncByServer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAM_SYNCBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAM_SYNCBYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE1B2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMemberBySlot = ::RPG::Client::ExpeditionBattleTeamMember* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMemberBySlot { static constexpr ::std::uintptr_t rva = 0xE1A7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberBySlot"; using Fn = Fn_GetMemberBySlot; };
    ::RPG::Client::ExpeditionBattleTeamMember* GetMemberBySlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAM_GETMEMBERBYSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleTeamMember* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAM_GETMEMBERBYSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMemberBySlot = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ExpeditionBattleTeamMember*, const ::MethodInfo*);
    struct Hook_SetMemberBySlot { static constexpr ::std::uintptr_t rva = 0xE1B2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMemberBySlot"; using Fn = Fn_SetMemberBySlot; };
    ::System::Void SetMemberBySlot(::System::UInt32 a1, ::RPG::Client::ExpeditionBattleTeamMember* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAM_SETMEMBERBYSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ExpeditionBattleTeamMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAM_SETMEMBERBYSLOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMembers = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ExpeditionBattleTeamMember*>*, const ::MethodInfo*);
    struct Hook_SetMembers { static constexpr ::std::uintptr_t rva = 0xE1B3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMembers"; using Fn = Fn_SetMembers; };
    ::System::Void SetMembers(::Il2CppArray<::RPG::Client::ExpeditionBattleTeamMember*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAM_SETMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ExpeditionBattleTeamMember*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAM_SETMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMemberCount { static constexpr ::std::uintptr_t rva = 0xE1A68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberCount"; using Fn = Fn_GetMemberCount; };
    ::System::UInt32 GetMemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAM_GETMEMBERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAM_GETMEMBERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleTeam) == 0x28, "ExpeditionBattleTeam size mismatch");
static_assert(offsetof(ExpeditionBattleTeam, m_TeamMembers) == 0x10, "ExpeditionBattleTeam.m_TeamMembers offset mismatch");
static_assert(offsetof(ExpeditionBattleTeam, m_Identifier_k_u_BackingField) == 0x18, "ExpeditionBattleTeam.m_Identifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
