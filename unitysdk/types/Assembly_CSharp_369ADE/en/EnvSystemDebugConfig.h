#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CODE_RENDERING_ENVIRONMENTSYSTEMV2_TEST_ENVSYSTEMDEBUGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF3202F0)

namespace Code::Rendering::EnvironmentSystemV2::Test {
namespace offsets {
struct EnvSystemDebugConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52177u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableEnvSystemV2 = 0x18u;
    static constexpr ::std::size_t kField_preset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3202F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvSystemDebugConfig_TypeDefinitionIndex = 52177u;
#pragma pack(push, 1)
class EnvSystemDebugConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean enableEnvSystemV2; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Code::Rendering::EnvironmentSystemV2::EnvV2ParamPreset* preset; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3202F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODE_RENDERING_ENVIRONMENTSYSTEMV2_TEST_ENVSYSTEMDEBUGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODE_RENDERING_ENVIRONMENTSYSTEMV2_TEST_ENVSYSTEMDEBUGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvSystemDebugConfig) == 0x28, "EnvSystemDebugConfig size mismatch");
static_assert(offsetof(EnvSystemDebugConfig, enableEnvSystemV2) == 0x18, "EnvSystemDebugConfig.enableEnvSystemV2 offset mismatch");
static_assert(offsetof(EnvSystemDebugConfig, preset) == 0x20, "EnvSystemDebugConfig.preset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Code::Rendering::EnvironmentSystemV2::Test
