#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/ResilienceEnum.h"

#define RPG_GAMECORE_CHARACTERPHASEOVERRIDECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F636240)
#define RPG_GAMECORE_CHARACTERPHASEOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F636010)

namespace RPG::GameCore {
namespace offsets {
struct CharacterPhaseOverrideConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17103u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhaseHitBox = 0x10u;
    static constexpr ::std::size_t kField_Resilience = 0x18u;
    static constexpr ::std::size_t kField_VisualRadius = 0x1Cu;
    static constexpr ::std::size_t kField_PhaseUIConfig = 0x20u;
    static constexpr ::std::size_t kField_PhaseLocation = 0x28u;
    static constexpr ::std::size_t kField_OverrideColliderCameraByName = 0x30u;
    static constexpr ::std::size_t kField_OverrideColliderCameraByNameOnLeave = 0x38u;
    static constexpr ::std::size_t kField_MonsterConfig = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F636240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F636010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterPhaseOverrideConfig_TypeDefinitionIndex = 17103u;
#pragma pack(push, 1)
class CharacterPhaseOverrideConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::HitBoxConfig* PhaseHitBox; // 0x10
    ::RPG::GameCore::ResilienceEnum Resilience; // 0x18
    ::System::Single VisualRadius; // 0x1C
    ::RPG::GameCore::CharacterPhaseUIConfig* PhaseUIConfig; // 0x20
    ::RPG::GameCore::LocationConfig* PhaseLocation; // 0x28
    ::System::String* OverrideColliderCameraByName; // 0x30
    ::System::String* OverrideColliderCameraByNameOnLeave; // 0x38
    ::RPG::GameCore::MonsterConfig* MonsterConfig; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F636240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERPHASEOVERRIDECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERPHASEOVERRIDECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPhaseOverrideConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F636010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterPhaseOverrideConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERPHASEOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPhaseOverrideConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERPHASEOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterPhaseOverrideConfig) == 0x48, "CharacterPhaseOverrideConfig size mismatch");
static_assert(offsetof(CharacterPhaseOverrideConfig, PhaseHitBox) == 0x10, "CharacterPhaseOverrideConfig.PhaseHitBox offset mismatch");
static_assert(offsetof(CharacterPhaseOverrideConfig, Resilience) == 0x18, "CharacterPhaseOverrideConfig.Resilience offset mismatch");
static_assert(offsetof(CharacterPhaseOverrideConfig, VisualRadius) == 0x1C, "CharacterPhaseOverrideConfig.VisualRadius offset mismatch");
static_assert(offsetof(CharacterPhaseOverrideConfig, PhaseUIConfig) == 0x20, "CharacterPhaseOverrideConfig.PhaseUIConfig offset mismatch");
static_assert(offsetof(CharacterPhaseOverrideConfig, PhaseLocation) == 0x28, "CharacterPhaseOverrideConfig.PhaseLocation offset mismatch");
static_assert(offsetof(CharacterPhaseOverrideConfig, OverrideColliderCameraByName) == 0x30, "CharacterPhaseOverrideConfig.OverrideColliderCameraByName offset mismatch");
static_assert(offsetof(CharacterPhaseOverrideConfig, OverrideColliderCameraByNameOnLeave) == 0x38, "CharacterPhaseOverrideConfig.OverrideColliderCameraByNameOnLeave offset mismatch");
static_assert(offsetof(CharacterPhaseOverrideConfig, MonsterConfig) == 0x40, "CharacterPhaseOverrideConfig.MonsterConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
