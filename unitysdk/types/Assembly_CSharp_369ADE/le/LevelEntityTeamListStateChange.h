#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBB7D90)
#define RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBB7DA0)
#define RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBB7DF0)
#define RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GET_SOURCEENTITY_OFFSET UNITYSDK_OFFSET(0xFBB7E40)
#define RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GET_TEAM_OFFSET UNITYSDK_OFFSET(0xFBB7E50)
#define RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GET_ISINTEAM_OFFSET UNITYSDK_OFFSET(0xFBB7E60)

namespace RPG::GameCore {
namespace offsets {
struct LevelEntityTeamListStateChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59153u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity = 0x10u;
    static constexpr ::std::size_t kField_m_IsInTeam = 0x18u;
    static constexpr ::std::size_t kField_m_Team = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBB7D90u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBB7DA0u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBB7DF0u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_get_SourceEntity = 0xFBB7E40u;
    static constexpr ::std::uintptr_t kRva_get_Team = 0xFBB7E50u;
    static constexpr ::std::uintptr_t kRva_get_IsInTeam = 0xFBB7E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelEntityTeamListStateChange_TypeDefinitionIndex = 59153u;
#pragma pack(push, 1)
class LevelEntityTeamListStateChange : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_Entity; // 0x10
    ::System::Boolean m_IsInTeam; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::TeamType m_Team; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamType, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBB7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TeamType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBB7DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBB7DF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_SourceEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceEntity { static constexpr ::std::uintptr_t rva = 0xFBB7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceEntity"; using Fn = Fn_get_SourceEntity; };
    ::RPG::GameCore::GameEntity* get_SourceEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GET_SOURCEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GET_SOURCEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Team = ::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Team { static constexpr ::std::uintptr_t rva = 0xFBB7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Team"; using Fn = Fn_get_Team; };
    ::RPG::GameCore::TeamType get_Team(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GET_TEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GET_TEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTeam { static constexpr ::std::uintptr_t rva = 0xFBB7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTeam"; using Fn = Fn_get_IsInTeam; };
    ::System::Boolean get_IsInTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GET_ISINTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTEAMLISTSTATECHANGE_GET_ISINTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelEntityTeamListStateChange) == 0x20, "LevelEntityTeamListStateChange size mismatch");
static_assert(offsetof(LevelEntityTeamListStateChange, m_Entity) == 0x10, "LevelEntityTeamListStateChange.m_Entity offset mismatch");
static_assert(offsetof(LevelEntityTeamListStateChange, m_IsInTeam) == 0x18, "LevelEntityTeamListStateChange.m_IsInTeam offset mismatch");
static_assert(offsetof(LevelEntityTeamListStateChange, m_Team) == 0x1C, "LevelEntityTeamListStateChange.m_Team offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
