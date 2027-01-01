#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_CTOR_OFFSET UNITYSDK_OFFSET(0xF03E410)
#define RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_GET_STAGEINDEX_OFFSET UNITYSDK_OFFSET(0xF03E4E0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_SET_STAGEINDEX_OFFSET UNITYSDK_OFFSET(0xF03E4F0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xF03E500)
#define RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0xF03E510)
#define RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_GET_MEMBERS_OFFSET UNITYSDK_OFFSET(0xF03E520)
#define RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_SYNC_OFFSET UNITYSDK_OFFSET(0xF03E450)
#define RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_SYNCLINEUPMEMBERS_OFFSET UNITYSDK_OFFSET(0xF03E530)

namespace RPG::Client {
namespace offsets {
struct PlayerChallengeTierceStageRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66911u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Members_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StageIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BuffID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF03E410u;
    static constexpr ::std::uintptr_t kRva_get_StageIndex = 0xF03E4E0u;
    static constexpr ::std::uintptr_t kRva_set_StageIndex = 0xF03E4F0u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xF03E500u;
    static constexpr ::std::uintptr_t kRva_set_BuffID = 0xF03E510u;
    static constexpr ::std::uintptr_t kRva_get_Members = 0xF03E520u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF03E450u;
    static constexpr ::std::uintptr_t kRva_m_SyncLineupMembers = 0xF03E530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerChallengeTierceStageRecord_TypeDefinitionIndex = 66911u;
#pragma pack(push, 1)
class PlayerChallengeTierceStageRecord : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_Members_k_u_BackingField; // 0x10
    ::System::UInt32 m_StageIndex_k_u_BackingField; // 0x18
    ::System::UInt32 m_BuffID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF03E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageIndex { static constexpr ::std::uintptr_t rva = 0xF03E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageIndex"; using Fn = Fn_get_StageIndex; };
    ::System::UInt32 get_StageIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_GET_STAGEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_GET_STAGEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageIndex { static constexpr ::std::uintptr_t rva = 0xF03E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageIndex"; using Fn = Fn_set_StageIndex; };
    ::System::Void set_StageIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_SET_STAGEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_SET_STAGEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xF03E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuffID { static constexpr ::std::uintptr_t rva = 0xF03E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffID"; using Fn = Fn_set_BuffID; };
    ::System::Void set_BuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_SET_BUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_SET_BUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Members = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Members { static constexpr ::std::uintptr_t rva = 0xF03E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Members"; using Fn = Fn_get_Members; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_Members(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_GET_MEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_GET_MEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::AIIGHJEIGHE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF03E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::AIIGHJEIGHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIIGHJEIGHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncLineupMembers = ::System::Void (*)(::JOCIBBFJPMP*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_m_SyncLineupMembers { static constexpr ::std::uintptr_t rva = 0xF03E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLineupMembers"; using Fn = Fn_m_SyncLineupMembers; };
    static ::System::Void m_SyncLineupMembers(::JOCIBBFJPMP* a1, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_SYNCLINEUPMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JOCIBBFJPMP*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCESTAGERECORD_SYNCLINEUPMEMBERS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerChallengeTierceStageRecord) == 0x20, "PlayerChallengeTierceStageRecord size mismatch");
static_assert(offsetof(PlayerChallengeTierceStageRecord, m_Members_k_u_BackingField) == 0x10, "PlayerChallengeTierceStageRecord.m_Members_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeTierceStageRecord, m_StageIndex_k_u_BackingField) == 0x18, "PlayerChallengeTierceStageRecord.m_StageIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeTierceStageRecord, m_BuffID_k_u_BackingField) == 0x1C, "PlayerChallengeTierceStageRecord.m_BuffID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
