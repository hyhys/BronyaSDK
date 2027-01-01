#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SCENENLIGHTMANAGER_ENVIRONMENTOBJECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE56E30)

namespace ScenenLightManager {
namespace offsets {
struct EnvironmentObjectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50984u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hlod = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE56E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvironmentObjectConfig_TypeDefinitionIndex = 50984u;
#pragma pack(push, 1)
class EnvironmentObjectConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* hlod; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE56E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_ENVIRONMENTOBJECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_ENVIRONMENTOBJECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvironmentObjectConfig) == 0x20, "EnvironmentObjectConfig size mismatch");
static_assert(offsetof(EnvironmentObjectConfig, hlod) == 0x18, "EnvironmentObjectConfig.hlod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
