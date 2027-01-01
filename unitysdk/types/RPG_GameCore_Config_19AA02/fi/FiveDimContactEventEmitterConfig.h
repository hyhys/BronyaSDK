#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMCONTACTEVENTEMITTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F756660)
#define RPG_GAMECORE_FIVEDIMCONTACTEVENTEMITTERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F756630)
#define RPG_GAMECORE_FIVEDIMCONTACTEVENTEMITTERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F756670)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimContactEventEmitterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19420u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsContactEventEmitter = 0x10u;
    static constexpr ::std::size_t kField_OnPlayerStand = 0x18u;
    static constexpr ::std::size_t kField_OnPlayerExitStand = 0x20u;
    static constexpr ::std::size_t kField_OnPlayerClimb = 0x28u;
    static constexpr ::std::size_t kField_OnPlayerExitClimb = 0x30u;
    static constexpr ::std::size_t kField_OnPlayerSlide = 0x38u;
    static constexpr ::std::size_t kField_OnPlayerExitSlide = 0x40u;
    static constexpr ::std::size_t kField_OnPlayerLanding = 0x48u;
    static constexpr ::std::size_t kField_OnPlayerJump = 0x50u;
    static constexpr ::std::size_t kField_OnPlayerJumpFromBelow = 0x58u;
    static constexpr ::std::size_t kField_OnPlayerTrampolineJumpFromBelow = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F756660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F756630u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F756670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimContactEventEmitterConfig_TypeDefinitionIndex = 19420u;
#pragma pack(push, 1)
class FiveDimContactEventEmitterConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsContactEventEmitter; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::LittleGameEvent* OnPlayerStand; // 0x18
    ::RPG::GameCore::LittleGameEvent* OnPlayerExitStand; // 0x20
    ::RPG::GameCore::LittleGameEvent* OnPlayerClimb; // 0x28
    ::RPG::GameCore::LittleGameEvent* OnPlayerExitClimb; // 0x30
    ::RPG::GameCore::LittleGameEvent* OnPlayerSlide; // 0x38
    ::RPG::GameCore::LittleGameEvent* OnPlayerExitSlide; // 0x40
    ::RPG::GameCore::LittleGameEvent* OnPlayerLanding; // 0x48
    ::RPG::GameCore::LittleGameEvent* OnPlayerJump; // 0x50
    ::RPG::GameCore::LittleGameEvent* OnPlayerJumpFromBelow; // 0x58
    ::RPG::GameCore::LittleGameEvent* OnPlayerTrampolineJumpFromBelow; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F756660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCONTACTEVENTEMITTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCONTACTEVENTEMITTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimContactEventEmitterConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F756630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimContactEventEmitterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCONTACTEVENTEMITTERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimContactEventEmitterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCONTACTEVENTEMITTERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimContactEventEmitterConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F756670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimContactEventEmitterConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCONTACTEVENTEMITTERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimContactEventEmitterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCONTACTEVENTEMITTERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimContactEventEmitterConfig) == 0x68, "FiveDimContactEventEmitterConfig size mismatch");
static_assert(offsetof(FiveDimContactEventEmitterConfig, IsContactEventEmitter) == 0x10, "FiveDimContactEventEmitterConfig.IsContactEventEmitter offset mismatch");
static_assert(offsetof(FiveDimContactEventEmitterConfig, OnPlayerStand) == 0x18, "FiveDimContactEventEmitterConfig.OnPlayerStand offset mismatch");
static_assert(offsetof(FiveDimContactEventEmitterConfig, OnPlayerExitStand) == 0x20, "FiveDimContactEventEmitterConfig.OnPlayerExitStand offset mismatch");
static_assert(offsetof(FiveDimContactEventEmitterConfig, OnPlayerClimb) == 0x28, "FiveDimContactEventEmitterConfig.OnPlayerClimb offset mismatch");
static_assert(offsetof(FiveDimContactEventEmitterConfig, OnPlayerExitClimb) == 0x30, "FiveDimContactEventEmitterConfig.OnPlayerExitClimb offset mismatch");
static_assert(offsetof(FiveDimContactEventEmitterConfig, OnPlayerSlide) == 0x38, "FiveDimContactEventEmitterConfig.OnPlayerSlide offset mismatch");
static_assert(offsetof(FiveDimContactEventEmitterConfig, OnPlayerExitSlide) == 0x40, "FiveDimContactEventEmitterConfig.OnPlayerExitSlide offset mismatch");
static_assert(offsetof(FiveDimContactEventEmitterConfig, OnPlayerLanding) == 0x48, "FiveDimContactEventEmitterConfig.OnPlayerLanding offset mismatch");
static_assert(offsetof(FiveDimContactEventEmitterConfig, OnPlayerJump) == 0x50, "FiveDimContactEventEmitterConfig.OnPlayerJump offset mismatch");
static_assert(offsetof(FiveDimContactEventEmitterConfig, OnPlayerJumpFromBelow) == 0x58, "FiveDimContactEventEmitterConfig.OnPlayerJumpFromBelow offset mismatch");
static_assert(offsetof(FiveDimContactEventEmitterConfig, OnPlayerTrampolineJumpFromBelow) == 0x60, "FiveDimContactEventEmitterConfig.OnPlayerTrampolineJumpFromBelow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
