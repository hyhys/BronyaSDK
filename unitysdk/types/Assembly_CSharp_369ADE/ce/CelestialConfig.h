#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CELESTIALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD8820)

namespace RPG::Client {
namespace offsets {
struct CelestialConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72959u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_orbitData = 0x10u;
    static constexpr ::std::size_t kField_celestialData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD8820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CelestialConfig_TypeDefinitionIndex = 72959u;
#pragma pack(push, 1)
class CelestialConfig : public ::Il2CppObject {
public:
    ::OrbitData* orbitData; // 0x10
    ::CelestialBodyData* celestialData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CELESTIALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CELESTIALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CelestialConfig) == 0x20, "CelestialConfig size mismatch");
static_assert(offsetof(CelestialConfig, orbitData) == 0x10, "CelestialConfig.orbitData offset mismatch");
static_assert(offsetof(CelestialConfig, celestialData) == 0x18, "CelestialConfig.celestialData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
