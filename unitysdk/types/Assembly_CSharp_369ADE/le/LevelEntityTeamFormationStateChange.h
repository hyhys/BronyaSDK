#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBB7C90)
#define RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBB7CB0)
#define RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBB7D00)
#define RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GET_SOURCEENTITY_OFFSET UNITYSDK_OFFSET(0xFBB7D50)
#define RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GET_TEAM_OFFSET UNITYSDK_OFFSET(0xFBB7D60)
#define RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GET_ISINTEAM_OFFSET UNITYSDK_OFFSET(0xFBB7D70)
#define RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GET_ISFOLLOWER_OFFSET UNITYSDK_OFFSET(0xFBB7D80)

namespace RPG::GameCore {
namespace offsets {
struct LevelEntityTeamFormationStateChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59152u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity = 0x10u;
    static constexpr ::std::size_t kField_m_Team = 0x18u;
    static constexpr ::std::size_t kField_m_IsFollower = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsInTeam = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBB7C90u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBB7CB0u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBB7D00u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_get_SourceEntity = 0xFBB7D50u;
    static constexpr ::std::uintptr_t kRva_get_Team = 0xFBB7D60u;
    static constexpr ::std::uintptr_t kRva_get_IsInTeam = 0xFBB7D70u;
    static constexpr ::std::uintptr_t kRva_get_IsFollower = 0xFBB7D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelEntityTeamFormationStateChange_TypeDefinitionIndex = 59152u;
#pragma pack(push, 1)
class LevelEntityTeamFormationStateChange : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_Entity; // 0x10
    ::RPG::GameCore::TeamType m_Team; // 0x18
    ::System::Boolean m_IsFollower; // 0x1C
    ::System::Boolean m_IsInTeam; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBB7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TeamType a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBB7CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBB7D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_SourceEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceEntity { static constexpr ::std::uintptr_t rva = 0xFBB7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceEntity"; using Fn = Fn_get_SourceEntity; };
    ::RPG::GameCore::GameEntity* get_SourceEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GET_SOURCEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GET_SOURCEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Team = ::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Team { static constexpr ::std::uintptr_t rva = 0xFBB7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Team"; using Fn = Fn_get_Team; };
    ::RPG::GameCore::TeamType get_Team(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GET_TEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GET_TEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTeam { static constexpr ::std::uintptr_t rva = 0xFBB7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTeam"; using Fn = Fn_get_IsInTeam; };
    ::System::Boolean get_IsInTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GET_ISINTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GET_ISINTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFollower = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFollower { static constexpr ::std::uintptr_t rva = 0xFBB7D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFollower"; using Fn = Fn_get_IsFollower; };
    ::System::Boolean get_IsFollower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GET_ISFOLLOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTEAMFORMATIONSTATECHANGE_GET_ISFOLLOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelEntityTeamFormationStateChange) == 0x20, "LevelEntityTeamFormationStateChange size mismatch");
static_assert(offsetof(LevelEntityTeamFormationStateChange, m_Entity) == 0x10, "LevelEntityTeamFormationStateChange.m_Entity offset mismatch");
static_assert(offsetof(LevelEntityTeamFormationStateChange, m_Team) == 0x18, "LevelEntityTeamFormationStateChange.m_Team offset mismatch");
static_assert(offsetof(LevelEntityTeamFormationStateChange, m_IsFollower) == 0x1C, "LevelEntityTeamFormationStateChange.m_IsFollower offset mismatch");
static_assert(offsetof(LevelEntityTeamFormationStateChange, m_IsInTeam) == 0x1D, "LevelEntityTeamFormationStateChange.m_IsInTeam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
