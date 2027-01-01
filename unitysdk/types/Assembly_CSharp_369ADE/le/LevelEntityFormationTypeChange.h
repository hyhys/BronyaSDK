#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterFormationType.h"

#define RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBB6D40)
#define RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBB6D50)
#define RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBB6DA0)
#define RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GET_SOURCEENTITY_OFFSET UNITYSDK_OFFSET(0xFBB6DF0)
#define RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GET_FORMATIONTYPE_OFFSET UNITYSDK_OFFSET(0xFBB6E00)
#define RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GET_ISTEAMCHARACTER_OFFSET UNITYSDK_OFFSET(0xFBB6E10)

namespace RPG::GameCore {
namespace offsets {
struct LevelEntityFormationTypeChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59151u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity = 0x10u;
    static constexpr ::std::size_t kField_m_FormationType = 0x18u;
    static constexpr ::std::size_t kField_m_IsTeamCharacter = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBB6D40u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBB6D50u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBB6DA0u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_get_SourceEntity = 0xFBB6DF0u;
    static constexpr ::std::uintptr_t kRva_get_FormationType = 0xFBB6E00u;
    static constexpr ::std::uintptr_t kRva_get_IsTeamCharacter = 0xFBB6E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelEntityFormationTypeChange_TypeDefinitionIndex = 59151u;
#pragma pack(push, 1)
class LevelEntityFormationTypeChange : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_Entity; // 0x10
    ::RPG::GameCore::CharacterFormationType m_FormationType; // 0x18
    ::System::Boolean m_IsTeamCharacter; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterFormationType, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBB6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::CharacterFormationType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterFormationType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBB6D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBB6DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_SourceEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceEntity { static constexpr ::std::uintptr_t rva = 0xFBB6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceEntity"; using Fn = Fn_get_SourceEntity; };
    ::RPG::GameCore::GameEntity* get_SourceEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GET_SOURCEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GET_SOURCEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormationType = ::RPG::GameCore::CharacterFormationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormationType { static constexpr ::std::uintptr_t rva = 0xFBB6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormationType"; using Fn = Fn_get_FormationType; };
    ::RPG::GameCore::CharacterFormationType get_FormationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GET_FORMATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterFormationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GET_FORMATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTeamCharacter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTeamCharacter { static constexpr ::std::uintptr_t rva = 0xFBB6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTeamCharacter"; using Fn = Fn_get_IsTeamCharacter; };
    ::System::Boolean get_IsTeamCharacter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GET_ISTEAMCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYFORMATIONTYPECHANGE_GET_ISTEAMCHARACTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelEntityFormationTypeChange) == 0x20, "LevelEntityFormationTypeChange size mismatch");
static_assert(offsetof(LevelEntityFormationTypeChange, m_Entity) == 0x10, "LevelEntityFormationTypeChange.m_Entity offset mismatch");
static_assert(offsetof(LevelEntityFormationTypeChange, m_FormationType) == 0x18, "LevelEntityFormationTypeChange.m_FormationType offset mismatch");
static_assert(offsetof(LevelEntityFormationTypeChange, m_IsTeamCharacter) == 0x1C, "LevelEntityFormationTypeChange.m_IsTeamCharacter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
