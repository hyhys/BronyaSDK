#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvancedFollowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AIFollowMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSETAIFOLLOW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4684B0)
#define RPG_GAMECORE_ADVSETAIFOLLOW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4683E0)
#define RPG_GAMECORE_ADVSETAIFOLLOW_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F468560)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetAIFollow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23253u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FetchTarget = 0x18u;
    static constexpr ::std::size_t kField_EntityInstanceID = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_FetchFollowTarget = 0x30u;
    static constexpr ::std::size_t kField_FollowEntityInstanceID = 0x38u;
    static constexpr ::std::size_t kField_FollowTargetType = 0x40u;
    static constexpr ::std::size_t kField_FollowMode = 0x48u;
    static constexpr ::std::size_t kField_StopMoveDistance = 0x4Cu;
    static constexpr ::std::size_t kField_StartWalkDistance = 0x50u;
    static constexpr ::std::size_t kField_StartWalkTime = 0x54u;
    static constexpr ::std::size_t kField_StartRunDistance = 0x58u;
    static constexpr ::std::size_t kField_StartSprintDistance = 0x5Cu;
    static constexpr ::std::size_t kField_TeleportDistance = 0x60u;
    static constexpr ::std::size_t kField_AngleTolerance = 0x64u;
    static constexpr ::std::size_t kField_UseSlot = 0x68u;
    static constexpr ::std::size_t kField_FollowType = 0x6Cu;
    static constexpr ::std::size_t kField_StartFollowDistance = 0x70u;
    static constexpr ::std::size_t kField_PreferSlotIDs = 0x78u;
    static constexpr ::std::size_t kField_PredictTime = 0x80u;
    static constexpr ::std::size_t kField_Halflife = 0x84u;
    static constexpr ::std::size_t kField_TeleportDist = 0x88u;
    static constexpr ::std::size_t kField_NeedAvoid = 0x8Cu;
    static constexpr ::std::size_t kField_StartAvoidDistance = 0x90u;
    static constexpr ::std::size_t kField_StartAvoidTime = 0x94u;
    static constexpr ::std::size_t kField_DisableTeleport = 0x98u;
    static constexpr ::std::size_t kField_NoTeleportInCamera = 0x99u;
    static constexpr ::std::size_t kField_UseEvent = 0x9Au;
    static constexpr ::std::size_t kField_StartEvent = 0xA0u;
    static constexpr ::std::size_t kField_StopEvent = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4684B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4683E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F468560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetAIFollow_TypeDefinitionIndex = 23253u;
#pragma pack(push, 1)
class AdvSetAIFollow : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean FetchTarget; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicFloat* EntityInstanceID; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::System::Boolean FetchFollowTarget; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::GameCore::DynamicFloat* FollowEntityInstanceID; // 0x38
    ::RPG::GameCore::TargetEvaluator* FollowTargetType; // 0x40
    ::RPG::GameCore::AIFollowMode FollowMode; // 0x48
    ::System::Single StopMoveDistance; // 0x4C
    ::System::Single StartWalkDistance; // 0x50
    ::System::Single StartWalkTime; // 0x54
    ::System::Single StartRunDistance; // 0x58
    ::System::Single StartSprintDistance; // 0x5C
    ::System::Single TeleportDistance; // 0x60
    ::System::Single AngleTolerance; // 0x64
    ::System::Boolean UseSlot; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::RPG::GameCore::AdvancedFollowType FollowType; // 0x6C
    ::System::Single StartFollowDistance; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::Il2CppArray<::System::Int32>* PreferSlotIDs; // 0x78
    ::System::Single PredictTime; // 0x80
    ::System::Single Halflife; // 0x84
    ::System::Single TeleportDist; // 0x88
    ::System::Boolean NeedAvoid; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::Single StartAvoidDistance; // 0x90
    ::System::Single StartAvoidTime; // 0x94
    ::System::Boolean DisableTeleport; // 0x98
    ::System::Boolean NoTeleportInCamera; // 0x99
    ::System::Boolean UseEvent; // 0x9A
    ::std::uint8_t _pad_0x9B[0x5];
    ::RPG::GameCore::DynamicString* StartEvent; // 0xA0
    ::RPG::GameCore::DynamicString* StopEvent; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4684B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETAIFOLLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETAIFOLLOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetAIFollow**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4683E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetAIFollow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETAIFOLLOW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetAIFollow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETAIFOLLOW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetAIFollow*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F468560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetAIFollow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETAIFOLLOW_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetAIFollow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETAIFOLLOW_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetAIFollow) == 0xB0, "AdvSetAIFollow size mismatch");
