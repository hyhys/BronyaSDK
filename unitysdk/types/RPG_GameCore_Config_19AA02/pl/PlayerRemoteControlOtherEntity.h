#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYERREMOTECONTROLOTHERENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FA620)
#define RPG_GAMECORE_PLAYERREMOTECONTROLOTHERENTITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9FA5E0)
#define RPG_GAMECORE_PLAYERREMOTECONTROLOTHERENTITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9FA630)

namespace RPG::GameCore {
namespace offsets {
struct PlayerRemoteControlOtherEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21501u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetEntity = 0x18u;
    static constexpr ::std::size_t kField_SpecialNPCID = 0x20u;
    static constexpr ::std::size_t kField_IsCancel = 0x24u;
    static constexpr ::std::size_t kField_UseLocalPlayerPosition = 0x25u;
    static constexpr ::std::size_t kField_RecoverControlEntityPosition = 0x26u;
    static constexpr ::std::size_t kField_LeavePlayerStubInplace = 0x27u;
    static constexpr ::std::size_t kField_PlayerStubAnimation = 0x28u;
    static constexpr ::std::size_t kField_PlayerStubLevelAreaKey = 0x30u;
    static constexpr ::std::size_t kField_ForcePositionAndRotation = 0x38u;
    static constexpr ::std::size_t kField_LevelAreaKey = 0x40u;
    static constexpr ::std::size_t kField_ShowReleaseButton = 0x48u;
    static constexpr ::std::size_t kField_SupportRush = 0x49u;
    static constexpr ::std::size_t kField_SyncPositionToServer = 0x4Au;
    static constexpr ::std::size_t kField_CanUseSameMapTeleport = 0x4Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FA620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9FA5E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9FA630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerRemoteControlOtherEntity_TypeDefinitionIndex = 21501u;
#pragma pack(push, 1)
class PlayerRemoteControlOtherEntity : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetEntity; // 0x18
    ::System::UInt32 SpecialNPCID; // 0x20
    ::System::Boolean IsCancel; // 0x24
    ::System::Boolean UseLocalPlayerPosition; // 0x25
    ::System::Boolean RecoverControlEntityPosition; // 0x26
    ::System::Boolean LeavePlayerStubInplace; // 0x27
    ::RPG::GameCore::DynamicString* PlayerStubAnimation; // 0x28
    ::RPG::GameCore::DynamicString* PlayerStubLevelAreaKey; // 0x30
    ::System::Boolean ForcePositionAndRotation; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::GameCore::DynamicString* LevelAreaKey; // 0x40
    ::System::Boolean ShowReleaseButton; // 0x48
    ::System::Boolean SupportRush; // 0x49
    ::System::Boolean SyncPositionToServer; // 0x4A
    ::System::Boolean CanUseSameMapTeleport; // 0x4B
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLOTHERENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLOTHERENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerRemoteControlOtherEntity**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9FA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerRemoteControlOtherEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLOTHERENTITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerRemoteControlOtherEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLOTHERENTITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerRemoteControlOtherEntity*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9FA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerRemoteControlOtherEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERREMOTECONTROLOTHERENTITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerRemoteControlOtherEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERREMOTECONTROLOTHERENTITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerRemoteControlOtherEntity) == 0x50, "PlayerRemoteControlOtherEntity size mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, TargetEntity) == 0x18, "PlayerRemoteControlOtherEntity.TargetEntity offset mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, SpecialNPCID) == 0x20, "PlayerRemoteControlOtherEntity.SpecialNPCID offset mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, IsCancel) == 0x24, "PlayerRemoteControlOtherEntity.IsCancel offset mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, UseLocalPlayerPosition) == 0x25, "PlayerRemoteControlOtherEntity.UseLocalPlayerPosition offset mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, RecoverControlEntityPosition) == 0x26, "PlayerRemoteControlOtherEntity.RecoverControlEntityPosition offset mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, LeavePlayerStubInplace) == 0x27, "PlayerRemoteControlOtherEntity.LeavePlayerStubInplace offset mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, PlayerStubAnimation) == 0x28, "PlayerRemoteControlOtherEntity.PlayerStubAnimation offset mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, PlayerStubLevelAreaKey) == 0x30, "PlayerRemoteControlOtherEntity.PlayerStubLevelAreaKey offset mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, ForcePositionAndRotation) == 0x38, "PlayerRemoteControlOtherEntity.ForcePositionAndRotation offset mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, LevelAreaKey) == 0x40, "PlayerRemoteControlOtherEntity.LevelAreaKey offset mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, ShowReleaseButton) == 0x48, "PlayerRemoteControlOtherEntity.ShowReleaseButton offset mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, SupportRush) == 0x49, "PlayerRemoteControlOtherEntity.SupportRush offset mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, SyncPositionToServer) == 0x4A, "PlayerRemoteControlOtherEntity.SyncPositionToServer offset mismatch");
static_assert(offsetof(PlayerRemoteControlOtherEntity, CanUseSameMapTeleport) == 0x4B, "PlayerRemoteControlOtherEntity.CanUseSameMapTeleport offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
