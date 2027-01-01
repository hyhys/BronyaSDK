#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SOTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SO_PositionType.h"

#define RPG_GAMECORE_SO_KEEPDISTANCEMOVETO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB29660)
#define RPG_GAMECORE_SO_KEEPDISTANCEMOVETO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB2A7E0)
#define RPG_GAMECORE_SO_KEEPDISTANCEMOVETO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB29680)

namespace RPG::GameCore {
namespace offsets {
struct SO_KeepDistanceMoveTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21044u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PositionType = 0x18u;
    static constexpr ::std::size_t kField_MoveStance = 0x1Cu;
    static constexpr ::std::size_t kField_StartRunDistance = 0x20u;
    static constexpr ::std::size_t kField_StartSprintDistance = 0x24u;
    static constexpr ::std::size_t kField_FreeScaleDistance = 0x28u;
    static constexpr ::std::size_t kField_ScaleInterval = 0x2Cu;
    static constexpr ::std::size_t kField_TransitionTime = 0x30u;
    static constexpr ::std::size_t kField_PlayerSpeedRatio = 0x34u;
    static constexpr ::std::size_t kField_ScaleStep = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB29660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB2A7E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB29680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SO_KeepDistanceMoveTo_TypeDefinitionIndex = 21044u;
#pragma pack(push, 1)
class SO_KeepDistanceMoveTo : public ::RPG::GameCore::SOTaskConfig {
public:
    ::RPG::GameCore::SO_PositionType PositionType; // 0x18
    ::RPG::GameCore::CharacterMotionFlag MoveStance; // 0x1C
    ::System::Single StartRunDistance; // 0x20
    ::System::Single StartSprintDistance; // 0x24
    ::System::Single FreeScaleDistance; // 0x28
    ::System::Single ScaleInterval; // 0x2C
    ::System::Single TransitionTime; // 0x30
    ::System::Single PlayerSpeedRatio; // 0x34
    ::System::Single ScaleStep; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB29660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_KEEPDISTANCEMOVETO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_KEEPDISTANCEMOVETO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_KeepDistanceMoveTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB2A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SO_KeepDistanceMoveTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_KEEPDISTANCEMOVETO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_KeepDistanceMoveTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_KEEPDISTANCEMOVETO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_KeepDistanceMoveTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB29680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SO_KeepDistanceMoveTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_KEEPDISTANCEMOVETO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_KeepDistanceMoveTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_KEEPDISTANCEMOVETO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SO_KeepDistanceMoveTo) == 0x40, "SO_KeepDistanceMoveTo size mismatch");
static_assert(offsetof(SO_KeepDistanceMoveTo, PositionType) == 0x18, "SO_KeepDistanceMoveTo.PositionType offset mismatch");
static_assert(offsetof(SO_KeepDistanceMoveTo, MoveStance) == 0x1C, "SO_KeepDistanceMoveTo.MoveStance offset mismatch");
static_assert(offsetof(SO_KeepDistanceMoveTo, StartRunDistance) == 0x20, "SO_KeepDistanceMoveTo.StartRunDistance offset mismatch");
static_assert(offsetof(SO_KeepDistanceMoveTo, StartSprintDistance) == 0x24, "SO_KeepDistanceMoveTo.StartSprintDistance offset mismatch");
static_assert(offsetof(SO_KeepDistanceMoveTo, FreeScaleDistance) == 0x28, "SO_KeepDistanceMoveTo.FreeScaleDistance offset mismatch");
static_assert(offsetof(SO_KeepDistanceMoveTo, ScaleInterval) == 0x2C, "SO_KeepDistanceMoveTo.ScaleInterval offset mismatch");
static_assert(offsetof(SO_KeepDistanceMoveTo, TransitionTime) == 0x30, "SO_KeepDistanceMoveTo.TransitionTime offset mismatch");
static_assert(offsetof(SO_KeepDistanceMoveTo, PlayerSpeedRatio) == 0x34, "SO_KeepDistanceMoveTo.PlayerSpeedRatio offset mismatch");
static_assert(offsetof(SO_KeepDistanceMoveTo, ScaleStep) == 0x38, "SO_KeepDistanceMoveTo.ScaleStep offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
