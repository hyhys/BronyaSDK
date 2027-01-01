#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLESTAGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F527060)
#define RPG_GAMECORE_BATTLESTAGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F526EF0)

namespace RPG::GameCore {
namespace offsets {
struct BattleStageConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16995u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateGroup = 0x10u;
    static constexpr ::std::size_t kField_DefaultState = 0x18u;
    static constexpr ::std::size_t kField_StageStates = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F527060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F526EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleStageConfig_TypeDefinitionIndex = 16995u;
#pragma pack(push, 1)
class BattleStageConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* StateGroup; // 0x10
    ::System::String* DefaultState; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* StageStates; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F527060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLESTAGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLESTAGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleStageConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F526EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleStageConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLESTAGECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleStageConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLESTAGECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleStageConfig) == 0x28, "BattleStageConfig size mismatch");
static_assert(offsetof(BattleStageConfig, StateGroup) == 0x10, "BattleStageConfig.StateGroup offset mismatch");
static_assert(offsetof(BattleStageConfig, DefaultState) == 0x18, "BattleStageConfig.DefaultState offset mismatch");
static_assert(offsetof(BattleStageConfig, StageStates) == 0x20, "BattleStageConfig.StageStates offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
