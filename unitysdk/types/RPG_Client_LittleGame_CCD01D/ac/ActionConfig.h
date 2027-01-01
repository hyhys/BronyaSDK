#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ac/ActionType.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bo/BossPhase.h"

#define RPG_CLIENT_LITTLEGAME_ACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA170E0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43952u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MileOffset = 0x10u;
    static constexpr ::std::size_t kField_ActionType = 0x14u;
    static constexpr ::std::size_t kField_BossPhase = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA170E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionConfig_TypeDefinitionIndex = 43952u;
#pragma pack(push, 1)
class ActionConfig : public ::Il2CppObject {
public:
    ::System::Single MileOffset; // 0x10
    ::RPG::Client::LittleGame::ActionType ActionType; // 0x14
    ::RPG::Client::LittleGame::BossPhase BossPhase; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA170E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionConfig) == 0x20, "ActionConfig size mismatch");
static_assert(offsetof(ActionConfig, MileOffset) == 0x10, "ActionConfig.MileOffset offset mismatch");
static_assert(offsetof(ActionConfig, ActionType) == 0x14, "ActionConfig.ActionType offset mismatch");
static_assert(offsetof(ActionConfig, BossPhase) == 0x18, "ActionConfig.BossPhase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
