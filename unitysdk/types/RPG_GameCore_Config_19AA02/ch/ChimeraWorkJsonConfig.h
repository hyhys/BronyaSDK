#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHIMERAWORKJSONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66FEE0)
#define RPG_GAMECORE_CHIMERAWORKJSONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F66FD40)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraWorkJsonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16411u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Spawn = 0x10u;
    static constexpr ::std::size_t kField_OnStart = 0x18u;
    static constexpr ::std::size_t kField_OnFinish = 0x20u;
    static constexpr ::std::size_t kField_Leave = 0x28u;
    static constexpr ::std::size_t kField_CloseAttack = 0x30u;
    static constexpr ::std::size_t kField_WorkPhase = 0x38u;
    static constexpr ::std::size_t kField_Handlers = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66FEE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F66FD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkJsonConfig_TypeDefinitionIndex = 16411u;
#pragma pack(push, 1)
class ChimeraWorkJsonConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChimeraAbilityStart* Spawn; // 0x10
    ::RPG::GameCore::ChimeraAbilityStart* OnStart; // 0x18
    ::RPG::GameCore::ChimeraAbilityStart* OnFinish; // 0x20
    ::RPG::GameCore::ChimeraAbilityStart* Leave; // 0x28
    ::RPG::GameCore::ChimeraAbilityStart* CloseAttack; // 0x30
    ::RPG::GameCore::ChimeraWorkPhaseConfig* WorkPhase; // 0x38
    ::RPG::GameCore::ChimeraEventHandlers* Handlers; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAWORKJSONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAWORKJSONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkJsonConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F66FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraWorkJsonConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAWORKJSONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkJsonConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAWORKJSONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkJsonConfig) == 0x48, "ChimeraWorkJsonConfig size mismatch");
static_assert(offsetof(ChimeraWorkJsonConfig, Spawn) == 0x10, "ChimeraWorkJsonConfig.Spawn offset mismatch");
static_assert(offsetof(ChimeraWorkJsonConfig, OnStart) == 0x18, "ChimeraWorkJsonConfig.OnStart offset mismatch");
static_assert(offsetof(ChimeraWorkJsonConfig, OnFinish) == 0x20, "ChimeraWorkJsonConfig.OnFinish offset mismatch");
static_assert(offsetof(ChimeraWorkJsonConfig, Leave) == 0x28, "ChimeraWorkJsonConfig.Leave offset mismatch");
static_assert(offsetof(ChimeraWorkJsonConfig, CloseAttack) == 0x30, "ChimeraWorkJsonConfig.CloseAttack offset mismatch");
static_assert(offsetof(ChimeraWorkJsonConfig, WorkPhase) == 0x38, "ChimeraWorkJsonConfig.WorkPhase offset mismatch");
static_assert(offsetof(ChimeraWorkJsonConfig, Handlers) == 0x40, "ChimeraWorkJsonConfig.Handlers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
