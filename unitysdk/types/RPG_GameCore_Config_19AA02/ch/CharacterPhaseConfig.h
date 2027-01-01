#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERPHASECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F635F80)
#define RPG_GAMECORE_CHARACTERPHASECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F635C70)

namespace RPG::GameCore {
namespace offsets {
struct CharacterPhaseConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17102u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhaseNum = 0x10u;
    static constexpr ::std::size_t kField_PhaseName = 0x18u;
    static constexpr ::std::size_t kField_PhaseMaxHPRatio = 0x20u;
    static constexpr ::std::size_t kField_PhaseStanceRatio = 0x28u;
    static constexpr ::std::size_t kField_PhaseStanceCount = 0x30u;
    static constexpr ::std::size_t kField_OverrideConfig = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F635F80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F635C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterPhaseConfig_TypeDefinitionIndex = 17102u;
#pragma pack(push, 1)
class CharacterPhaseConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 PhaseNum; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* PhaseName; // 0x18
    ::RPG::GameCore::DynamicFloat* PhaseMaxHPRatio; // 0x20
    ::RPG::GameCore::DynamicFloat* PhaseStanceRatio; // 0x28
    ::RPG::GameCore::DynamicFloat* PhaseStanceCount; // 0x30
    ::RPG::GameCore::CharacterPhaseOverrideConfig* OverrideConfig; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F635F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERPHASECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERPHASECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPhaseConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F635C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterPhaseConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERPHASECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPhaseConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERPHASECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterPhaseConfig) == 0x40, "CharacterPhaseConfig size mismatch");
static_assert(offsetof(CharacterPhaseConfig, PhaseNum) == 0x10, "CharacterPhaseConfig.PhaseNum offset mismatch");
static_assert(offsetof(CharacterPhaseConfig, PhaseName) == 0x18, "CharacterPhaseConfig.PhaseName offset mismatch");
static_assert(offsetof(CharacterPhaseConfig, PhaseMaxHPRatio) == 0x20, "CharacterPhaseConfig.PhaseMaxHPRatio offset mismatch");
static_assert(offsetof(CharacterPhaseConfig, PhaseStanceRatio) == 0x28, "CharacterPhaseConfig.PhaseStanceRatio offset mismatch");
static_assert(offsetof(CharacterPhaseConfig, PhaseStanceCount) == 0x30, "CharacterPhaseConfig.PhaseStanceCount offset mismatch");
static_assert(offsetof(CharacterPhaseConfig, OverrideConfig) == 0x38, "CharacterPhaseConfig.OverrideConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
