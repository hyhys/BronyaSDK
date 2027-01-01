#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/we/WeightConfig.h"

#define RPG_CLIENT_LITTLEGAME_ACTIONGROUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA170F0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ActionGroupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43953u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupItemList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA170F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionGroupConfig_TypeDefinitionIndex = 43953u;
#pragma pack(push, 1)
class ActionGroupConfig : public ::RPG::Client::LittleGame::WeightConfig {
public:
    ::Il2CppList<::RPG::Client::LittleGame::ActionConfig*>* GroupItemList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA170F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ACTIONGROUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ACTIONGROUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionGroupConfig) == 0x20, "ActionGroupConfig size mismatch");
static_assert(offsetof(ActionGroupConfig, GroupItemList) == 0x18, "ActionGroupConfig.GroupItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
