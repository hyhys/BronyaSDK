#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ew/EWaitFaceToTaskFinishMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVNPCFACETOPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F461370)
#define RPG_GAMECORE_ADVNPCFACETOPLAYER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F461320)
#define RPG_GAMECORE_ADVNPCFACETOPLAYER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F461390)

namespace RPG::GameCore {
namespace offsets {
struct AdvNpcFaceToPlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21319u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromDialog = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x1Cu;
    static constexpr ::std::size_t kField_GroupNpcID = 0x20u;
    static constexpr ::std::size_t kField_TargetNpcType = 0x28u;
    static constexpr ::std::size_t kField_PlayerInGroupID = 0x30u;
    static constexpr ::std::size_t kField_PlayerInGroupNpcID = 0x34u;
    static constexpr ::std::size_t kField_TargetPlayerType = 0x38u;
    static constexpr ::std::size_t kField_Duration = 0x40u;
    static constexpr ::std::size_t kField_TryFaceToFace = 0x44u;
    static constexpr ::std::size_t kField_OnlyPlayerFaceToNpc = 0x45u;
    static constexpr ::std::size_t kField_NpcLookAtPlayer = 0x46u;
    static constexpr ::std::size_t kField_PlayerLookAtNpc = 0x47u;
    static constexpr ::std::size_t kField_StopLookAtOnGraphEnd = 0x48u;
    static constexpr ::std::size_t kField_TurnBackOnGraphEnd = 0x49u;
    static constexpr ::std::size_t kField_SteerImmediately = 0x4Au;
    static constexpr ::std::size_t kField_FinishImmadiate = 0x4Bu;
    static constexpr ::std::size_t kField_WaitFinishMode = 0x4Cu;
    static constexpr ::std::size_t kField_ForceToStandBy = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F461370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F461320u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F461390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNpcFaceToPlayer_TypeDefinitionIndex = 21319u;
#pragma pack(push, 1)
class AdvNpcFaceToPlayer : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean FromDialog; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 GroupID; // 0x1C
    ::System::UInt32 GroupNpcID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* TargetNpcType; // 0x28
    ::System::UInt32 PlayerInGroupID; // 0x30
    ::System::UInt32 PlayerInGroupNpcID; // 0x34
    ::RPG::GameCore::TargetEvaluator* TargetPlayerType; // 0x38
    ::System::Single Duration; // 0x40
    ::System::Boolean TryFaceToFace; // 0x44
    ::System::Boolean OnlyPlayerFaceToNpc; // 0x45
    ::System::Boolean NpcLookAtPlayer; // 0x46
    ::System::Boolean PlayerLookAtNpc; // 0x47
    ::System::Boolean StopLookAtOnGraphEnd; // 0x48
    ::System::Boolean TurnBackOnGraphEnd; // 0x49
    ::System::Boolean SteerImmediately; // 0x4A
    ::System::Boolean FinishImmadiate; // 0x4B
    ::RPG::GameCore::EWaitFaceToTaskFinishMode WaitFinishMode; // 0x4C
    ::System::Boolean ForceToStandBy; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F461370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCFACETOPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCFACETOPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFaceToPlayer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F461320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcFaceToPlayer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCFACETOPLAYER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFaceToPlayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCFACETOPLAYER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFaceToPlayer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F461390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcFaceToPlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCFACETOPLAYER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFaceToPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCFACETOPLAYER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNpcFaceToPlayer) == 0x58, "AdvNpcFaceToPlayer size mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, FromDialog) == 0x18, "AdvNpcFaceToPlayer.FromDialog offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, GroupID) == 0x1C, "AdvNpcFaceToPlayer.GroupID offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, GroupNpcID) == 0x20, "AdvNpcFaceToPlayer.GroupNpcID offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, TargetNpcType) == 0x28, "AdvNpcFaceToPlayer.TargetNpcType offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, PlayerInGroupID) == 0x30, "AdvNpcFaceToPlayer.PlayerInGroupID offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, PlayerInGroupNpcID) == 0x34, "AdvNpcFaceToPlayer.PlayerInGroupNpcID offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, TargetPlayerType) == 0x38, "AdvNpcFaceToPlayer.TargetPlayerType offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, Duration) == 0x40, "AdvNpcFaceToPlayer.Duration offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, TryFaceToFace) == 0x44, "AdvNpcFaceToPlayer.TryFaceToFace offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, OnlyPlayerFaceToNpc) == 0x45, "AdvNpcFaceToPlayer.OnlyPlayerFaceToNpc offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, NpcLookAtPlayer) == 0x46, "AdvNpcFaceToPlayer.NpcLookAtPlayer offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, PlayerLookAtNpc) == 0x47, "AdvNpcFaceToPlayer.PlayerLookAtNpc offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, StopLookAtOnGraphEnd) == 0x48, "AdvNpcFaceToPlayer.StopLookAtOnGraphEnd offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, TurnBackOnGraphEnd) == 0x49, "AdvNpcFaceToPlayer.TurnBackOnGraphEnd offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, SteerImmediately) == 0x4A, "AdvNpcFaceToPlayer.SteerImmediately offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, FinishImmadiate) == 0x4B, "AdvNpcFaceToPlayer.FinishImmadiate offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, WaitFinishMode) == 0x4C, "AdvNpcFaceToPlayer.WaitFinishMode offset mismatch");
static_assert(offsetof(AdvNpcFaceToPlayer, ForceToStandBy) == 0x50, "AdvNpcFaceToPlayer.ForceToStandBy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
