#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayRoadMapConfig.h"

#define RPG_CLIENT_WOLFBROGUNPLAYROGUEROADMAPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF926460)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayRogueRoadMapConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71915u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bossWakeupTime = 0x38u;
    static constexpr ::std::size_t kField_updateTurn = 0x3Cu;
    static constexpr ::std::size_t kField_waitCountdownTime = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF926460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayRogueRoadMapConfig_TypeDefinitionIndex = 71915u;
#pragma pack(push, 1)
class WolfBroGunPlayRogueRoadMapConfig : public ::RPG::Client::WolfBroGunPlayRoadMapConfig {
public:
    ::System::Single bossWakeupTime; // 0x38
    ::System::Boolean updateTurn; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single waitCountdownTime; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF926460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUEROADMAPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUEROADMAPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayRogueRoadMapConfig) == 0x48, "WolfBroGunPlayRogueRoadMapConfig size mismatch");
static_assert(offsetof(WolfBroGunPlayRogueRoadMapConfig, bossWakeupTime) == 0x38, "WolfBroGunPlayRogueRoadMapConfig.bossWakeupTime offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogueRoadMapConfig, updateTurn) == 0x3C, "WolfBroGunPlayRogueRoadMapConfig.updateTurn offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogueRoadMapConfig, waitCountdownTime) == 0x40, "WolfBroGunPlayRogueRoadMapConfig.waitCountdownTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
