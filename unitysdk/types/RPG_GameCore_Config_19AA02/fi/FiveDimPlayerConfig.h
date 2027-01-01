#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIVEDIMPLAYERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F771B80)
#define RPG_GAMECORE_FIVEDIMPLAYERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7603F0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPlayerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17448u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entry3DText = 0x10u;
    static constexpr ::std::size_t kField_PlayerPhysicsPrefab = 0x20u;
    static constexpr ::std::size_t kField_MoveConfig = 0x28u;
    static constexpr ::std::size_t kField_EffectConfig = 0x30u;
    static constexpr ::std::size_t kField_AnimConfig = 0x38u;
    static constexpr ::std::size_t kField_InteractConfig = 0x40u;
    static constexpr ::std::size_t kField_BeatBackActions = 0x48u;
    static constexpr ::std::size_t kField_DeadActions = 0x50u;
    static constexpr ::std::size_t kField_ResetActions = 0x58u;
    static constexpr ::std::size_t kField_MediumLandActions = 0x60u;
    static constexpr ::std::size_t kField_HeavyLandActions = 0x68u;
    static constexpr ::std::size_t kField_DashHitActions = 0x70u;
    static constexpr ::std::size_t kField_DashHitTimeSlowActions = 0x78u;
    static constexpr ::std::size_t kField_DashStartAimActions = 0x80u;
    static constexpr ::std::size_t kField_EventReceiverConfig = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F771B80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7603F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPlayerConfig_TypeDefinitionIndex = 17448u;
#pragma pack(push, 1)
class FiveDimPlayerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::Client::TextID Entry3DText; // 0x10
    ::System::String* PlayerPhysicsPrefab; // 0x20
    ::RPG::GameCore::FiveDimMoveConfig* MoveConfig; // 0x28
    ::RPG::GameCore::FiveDimPlayerEffectConfig* EffectConfig; // 0x30
    ::RPG::GameCore::FiveDimPlayerAnimConfig* AnimConfig; // 0x38
    ::RPG::GameCore::FiveDimPlayerActionConfig* InteractConfig; // 0x40
    ::RPG::GameCore::FiveDimPlayerActionConfig* BeatBackActions; // 0x48
    ::RPG::GameCore::FiveDimPlayerActionConfig* DeadActions; // 0x50
    ::RPG::GameCore::FiveDimPlayerActionConfig* ResetActions; // 0x58
    ::RPG::GameCore::FiveDimPlayerActionConfig* MediumLandActions; // 0x60
    ::RPG::GameCore::FiveDimPlayerActionConfig* HeavyLandActions; // 0x68
    ::RPG::GameCore::FiveDimPlayerActionConfig* DashHitActions; // 0x70
    ::RPG::GameCore::FiveDimPlayerActionConfig* DashHitTimeSlowActions; // 0x78
    ::RPG::GameCore::FiveDimPlayerActionConfig* DashStartAimActions; // 0x80
    ::RPG::GameCore::FiveDimEventReceiverConfig* EventReceiverConfig; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F771B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPLAYERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPLAYERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7603F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPlayerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPLAYERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPLAYERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPlayerConfig) == 0x90, "FiveDimPlayerConfig size mismatch");
static_assert(offsetof(FiveDimPlayerConfig, Entry3DText) == 0x10, "FiveDimPlayerConfig.Entry3DText offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, PlayerPhysicsPrefab) == 0x20, "FiveDimPlayerConfig.PlayerPhysicsPrefab offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, MoveConfig) == 0x28, "FiveDimPlayerConfig.MoveConfig offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, EffectConfig) == 0x30, "FiveDimPlayerConfig.EffectConfig offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, AnimConfig) == 0x38, "FiveDimPlayerConfig.AnimConfig offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, InteractConfig) == 0x40, "FiveDimPlayerConfig.InteractConfig offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, BeatBackActions) == 0x48, "FiveDimPlayerConfig.BeatBackActions offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, DeadActions) == 0x50, "FiveDimPlayerConfig.DeadActions offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, ResetActions) == 0x58, "FiveDimPlayerConfig.ResetActions offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, MediumLandActions) == 0x60, "FiveDimPlayerConfig.MediumLandActions offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, HeavyLandActions) == 0x68, "FiveDimPlayerConfig.HeavyLandActions offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, DashHitActions) == 0x70, "FiveDimPlayerConfig.DashHitActions offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, DashHitTimeSlowActions) == 0x78, "FiveDimPlayerConfig.DashHitTimeSlowActions offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, DashStartAimActions) == 0x80, "FiveDimPlayerConfig.DashStartAimActions offset mismatch");
static_assert(offsetof(FiveDimPlayerConfig, EventReceiverConfig) == 0x88, "FiveDimPlayerConfig.EventReceiverConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
