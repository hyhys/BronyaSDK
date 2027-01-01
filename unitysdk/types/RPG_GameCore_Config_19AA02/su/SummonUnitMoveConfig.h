#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterAdventureSomatoType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SUMMONUNITMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC97AF0)
#define RPG_GAMECORE_SUMMONUNITMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC95C50)
#define RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_ADVENTURESOMATOTYPE_OFFSET UNITYSDK_OFFSET(0x1FC97B10)
#define RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVTURNSPEED_OFFSET UNITYSDK_OFFSET(0x1FC97B20)
#define RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVTURNBACKTURNSPEED_OFFSET UNITYSDK_OFFSET(0x1FC97B30)
#define RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVMOVINGSTEERTURNSPEED_OFFSET UNITYSDK_OFFSET(0x1FC97B40)
#define RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVMOVINGSTEERTURNBACKTURNSPEED_OFFSET UNITYSDK_OFFSET(0x1FC97B50)
#define RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_USENAVJUMPLAYER_OFFSET UNITYSDK_OFFSET(0x1FC97B60)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18383u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdventureSomatoType = 0x10u;
    static constexpr ::std::size_t kField_EnablePlatformMove = 0x14u;
    static constexpr ::std::size_t kField_NavTurnSpeed = 0x18u;
    static constexpr ::std::size_t kField_NavTurnBackTurnSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_NavMovingSteerTurnSpeed = 0x20u;
    static constexpr ::std::size_t kField_NavMovingSteerTurnBackTurnSpeed = 0x24u;
    static constexpr ::std::size_t kField_AdvAIControllerConfig = 0x28u;
    static constexpr ::std::size_t kField_StopFacing = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC97AF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC95C50u;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType = 0x1FC97B10u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType = 8;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed = 0x1FC97B20u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed = 9;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed = 0x1FC97B30u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed = 10;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed = 0x1FC97B40u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed = 11;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed = 0x1FC97B50u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed = 12;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer = 0x1FC97B60u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitMoveConfig_TypeDefinitionIndex = 18383u;
#pragma pack(push, 1)
class SummonUnitMoveConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CharacterAdventureSomatoType AdventureSomatoType; // 0x10
    ::System::Boolean EnablePlatformMove; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single NavTurnSpeed; // 0x18
    ::System::Single NavTurnBackTurnSpeed; // 0x1C
    ::System::Single NavMovingSteerTurnSpeed; // 0x20
    ::System::Single NavMovingSteerTurnBackTurnSpeed; // 0x24
    ::RPG::GameCore::AdventureAIControllerConfig* AdvAIControllerConfig; // 0x28
    ::RPG::GameCore::PetPartyStopFacingConfig* StopFacing; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC97AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC95C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType = ::RPG::GameCore::CharacterAdventureSomatoType (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType { static constexpr ::std::uintptr_t rva = 0x1FC97B10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterMoveConfig.get_AdventureSomatoType"; using Fn = Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType; };
    ::RPG::GameCore::CharacterAdventureSomatoType RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_ADVENTURESOMATOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterAdventureSomatoType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_ADVENTURESOMATOTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CharacterAdventureSomatoType CallVirtual_RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CharacterAdventureSomatoType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed { static constexpr ::std::uintptr_t rva = 0x1FC97B20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterMoveConfig.get_NavTurnSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVTURNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVTURNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed { static constexpr ::std::uintptr_t rva = 0x1FC97B30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterMoveConfig.get_NavTurnBackTurnSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVTURNBACKTURNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVTURNBACKTURNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed { static constexpr ::std::uintptr_t rva = 0x1FC97B40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterMoveConfig.get_NavMovingSteerTurnSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVMOVINGSTEERTURNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVMOVINGSTEERTURNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed { static constexpr ::std::uintptr_t rva = 0x1FC97B50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterMoveConfig.get_NavMovingSteerTurnBackTurnSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVMOVINGSTEERTURNBACKTURNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVMOVINGSTEERTURNBACKTURNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer { static constexpr ::std::uintptr_t rva = 0x1FC97B60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterMoveConfig.get_UseNavJumpLayer"; using Fn = Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer; };
    ::System::Boolean RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_USENAVJUMPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITMOVECONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_USENAVJUMPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitMoveConfig) == 0x38, "SummonUnitMoveConfig size mismatch");
static_assert(offsetof(SummonUnitMoveConfig, AdventureSomatoType) == 0x10, "SummonUnitMoveConfig.AdventureSomatoType offset mismatch");
static_assert(offsetof(SummonUnitMoveConfig, EnablePlatformMove) == 0x14, "SummonUnitMoveConfig.EnablePlatformMove offset mismatch");
static_assert(offsetof(SummonUnitMoveConfig, NavTurnSpeed) == 0x18, "SummonUnitMoveConfig.NavTurnSpeed offset mismatch");
static_assert(offsetof(SummonUnitMoveConfig, NavTurnBackTurnSpeed) == 0x1C, "SummonUnitMoveConfig.NavTurnBackTurnSpeed offset mismatch");
static_assert(offsetof(SummonUnitMoveConfig, NavMovingSteerTurnSpeed) == 0x20, "SummonUnitMoveConfig.NavMovingSteerTurnSpeed offset mismatch");
static_assert(offsetof(SummonUnitMoveConfig, NavMovingSteerTurnBackTurnSpeed) == 0x24, "SummonUnitMoveConfig.NavMovingSteerTurnBackTurnSpeed offset mismatch");
static_assert(offsetof(SummonUnitMoveConfig, AdvAIControllerConfig) == 0x28, "SummonUnitMoveConfig.AdvAIControllerConfig offset mismatch");
static_assert(offsetof(SummonUnitMoveConfig, StopFacing) == 0x30, "SummonUnitMoveConfig.StopFacing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