static_assert(offsetof(AdvSetAIFollow, FetchTarget) == 0x18, "AdvSetAIFollow.FetchTarget offset mismatch");
static_assert(offsetof(AdvSetAIFollow, EntityInstanceID) == 0x20, "AdvSetAIFollow.EntityInstanceID offset mismatch");
static_assert(offsetof(AdvSetAIFollow, TargetType) == 0x28, "AdvSetAIFollow.TargetType offset mismatch");
static_assert(offsetof(AdvSetAIFollow, FetchFollowTarget) == 0x30, "AdvSetAIFollow.FetchFollowTarget offset mismatch");
static_assert(offsetof(AdvSetAIFollow, FollowEntityInstanceID) == 0x38, "AdvSetAIFollow.FollowEntityInstanceID offset mismatch");
static_assert(offsetof(AdvSetAIFollow, FollowTargetType) == 0x40, "AdvSetAIFollow.FollowTargetType offset mismatch");
static_assert(offsetof(AdvSetAIFollow, FollowMode) == 0x48, "AdvSetAIFollow.FollowMode offset mismatch");
static_assert(offsetof(AdvSetAIFollow, StopMoveDistance) == 0x4C, "AdvSetAIFollow.StopMoveDistance offset mismatch");
static_assert(offsetof(AdvSetAIFollow, StartWalkDistance) == 0x50, "AdvSetAIFollow.StartWalkDistance offset mismatch");
static_assert(offsetof(AdvSetAIFollow, StartWalkTime) == 0x54, "AdvSetAIFollow.StartWalkTime offset mismatch");
static_assert(offsetof(AdvSetAIFollow, StartRunDistance) == 0x58, "AdvSetAIFollow.StartRunDistance offset mismatch");
static_assert(offsetof(AdvSetAIFollow, StartSprintDistance) == 0x5C, "AdvSetAIFollow.StartSprintDistance offset mismatch");
static_assert(offsetof(AdvSetAIFollow, TeleportDistance) == 0x60, "AdvSetAIFollow.TeleportDistance offset mismatch");
static_assert(offsetof(AdvSetAIFollow, AngleTolerance) == 0x64, "AdvSetAIFollow.AngleTolerance offset mismatch");
static_assert(offsetof(AdvSetAIFollow, UseSlot) == 0x68, "AdvSetAIFollow.UseSlot offset mismatch");
static_assert(offsetof(AdvSetAIFollow, FollowType) == 0x6C, "AdvSetAIFollow.FollowType offset mismatch");
static_assert(offsetof(AdvSetAIFollow, StartFollowDistance) == 0x70, "AdvSetAIFollow.StartFollowDistance offset mismatch");
static_assert(offsetof(AdvSetAIFollow, PreferSlotIDs) == 0x78, "AdvSetAIFollow.PreferSlotIDs offset mismatch");
static_assert(offsetof(AdvSetAIFollow, PredictTime) == 0x80, "AdvSetAIFollow.PredictTime offset mismatch");
static_assert(offsetof(AdvSetAIFollow, Halflife) == 0x84, "AdvSetAIFollow.Halflife offset mismatch");
static_assert(offsetof(AdvSetAIFollow, TeleportDist) == 0x88, "AdvSetAIFollow.TeleportDist offset mismatch");
static_assert(offsetof(AdvSetAIFollow, NeedAvoid) == 0x8C, "AdvSetAIFollow.NeedAvoid offset mismatch");
static_assert(offsetof(AdvSetAIFollow, StartAvoidDistance) == 0x90, "AdvSetAIFollow.StartAvoidDistance offset mismatch");
static_assert(offsetof(AdvSetAIFollow, StartAvoidTime) == 0x94, "AdvSetAIFollow.StartAvoidTime offset mismatch");
static_assert(offsetof(AdvSetAIFollow, DisableTeleport) == 0x98, "AdvSetAIFollow.DisableTeleport offset mismatch");
static_assert(offsetof(AdvSetAIFollow, NoTeleportInCamera) == 0x99, "AdvSetAIFollow.NoTeleportInCamera offset mismatch");
static_assert(offsetof(AdvSetAIFollow, UseEvent) == 0x9A, "AdvSetAIFollow.UseEvent offset mismatch");
static_assert(offsetof(AdvSetAIFollow, StartEvent) == 0xA0, "AdvSetAIFollow.StartEvent offset mismatch");
static_assert(offsetof(AdvSetAIFollow, StopEvent) == 0xA8, "AdvSetAIFollow.StopEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
