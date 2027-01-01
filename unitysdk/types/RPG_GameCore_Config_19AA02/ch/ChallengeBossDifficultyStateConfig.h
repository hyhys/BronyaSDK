#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHALLENGEBOSSDIFFICULTYSTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F61BD40)
#define RPG_GAMECORE_CHALLENGEBOSSDIFFICULTYSTATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F61BB60)

namespace RPG::GameCore {
namespace offsets {
struct ChallengeBossDifficultyStateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17000u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateGroupName = 0x10u;
    static constexpr ::std::size_t kField_NoneStateName = 0x18u;
    static constexpr ::std::size_t kField_EnterMapEventName = 0x20u;
    static constexpr ::std::size_t kField_ExitMapEventName = 0x28u;
    static constexpr ::std::size_t kField_DifficultyStateNameFormat = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F61BD40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F61BB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossDifficultyStateConfig_TypeDefinitionIndex = 17000u;
#pragma pack(push, 1)
class ChallengeBossDifficultyStateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* StateGroupName; // 0x10
    ::System::String* NoneStateName; // 0x18
    ::System::String* EnterMapEventName; // 0x20
    ::System::String* ExitMapEventName; // 0x28
    ::System::String* DifficultyStateNameFormat; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F61BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEBOSSDIFFICULTYSTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEBOSSDIFFICULTYSTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeBossDifficultyStateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F61BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengeBossDifficultyStateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEBOSSDIFFICULTYSTATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeBossDifficultyStateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEBOSSDIFFICULTYSTATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossDifficultyStateConfig) == 0x38, "ChallengeBossDifficultyStateConfig size mismatch");
static_assert(offsetof(ChallengeBossDifficultyStateConfig, StateGroupName) == 0x10, "ChallengeBossDifficultyStateConfig.StateGroupName offset mismatch");
static_assert(offsetof(ChallengeBossDifficultyStateConfig, NoneStateName) == 0x18, "ChallengeBossDifficultyStateConfig.NoneStateName offset mismatch");
static_assert(offsetof(ChallengeBossDifficultyStateConfig, EnterMapEventName) == 0x20, "ChallengeBossDifficultyStateConfig.EnterMapEventName offset mismatch");
static_assert(offsetof(ChallengeBossDifficultyStateConfig, ExitMapEventName) == 0x28, "ChallengeBossDifficultyStateConfig.ExitMapEventName offset mismatch");
static_assert(offsetof(ChallengeBossDifficultyStateConfig, DifficultyStateNameFormat) == 0x30, "ChallengeBossDifficultyStateConfig.DifficultyStateNameFormat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
