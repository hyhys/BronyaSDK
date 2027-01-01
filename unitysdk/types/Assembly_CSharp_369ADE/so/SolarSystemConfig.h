#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_SOLARSYSTEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF5106D0)

namespace RPG::Client {
namespace offsets {
struct SolarSystemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72960u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_solarName = 0x18u;
    static constexpr ::std::size_t kField_celestials = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5106D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SolarSystemConfig_TypeDefinitionIndex = 72960u;
#pragma pack(push, 1)
class SolarSystemConfig : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* solarName; // 0x18
    ::Il2CppList<::RPG::Client::CelestialConfig*>* celestials; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5106D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOLARSYSTEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOLARSYSTEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SolarSystemConfig) == 0x28, "SolarSystemConfig size mismatch");
static_assert(offsetof(SolarSystemConfig, solarName) == 0x18, "SolarSystemConfig.solarName offset mismatch");
static_assert(offsetof(SolarSystemConfig, celestials) == 0x20, "SolarSystemConfig.celestials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
