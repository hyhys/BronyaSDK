#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAMERABATTLETRANSITIONBEHITCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F615FB0)
#define RPG_GAMECORE_CAMERABATTLETRANSITIONBEHITCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F615D90)

namespace RPG::GameCore {
namespace offsets {
struct CameraBattleTransitionBeHitConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21408u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MiddleShotDistance = 0x10u;
    static constexpr ::std::size_t kField_LongShotDistance = 0x14u;
    static constexpr ::std::size_t kField_CloseShotAimDistanceWeight = 0x18u;
    static constexpr ::std::size_t kField_MiddleShotAimDistanceWeight = 0x1Cu;
    static constexpr ::std::size_t kField_LongShotAimDistanceWeight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F615FB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F615D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraBattleTransitionBeHitConfig_TypeDefinitionIndex = 21408u;
#pragma pack(push, 1)
class CameraBattleTransitionBeHitConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single MiddleShotDistance; // 0x10
    ::System::Single LongShotDistance; // 0x14
    ::System::Single CloseShotAimDistanceWeight; // 0x18
    ::System::Single MiddleShotAimDistanceWeight; // 0x1C
    ::System::Single LongShotAimDistanceWeight; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F615FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAMERABATTLETRANSITIONBEHITCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAMERABATTLETRANSITIONBEHITCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CameraBattleTransitionBeHitConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F615D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CameraBattleTransitionBeHitConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAMERABATTLETRANSITIONBEHITCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CameraBattleTransitionBeHitConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAMERABATTLETRANSITIONBEHITCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraBattleTransitionBeHitConfig) == 0x28, "CameraBattleTransitionBeHitConfig size mismatch");
static_assert(offsetof(CameraBattleTransitionBeHitConfig, MiddleShotDistance) == 0x10, "CameraBattleTransitionBeHitConfig.MiddleShotDistance offset mismatch");
static_assert(offsetof(CameraBattleTransitionBeHitConfig, LongShotDistance) == 0x14, "CameraBattleTransitionBeHitConfig.LongShotDistance offset mismatch");
static_assert(offsetof(CameraBattleTransitionBeHitConfig, CloseShotAimDistanceWeight) == 0x18, "CameraBattleTransitionBeHitConfig.CloseShotAimDistanceWeight offset mismatch");
static_assert(offsetof(CameraBattleTransitionBeHitConfig, MiddleShotAimDistanceWeight) == 0x1C, "CameraBattleTransitionBeHitConfig.MiddleShotAimDistanceWeight offset mismatch");
static_assert(offsetof(CameraBattleTransitionBeHitConfig, LongShotAimDistanceWeight) == 0x20, "CameraBattleTransitionBeHitConfig.LongShotAimDistanceWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
