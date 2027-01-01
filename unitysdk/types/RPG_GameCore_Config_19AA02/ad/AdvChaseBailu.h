#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVCHASEBAILU_CTOR_OFFSET UNITYSDK_OFFSET(0x1F444230)
#define RPG_GAMECORE_ADVCHASEBAILU_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4441E0)
#define RPG_GAMECORE_ADVCHASEBAILU_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F444250)

namespace RPG::GameCore {
namespace offsets {
struct AdvChaseBailu_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23280u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_PrefabPath = 0x20u;
    static constexpr ::std::size_t kField_StartMoveDistance = 0x28u;
    static constexpr ::std::size_t kField_AheadMoveDistance = 0x2Cu;
    static constexpr ::std::size_t kField_MotionFlag = 0x30u;
    static constexpr ::std::size_t kField_StartRunDistance = 0x34u;
    static constexpr ::std::size_t kField_StartSprintDistance = 0x38u;
    static constexpr ::std::size_t kField_FreeScaleDistance = 0x3Cu;
    static constexpr ::std::size_t kField_ScaleInterval = 0x40u;
    static constexpr ::std::size_t kField_TransitionTime = 0x44u;
    static constexpr ::std::size_t kField_PlayerSpeedRatio = 0x48u;
    static constexpr ::std::size_t kField_ScaleStep = 0x4Cu;
    static constexpr ::std::size_t kField_OverSpeed = 0x50u;
    static constexpr ::std::size_t kField_OverSpeedCD = 0x54u;
    static constexpr ::std::size_t kField_OverSpeedEffect = 0x58u;
    static constexpr ::std::size_t kField_WaitAction = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F444230u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4441E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F444250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvChaseBailu_TypeDefinitionIndex = 23280u;
#pragma pack(push, 1)
class AdvChaseBailu : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* PrefabPath; // 0x20
    ::System::Single StartMoveDistance; // 0x28
    ::System::Single AheadMoveDistance; // 0x2C
    ::RPG::GameCore::CharacterMotionFlag MotionFlag; // 0x30
    ::System::Single StartRunDistance; // 0x34
    ::System::Single StartSprintDistance; // 0x38
    ::System::Single FreeScaleDistance; // 0x3C
    ::System::Single ScaleInterval; // 0x40
    ::System::Single TransitionTime; // 0x44
    ::System::Single PlayerSpeedRatio; // 0x48
    ::System::Single ScaleStep; // 0x4C
    ::System::Single OverSpeed; // 0x50
    ::System::Single OverSpeedCD; // 0x54
    ::System::String* OverSpeedEffect; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* WaitAction; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F444230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCHASEBAILU_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCHASEBAILU_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvChaseBailu**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4441E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvChaseBailu** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCHASEBAILU_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvChaseBailu**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCHASEBAILU_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvChaseBailu*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F444250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvChaseBailu* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCHASEBAILU_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvChaseBailu*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCHASEBAILU_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvChaseBailu) == 0x68, "AdvChaseBailu size mismatch");
static_assert(offsetof(AdvChaseBailu, TargetType) == 0x18, "AdvChaseBailu.TargetType offset mismatch");
static_assert(offsetof(AdvChaseBailu, PrefabPath) == 0x20, "AdvChaseBailu.PrefabPath offset mismatch");
static_assert(offsetof(AdvChaseBailu, StartMoveDistance) == 0x28, "AdvChaseBailu.StartMoveDistance offset mismatch");
static_assert(offsetof(AdvChaseBailu, AheadMoveDistance) == 0x2C, "AdvChaseBailu.AheadMoveDistance offset mismatch");
static_assert(offsetof(AdvChaseBailu, MotionFlag) == 0x30, "AdvChaseBailu.MotionFlag offset mismatch");
static_assert(offsetof(AdvChaseBailu, StartRunDistance) == 0x34, "AdvChaseBailu.StartRunDistance offset mismatch");
static_assert(offsetof(AdvChaseBailu, StartSprintDistance) == 0x38, "AdvChaseBailu.StartSprintDistance offset mismatch");
static_assert(offsetof(AdvChaseBailu, FreeScaleDistance) == 0x3C, "AdvChaseBailu.FreeScaleDistance offset mismatch");
static_assert(offsetof(AdvChaseBailu, ScaleInterval) == 0x40, "AdvChaseBailu.ScaleInterval offset mismatch");
static_assert(offsetof(AdvChaseBailu, TransitionTime) == 0x44, "AdvChaseBailu.TransitionTime offset mismatch");
static_assert(offsetof(AdvChaseBailu, PlayerSpeedRatio) == 0x48, "AdvChaseBailu.PlayerSpeedRatio offset mismatch");
static_assert(offsetof(AdvChaseBailu, ScaleStep) == 0x4C, "AdvChaseBailu.ScaleStep offset mismatch");
static_assert(offsetof(AdvChaseBailu, OverSpeed) == 0x50, "AdvChaseBailu.OverSpeed offset mismatch");
static_assert(offsetof(AdvChaseBailu, OverSpeedCD) == 0x54, "AdvChaseBailu.OverSpeedCD offset mismatch");
static_assert(offsetof(AdvChaseBailu, OverSpeedEffect) == 0x58, "AdvChaseBailu.OverSpeedEffect offset mismatch");
static_assert(offsetof(AdvChaseBailu, WaitAction) == 0x60, "AdvChaseBailu.WaitAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
