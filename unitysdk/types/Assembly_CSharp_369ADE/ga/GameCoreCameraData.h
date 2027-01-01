#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMECORECAMERADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3B3AE0)
#define RPG_CLIENT_GAMECORECAMERADATA_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xE3B3780)
#define RPG_CLIENT_GAMECORECAMERADATA_GET_NATIVETIMESCALE_OFFSET UNITYSDK_OFFSET(0xE3B3A00)
#define RPG_CLIENT_GAMECORECAMERADATA_SET_NATIVETIMESCALE_OFFSET UNITYSDK_OFFSET(0xE3B3A10)
#define RPG_CLIENT_GAMECORECAMERADATA_GETFRIENDTEAMFORMATION_OFFSET UNITYSDK_OFFSET(0xE3B3A20)
#define RPG_CLIENT_GAMECORECAMERADATA_GETENEMYTEAMFORMATION_OFFSET UNITYSDK_OFFSET(0xE3B3A80)

namespace RPG::Client {
namespace offsets {
struct GameCoreCameraData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72724u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActiveEntitySkillCharacterRef = 0x10u;
    static constexpr ::std::size_t kField_BattleInstanceRef = 0x18u;
    static constexpr ::std::size_t kField_DarkTeamEntityRef = 0x20u;
    static constexpr ::std::size_t kField_TargetEntityRef = 0x28u;
    static constexpr ::std::size_t kField_CurrentActiveInsertAbilityRef = 0x30u;
    static constexpr ::std::size_t kField_ActiveSkillDataRef = 0x38u;
    static constexpr ::std::size_t kField_DarkTeamDataComponentRef = 0x40u;
    static constexpr ::std::size_t kField_LightTeamEntityRef = 0x48u;
    static constexpr ::std::size_t kField_GameWorldRef = 0x50u;
    static constexpr ::std::size_t kField_DarkTeamFormationRef = 0x58u;
    static constexpr ::std::size_t kField_ActiveEntityTurnBasedAbilityRef = 0x60u;
    static constexpr ::std::size_t kField_LocalPlayerRef = 0x68u;
    static constexpr ::std::size_t kField_ActiveEntityRef = 0x70u;
    static constexpr ::std::size_t kField_LocalPlayerCharacterControllerRef = 0x78u;
    static constexpr ::std::size_t kField_LightTeamFormationRef = 0x80u;
    static constexpr ::std::size_t kField_ActiveEntityCharacterDataRef = 0x88u;
    static constexpr ::std::size_t kField_TargetEntityTurnBasedAbilityRef = 0x90u;
    static constexpr ::std::size_t kField_ActiveSkillConfigRef = 0x98u;
    static constexpr ::std::size_t kField_TargetEntityCharacterDataRef = 0xA0u;
    static constexpr ::std::size_t kField_LightTeamDataComponentRef = 0xA8u;
    static constexpr ::std::size_t kField_CameraFollowActiveEntityTimeScale = 0xB0u;
    static constexpr ::std::size_t kField_ActiveEntitySkipActionFlag = 0xB1u;
    static constexpr ::std::size_t kField_m_NativeTimeScale_k_u_BackingField = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3B3AE0u;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0xE3B3780u;
    static constexpr ::std::uintptr_t kRva_get_NativeTimeScale = 0xE3B3A00u;
    static constexpr ::std::uintptr_t kRva_set_NativeTimeScale = 0xE3B3A10u;
    static constexpr ::std::uintptr_t kRva_GetFriendTeamFormation = 0xE3B3A20u;
    static constexpr ::std::uintptr_t kRva_GetEnemyTeamFormation = 0xE3B3A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameCoreCameraData_TypeDefinitionIndex = 72724u;
#pragma pack(push, 1)
class GameCoreCameraData : public ::Il2CppObject {
public:
    ::RPG::GameCore::SkillCharacterComponent* ActiveEntitySkillCharacterRef; // 0x10
    ::RPG::GameCore::BattleInstance* BattleInstanceRef; // 0x18
    ::RPG::GameCore::GameEntity* DarkTeamEntityRef; // 0x20
    ::RPG::GameCore::GameEntity* TargetEntityRef; // 0x28
    ::ENGBNDIPDJL* CurrentActiveInsertAbilityRef; // 0x30
    ::RPG::GameCore::SkillData* ActiveSkillDataRef; // 0x38
    ::RPG::GameCore::TeamDataComponent* DarkTeamDataComponentRef; // 0x40
    ::RPG::GameCore::GameEntity* LightTeamEntityRef; // 0x48
    ::RPG::GameCore::GameWorld* GameWorldRef; // 0x50
    ::RPG::GameCore::TeamFormationComponent* DarkTeamFormationRef; // 0x58
    ::RPG::GameCore::TurnBasedAbilityComponent* ActiveEntityTurnBasedAbilityRef; // 0x60
    ::RPG::GameCore::GameEntity* LocalPlayerRef; // 0x68
    ::RPG::GameCore::GameEntity* ActiveEntityRef; // 0x70
    ::RPG::GameCore::AdventureCharacterController* LocalPlayerCharacterControllerRef; // 0x78
    ::RPG::GameCore::TeamFormationComponent* LightTeamFormationRef; // 0x80
    ::RPG::GameCore::CharacterDataComponent* ActiveEntityCharacterDataRef; // 0x88
    ::RPG::GameCore::TurnBasedAbilityComponent* TargetEntityTurnBasedAbilityRef; // 0x90
    ::RPG::GameCore::SkillConfig* ActiveSkillConfigRef; // 0x98
    ::RPG::GameCore::CharacterDataComponent* TargetEntityCharacterDataRef; // 0xA0
    ::RPG::GameCore::TeamDataComponent* LightTeamDataComponentRef; // 0xA8
    ::System::Boolean CameraFollowActiveEntityTimeScale; // 0xB0
    ::System::Boolean ActiveEntitySkipActionFlag; // 0xB1
    ::std::uint8_t _pad_0xB2[0x2];
    ::System::Single m_NativeTimeScale_k_u_BackingField; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3B3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMECORECAMERADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMECORECAMERADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0xE3B3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::System::Single get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMECORECAMERADATA_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMECORECAMERADATA_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NativeTimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_NativeTimeScale { static constexpr ::std::uintptr_t rva = 0xE3B3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NativeTimeScale"; using Fn = Fn_get_NativeTimeScale; };
    ::System::Single get_NativeTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMECORECAMERADATA_GET_NATIVETIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMECORECAMERADATA_GET_NATIVETIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NativeTimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_NativeTimeScale { static constexpr ::std::uintptr_t rva = 0xE3B3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NativeTimeScale"; using Fn = Fn_set_NativeTimeScale; };
    ::System::Void set_NativeTimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMECORECAMERADATA_SET_NATIVETIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMECORECAMERADATA_SET_NATIVETIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFriendTeamFormation = ::RPG::GameCore::TeamFormationComponent* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_GetFriendTeamFormation { static constexpr ::std::uintptr_t rva = 0xE3B3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendTeamFormation"; using Fn = Fn_GetFriendTeamFormation; };
    ::RPG::GameCore::TeamFormationComponent* GetFriendTeamFormation(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMECORECAMERADATA_GETFRIENDTEAMFORMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamFormationComponent* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMECORECAMERADATA_GETFRIENDTEAMFORMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnemyTeamFormation = ::RPG::GameCore::TeamFormationComponent* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_GetEnemyTeamFormation { static constexpr ::std::uintptr_t rva = 0xE3B3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnemyTeamFormation"; using Fn = Fn_GetEnemyTeamFormation; };
    ::RPG::GameCore::TeamFormationComponent* GetEnemyTeamFormation(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMECORECAMERADATA_GETENEMYTEAMFORMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamFormationComponent* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMECORECAMERADATA_GETENEMYTEAMFORMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameCoreCameraData) == 0xB8, "GameCoreCameraData size mismatch");
static_assert(offsetof(GameCoreCameraData, ActiveEntitySkillCharacterRef) == 0x10, "GameCoreCameraData.ActiveEntitySkillCharacterRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, BattleInstanceRef) == 0x18, "GameCoreCameraData.BattleInstanceRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, DarkTeamEntityRef) == 0x20, "GameCoreCameraData.DarkTeamEntityRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, TargetEntityRef) == 0x28, "GameCoreCameraData.TargetEntityRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, CurrentActiveInsertAbilityRef) == 0x30, "GameCoreCameraData.CurrentActiveInsertAbilityRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, ActiveSkillDataRef) == 0x38, "GameCoreCameraData.ActiveSkillDataRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, DarkTeamDataComponentRef) == 0x40, "GameCoreCameraData.DarkTeamDataComponentRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, LightTeamEntityRef) == 0x48, "GameCoreCameraData.LightTeamEntityRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, GameWorldRef) == 0x50, "GameCoreCameraData.GameWorldRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, DarkTeamFormationRef) == 0x58, "GameCoreCameraData.DarkTeamFormationRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, ActiveEntityTurnBasedAbilityRef) == 0x60, "GameCoreCameraData.ActiveEntityTurnBasedAbilityRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, LocalPlayerRef) == 0x68, "GameCoreCameraData.LocalPlayerRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, ActiveEntityRef) == 0x70, "GameCoreCameraData.ActiveEntityRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, LocalPlayerCharacterControllerRef) == 0x78, "GameCoreCameraData.LocalPlayerCharacterControllerRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, LightTeamFormationRef) == 0x80, "GameCoreCameraData.LightTeamFormationRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, ActiveEntityCharacterDataRef) == 0x88, "GameCoreCameraData.ActiveEntityCharacterDataRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, TargetEntityTurnBasedAbilityRef) == 0x90, "GameCoreCameraData.TargetEntityTurnBasedAbilityRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, ActiveSkillConfigRef) == 0x98, "GameCoreCameraData.ActiveSkillConfigRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, TargetEntityCharacterDataRef) == 0xA0, "GameCoreCameraData.TargetEntityCharacterDataRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, LightTeamDataComponentRef) == 0xA8, "GameCoreCameraData.LightTeamDataComponentRef offset mismatch");
static_assert(offsetof(GameCoreCameraData, CameraFollowActiveEntityTimeScale) == 0xB0, "GameCoreCameraData.CameraFollowActiveEntityTimeScale offset mismatch");
static_assert(offsetof(GameCoreCameraData, ActiveEntitySkipActionFlag) == 0xB1, "GameCoreCameraData.ActiveEntitySkipActionFlag offset mismatch");
static_assert(offsetof(GameCoreCameraData, m_NativeTimeScale_k_u_BackingField) == 0xB4, "GameCoreCameraData.m_NativeTimeScale_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
