#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBBFA00)
#define RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBBFA10)
#define RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBBFA60)
#define RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_GET_TEAMENTITY_OFFSET UNITYSDK_OFFSET(0xFBBFAB0)
#define RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_GET_CHANGEDENTITY_OFFSET UNITYSDK_OFFSET(0xFBBFAC0)

namespace RPG::GameCore {
namespace offsets {
struct LevelTeamFormationListChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59084u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChangedEntity = 0x10u;
    static constexpr ::std::size_t kField_m_TeamEntity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBBFA00u;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBBFA10u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBBFA60u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_get_TeamEntity = 0xFBBFAB0u;
    static constexpr ::std::uintptr_t kRva_get_ChangedEntity = 0xFBBFAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelTeamFormationListChange_TypeDefinitionIndex = 59084u;
#pragma pack(push, 1)
class LevelTeamFormationListChange : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_ChangedEntity; // 0x10
    ::RPG::GameCore::GameEntity* m_TeamEntity; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBBFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBBFA10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBBFA60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_TeamEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamEntity { static constexpr ::std::uintptr_t rva = 0xFBBFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamEntity"; using Fn = Fn_get_TeamEntity; };
    ::RPG::GameCore::GameEntity* get_TeamEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_GET_TEAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_GET_TEAMENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChangedEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangedEntity { static constexpr ::std::uintptr_t rva = 0xFBBFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangedEntity"; using Fn = Fn_get_ChangedEntity; };
    ::RPG::GameCore::GameEntity* get_ChangedEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_GET_CHANGEDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTEAMFORMATIONLISTCHANGE_GET_CHANGEDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelTeamFormationListChange) == 0x20, "LevelTeamFormationListChange size mismatch");
static_assert(offsetof(LevelTeamFormationListChange, m_ChangedEntity) == 0x10, "LevelTeamFormationListChange.m_ChangedEntity offset mismatch");
static_assert(offsetof(LevelTeamFormationListChange, m_TeamEntity) == 0x18, "LevelTeamFormationListChange.m_TeamEntity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
