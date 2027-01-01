#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamLocationType.h"

#define RPG_GAMECORE_CREATEBATTLECHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B2D30)
#define RPG_GAMECORE_CREATEBATTLECHARACTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B2CD0)
#define RPG_GAMECORE_CREATEBATTLECHARACTER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B2D70)

namespace RPG::GameCore {
namespace offsets {
struct CreateBattleCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23824u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AvatarID = 0x20u;
    static constexpr ::std::size_t kField_EnhancedID = 0x28u;
    static constexpr ::std::size_t kField_Level = 0x30u;
    static constexpr ::std::size_t kField_Promotion = 0x38u;
    static constexpr ::std::size_t kField_Rank = 0x40u;
    static constexpr ::std::size_t kField_LocationType = 0x48u;
    static constexpr ::std::size_t kField_InitAnimStateName = 0x50u;
    static constexpr ::std::size_t kField_OnCreate = 0x58u;
    static constexpr ::std::size_t kField_CharacterData = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B2D30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B2CD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B2D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateBattleCharacter_TypeDefinitionIndex = 23824u;
#pragma pack(push, 1)
class CreateBattleCharacter : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::UInt32 AvatarID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* EnhancedID; // 0x28
    ::RPG::GameCore::DynamicFloat* Level; // 0x30
    ::RPG::GameCore::DynamicFloat* Promotion; // 0x38
    ::RPG::GameCore::DynamicFloat* Rank; // 0x40
    ::RPG::GameCore::TeamLocationType LocationType; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* InitAnimStateName; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCreate; // 0x58
    ::RPG::GameCore::BattleEntityWhiteBoxData* CharacterData; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEBATTLECHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEBATTLECHARACTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleCharacter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateBattleCharacter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEBATTLECHARACTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleCharacter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEBATTLECHARACTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleCharacter*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateBattleCharacter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEBATTLECHARACTER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEBATTLECHARACTER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateBattleCharacter) == 0x68, "CreateBattleCharacter size mismatch");
static_assert(offsetof(CreateBattleCharacter, TargetType) == 0x18, "CreateBattleCharacter.TargetType offset mismatch");
static_assert(offsetof(CreateBattleCharacter, AvatarID) == 0x20, "CreateBattleCharacter.AvatarID offset mismatch");
static_assert(offsetof(CreateBattleCharacter, EnhancedID) == 0x28, "CreateBattleCharacter.EnhancedID offset mismatch");
static_assert(offsetof(CreateBattleCharacter, Level) == 0x30, "CreateBattleCharacter.Level offset mismatch");
static_assert(offsetof(CreateBattleCharacter, Promotion) == 0x38, "CreateBattleCharacter.Promotion offset mismatch");
static_assert(offsetof(CreateBattleCharacter, Rank) == 0x40, "CreateBattleCharacter.Rank offset mismatch");
static_assert(offsetof(CreateBattleCharacter, LocationType) == 0x48, "CreateBattleCharacter.LocationType offset mismatch");
static_assert(offsetof(CreateBattleCharacter, InitAnimStateName) == 0x50, "CreateBattleCharacter.InitAnimStateName offset mismatch");
static_assert(offsetof(CreateBattleCharacter, OnCreate) == 0x58, "CreateBattleCharacter.OnCreate offset mismatch");
static_assert(offsetof(CreateBattleCharacter, CharacterData) == 0x60, "CreateBattleCharacter.CharacterData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
