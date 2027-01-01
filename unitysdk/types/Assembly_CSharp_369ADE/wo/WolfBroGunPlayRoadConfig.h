#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_WOLFBROGUNPLAYROADCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF925850)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayRoadConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71903u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_inits = 0x18u;
    static constexpr ::std::size_t kField_track1 = 0x20u;
    static constexpr ::std::size_t kField_track2 = 0x28u;
    static constexpr ::std::size_t kField_track3 = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF925850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayRoadConfig_TypeDefinitionIndex = 71903u;
#pragma pack(push, 1)
class WolfBroGunPlayRoadConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppArray<::RPG::Client::WolfBroGunPlayTargetActionConfig*>* inits; // 0x18
    ::Il2CppArray<::RPG::Client::WolfBroGunPlayTargetActionConfig*>* track1; // 0x20
    ::Il2CppArray<::RPG::Client::WolfBroGunPlayTargetActionConfig*>* track2; // 0x28
    ::Il2CppArray<::RPG::Client::WolfBroGunPlayTargetActionConfig*>* track3; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF925850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROADCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROADCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayRoadConfig) == 0x38, "WolfBroGunPlayRoadConfig size mismatch");
static_assert(offsetof(WolfBroGunPlayRoadConfig, inits) == 0x18, "WolfBroGunPlayRoadConfig.inits offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadConfig, track1) == 0x20, "WolfBroGunPlayRoadConfig.track1 offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadConfig, track2) == 0x28, "WolfBroGunPlayRoadConfig.track2 offset mismatch");
static_assert(offsetof(WolfBroGunPlayRoadConfig, track3) == 0x30, "WolfBroGunPlayRoadConfig.track3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
