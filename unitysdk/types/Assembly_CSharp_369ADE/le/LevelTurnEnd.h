#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_LEVELTURNEND_CTOR_OFFSET UNITYSDK_OFFSET(0xFBC0A90)
#define RPG_GAMECORE_LEVELTURNEND_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBC0AA0)
#define RPG_GAMECORE_LEVELTURNEND_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBC0AF0)
#define RPG_GAMECORE_LEVELTURNEND_GETACTIVEENTITY_OFFSET UNITYSDK_OFFSET(0xFBC0B40)
#define RPG_GAMECORE_LEVELTURNEND_GETACTIVEENTITYTEAM_OFFSET UNITYSDK_OFFSET(0xFBC0B80)
#define RPG_GAMECORE_LEVELTURNEND_GETTURNCOUNTER_OFFSET UNITYSDK_OFFSET(0xFBC0BC0)

namespace RPG::GameCore {
namespace offsets {
struct LevelTurnEnd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59065u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActiveEntity = 0x10u;
    static constexpr ::std::size_t kField_m_ActiveEntityTeam = 0x18u;
    static constexpr ::std::size_t kField_m_TurnCounter = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBC0A90u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBC0AA0u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBC0AF0u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_GetActiveEntity = 0xFBC0B40u;
    static constexpr ::std::uintptr_t kRva_GetActiveEntityTeam = 0xFBC0B80u;
    static constexpr ::std::uintptr_t kRva_GetTurnCounter = 0xFBC0BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelTurnEnd_TypeDefinitionIndex = 59065u;
#pragma pack(push, 1)
class LevelTurnEnd : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_ActiveEntity; // 0x10
    ::RPG::GameCore::TeamType m_ActiveEntityTeam; // 0x18
    ::System::UInt32 m_TurnCounter; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamType, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBC0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TeamType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNEND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBC0AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNEND_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNEND_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBC0AF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNEND_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNEND_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetActiveEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveEntity { static constexpr ::std::uintptr_t rva = 0xFBC0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveEntity"; using Fn = Fn_GetActiveEntity; };
    ::RPG::GameCore::GameEntity* GetActiveEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNEND_GETACTIVEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNEND_GETACTIVEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveEntityTeam = ::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveEntityTeam { static constexpr ::std::uintptr_t rva = 0xFBC0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveEntityTeam"; using Fn = Fn_GetActiveEntityTeam; };
    ::RPG::GameCore::TeamType GetActiveEntityTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNEND_GETACTIVEENTITYTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNEND_GETACTIVEENTITYTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTurnCounter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTurnCounter { static constexpr ::std::uintptr_t rva = 0xFBC0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTurnCounter"; using Fn = Fn_GetTurnCounter; };
    ::System::UInt32 GetTurnCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNEND_GETTURNCOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNEND_GETTURNCOUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelTurnEnd) == 0x20, "LevelTurnEnd size mismatch");
static_assert(offsetof(LevelTurnEnd, m_ActiveEntity) == 0x10, "LevelTurnEnd.m_ActiveEntity offset mismatch");
static_assert(offsetof(LevelTurnEnd, m_ActiveEntityTeam) == 0x18, "LevelTurnEnd.m_ActiveEntityTeam offset mismatch");
static_assert(offsetof(LevelTurnEnd, m_TurnCounter) == 0x1C, "LevelTurnEnd.m_TurnCounter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
