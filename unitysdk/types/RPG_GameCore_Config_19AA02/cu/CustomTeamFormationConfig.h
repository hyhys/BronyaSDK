#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cu/CustomTeamFormationOption.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cu/CustomTeamFormationParam.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTeamRelationTypeMask.h"

#define RPG_GAMECORE_CUSTOMTEAMFORMATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6BB9B0)
#define RPG_GAMECORE_CUSTOMTEAMFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6BB960)
#define RPG_GAMECORE_CUSTOMTEAMFORMATIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6BB9D0)
#define RPG_GAMECORE_CUSTOMTEAMFORMATIONCONFIG_ANFBCIHBOKM_OFFSET UNITYSDK_OFFSET(0x1F6BC130)

namespace RPG::GameCore {
namespace offsets {
struct CustomTeamFormationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17188u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActiveCameraStates = 0x60u;
    static constexpr ::std::size_t kField_ActiveTeamFormationTypes = 0x68u;
    static constexpr ::std::size_t kField_ActiveTurnStates = 0x70u;
    static constexpr ::std::size_t kField_ActionEntityTypes = 0x78u;
    static constexpr ::std::size_t kField_ActionEntityCharacterID = 0x80u;
    static constexpr ::std::size_t kField_ActiveSkillTypes = 0x88u;
    static constexpr ::std::size_t kField_ActiveSkillNames = 0x90u;
    static constexpr ::std::size_t kField_InactiveSkillNames = 0x98u;
    static constexpr ::std::size_t kField_ActiveSkillSelectableStates = 0xA0u;
    static constexpr ::std::size_t kField_ActiveCondition = 0xA8u;
    static constexpr ::std::size_t kField_Option = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6BB9B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6BB960u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6BB9D0u;
    static constexpr ::std::uintptr_t kRva_ANFBCIHBOKM = 0x1F6BC130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomTeamFormationConfig_TypeDefinitionIndex = 17188u;
#pragma pack(push, 1)
class CustomTeamFormationConfig : public ::RPG::GameCore::CustomTeamFormationParam {
public:
    ::Il2CppArray<::RPG::GameCore::VCameraState>* ActiveCameraStates; // 0x60
    ::Il2CppArray<::RPG::GameCore::TeamFormationType>* ActiveTeamFormationTypes; // 0x68
    ::Il2CppArray<::RPG::GameCore::TurnState>* ActiveTurnStates; // 0x70
    ::RPG::GameCore::EntityTeamRelationTypeMask ActionEntityTypes; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppArray<::System::UInt32>* ActionEntityCharacterID; // 0x80
    ::Il2CppArray<::RPG::GameCore::SkillType>* ActiveSkillTypes; // 0x88
    ::Il2CppArray<::System::String*>* ActiveSkillNames; // 0x90
    ::Il2CppArray<::System::String*>* InactiveSkillNames; // 0x98
    ::Il2CppArray<::System::Boolean>* ActiveSkillSelectableStates; // 0xA0
    ::RPG::GameCore::PredicateConfig* ActiveCondition; // 0xA8
    ::RPG::GameCore::CustomTeamFormationOption Option; // 0xB0
    ::std::uint8_t _tail_pad_0xB4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6BB9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUSTOMTEAMFORMATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUSTOMTEAMFORMATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CustomTeamFormationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6BB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CustomTeamFormationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUSTOMTEAMFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CustomTeamFormationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUSTOMTEAMFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CustomTeamFormationConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6BB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CustomTeamFormationConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUSTOMTEAMFORMATIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CustomTeamFormationConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUSTOMTEAMFORMATIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ANFBCIHBOKM = ::RPG::GameCore::CustomTeamFormationConfig* (*)(void*, ::RPG::GameCore::CustomTeamFormationParam*, const ::MethodInfo*);
    struct Hook_ANFBCIHBOKM { static constexpr ::std::uintptr_t rva = 0x1F6BC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANFBCIHBOKM"; using Fn = Fn_ANFBCIHBOKM; };
    ::RPG::GameCore::CustomTeamFormationConfig* ANFBCIHBOKM(::RPG::GameCore::CustomTeamFormationParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUSTOMTEAMFORMATIONCONFIG_ANFBCIHBOKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CustomTeamFormationConfig* (*)(void*, ::RPG::GameCore::CustomTeamFormationParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUSTOMTEAMFORMATIONCONFIG_ANFBCIHBOKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomTeamFormationConfig) == 0xB8, "CustomTeamFormationConfig size mismatch");
static_assert(offsetof(CustomTeamFormationConfig, ActiveCameraStates) == 0x60, "CustomTeamFormationConfig.ActiveCameraStates offset mismatch");
static_assert(offsetof(CustomTeamFormationConfig, ActiveTeamFormationTypes) == 0x68, "CustomTeamFormationConfig.ActiveTeamFormationTypes offset mismatch");
static_assert(offsetof(CustomTeamFormationConfig, ActiveTurnStates) == 0x70, "CustomTeamFormationConfig.ActiveTurnStates offset mismatch");
static_assert(offsetof(CustomTeamFormationConfig, ActionEntityTypes) == 0x78, "CustomTeamFormationConfig.ActionEntityTypes offset mismatch");
static_assert(offsetof(CustomTeamFormationConfig, ActionEntityCharacterID) == 0x80, "CustomTeamFormationConfig.ActionEntityCharacterID offset mismatch");
static_assert(offsetof(CustomTeamFormationConfig, ActiveSkillTypes) == 0x88, "CustomTeamFormationConfig.ActiveSkillTypes offset mismatch");
static_assert(offsetof(CustomTeamFormationConfig, ActiveSkillNames) == 0x90, "CustomTeamFormationConfig.ActiveSkillNames offset mismatch");
static_assert(offsetof(CustomTeamFormationConfig, InactiveSkillNames) == 0x98, "CustomTeamFormationConfig.InactiveSkillNames offset mismatch");
static_assert(offsetof(CustomTeamFormationConfig, ActiveSkillSelectableStates) == 0xA0, "CustomTeamFormationConfig.ActiveSkillSelectableStates offset mismatch");
static_assert(offsetof(CustomTeamFormationConfig, ActiveCondition) == 0xA8, "CustomTeamFormationConfig.ActiveCondition offset mismatch");
static_assert(offsetof(CustomTeamFormationConfig, Option) == 0xB0, "CustomTeamFormationConfig.Option offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
