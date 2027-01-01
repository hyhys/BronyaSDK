#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMPLAYERSTATELISTENERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7728E0)
#define RPG_GAMECORE_FIVEDIMPLAYERSTATELISTENERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7728B0)
#define RPG_GAMECORE_FIVEDIMPLAYERSTATELISTENERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7728F0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPlayerStateListenerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19390u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPlayerStateListener = 0x10u;
    static constexpr ::std::size_t kField_OnPlayerJump = 0x18u;
    static constexpr ::std::size_t kField_OnPlayerLand = 0x20u;
    static constexpr ::std::size_t kField_OnPlayerUseSkill = 0x28u;
    static constexpr ::std::size_t kField_OnPlayerPlayFlute = 0x30u;
    static constexpr ::std::size_t kField_OnPlayerBeatBack = 0x38u;
    static constexpr ::std::size_t kField_OnPlayerDead = 0x40u;
    static constexpr ::std::size_t kField_OnInputUpPress = 0x48u;
    static constexpr ::std::size_t kField_OnInputUpRelease = 0x50u;
    static constexpr ::std::size_t kField_OnInputDownPress = 0x58u;
    static constexpr ::std::size_t kField_OnInputDownRelease = 0x60u;
    static constexpr ::std::size_t kField_OnInputLeftPress = 0x68u;
    static constexpr ::std::size_t kField_OnInputLeftRelease = 0x70u;
    static constexpr ::std::size_t kField_OnInputRightPress = 0x78u;
    static constexpr ::std::size_t kField_OnInputRightRelease = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7728E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7728B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7728F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPlayerStateListenerConfig_TypeDefinitionIndex = 19390u;
#pragma pack(push, 1)
class FiveDimPlayerStateListenerConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsPlayerStateListener; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::LittleGameEvent* OnPlayerJump; // 0x18
    ::RPG::GameCore::LittleGameEvent* OnPlayerLand; // 0x20
    ::RPG::GameCore::LittleGameEvent* OnPlayerUseSkill; // 0x28
    ::RPG::GameCore::LittleGameEvent* OnPlayerPlayFlute; // 0x30
    ::RPG::GameCore::LittleGameEvent* OnPlayerBeatBack; // 0x38
    ::RPG::GameCore::LittleGameEvent* OnPlayerDead; // 0x40
    ::RPG::GameCore::LittleGameEvent* OnInputUpPress; // 0x48
    ::RPG::GameCore::LittleGameEvent* OnInputUpRelease; // 0x50
    ::RPG::GameCore::LittleGameEvent* OnInputDownPress; // 0x58
    ::RPG::GameCore::LittleGameEvent* OnInputDownRelease; // 0x60
    ::RPG::GameCore::LittleGameEvent* OnInputLeftPress; // 0x68
    ::RPG::GameCore::LittleGameEvent* OnInputLeftRelease; // 0x70
    ::RPG::GameCore::LittleGameEvent* OnInputRightPress; // 0x78
    ::RPG::GameCore::LittleGameEvent* OnInputRightRelease; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7728E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPLAYERSTATELISTENERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPLAYERSTATELISTENERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerStateListenerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7728B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPlayerStateListenerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPLAYERSTATELISTENERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerStateListenerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPLAYERSTATELISTENERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerStateListenerConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7728F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPlayerStateListenerConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPLAYERSTATELISTENERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerStateListenerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPLAYERSTATELISTENERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPlayerStateListenerConfig) == 0x88, "FiveDimPlayerStateListenerConfig size mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, IsPlayerStateListener) == 0x10, "FiveDimPlayerStateListenerConfig.IsPlayerStateListener offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnPlayerJump) == 0x18, "FiveDimPlayerStateListenerConfig.OnPlayerJump offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnPlayerLand) == 0x20, "FiveDimPlayerStateListenerConfig.OnPlayerLand offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnPlayerUseSkill) == 0x28, "FiveDimPlayerStateListenerConfig.OnPlayerUseSkill offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnPlayerPlayFlute) == 0x30, "FiveDimPlayerStateListenerConfig.OnPlayerPlayFlute offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnPlayerBeatBack) == 0x38, "FiveDimPlayerStateListenerConfig.OnPlayerBeatBack offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnPlayerDead) == 0x40, "FiveDimPlayerStateListenerConfig.OnPlayerDead offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnInputUpPress) == 0x48, "FiveDimPlayerStateListenerConfig.OnInputUpPress offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnInputUpRelease) == 0x50, "FiveDimPlayerStateListenerConfig.OnInputUpRelease offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnInputDownPress) == 0x58, "FiveDimPlayerStateListenerConfig.OnInputDownPress offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnInputDownRelease) == 0x60, "FiveDimPlayerStateListenerConfig.OnInputDownRelease offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnInputLeftPress) == 0x68, "FiveDimPlayerStateListenerConfig.OnInputLeftPress offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnInputLeftRelease) == 0x70, "FiveDimPlayerStateListenerConfig.OnInputLeftRelease offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnInputRightPress) == 0x78, "FiveDimPlayerStateListenerConfig.OnInputRightPress offset mismatch");
static_assert(offsetof(FiveDimPlayerStateListenerConfig, OnInputRightRelease) == 0x80, "FiveDimPlayerStateListenerConfig.OnInputRightRelease offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
