#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define EVIRONMENTSYSTEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17046580)

namespace offsets {
struct EvironmentSystemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49184u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableEnvSystemV2 = 0x18u;
    static constexpr ::std::size_t kField_editorEnableEnvSystemV2 = 0x19u;
    static constexpr ::std::size_t kField_preset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17046580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvironmentSystemConfig_TypeDefinitionIndex = 49184u;
#pragma pack(push, 1)
class EvironmentSystemConfig : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean enableEnvSystemV2; // 0x18
    ::System::Boolean editorEnableEnvSystemV2; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::Code::Rendering::EnvironmentSystemV2::EnvV2ParamPreset* preset; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17046580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EVIRONMENTSYSTEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EVIRONMENTSYSTEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvironmentSystemConfig) == 0x28, "EvironmentSystemConfig size mismatch");
static_assert(offsetof(EvironmentSystemConfig, enableEnvSystemV2) == 0x18, "EvironmentSystemConfig.enableEnvSystemV2 offset mismatch");
static_assert(offsetof(EvironmentSystemConfig, editorEnableEnvSystemV2) == 0x19, "EvironmentSystemConfig.editorEnableEnvSystemV2 offset mismatch");
static_assert(offsetof(EvironmentSystemConfig, preset) == 0x20, "EvironmentSystemConfig.preset offset mismatch");
UNITYSDK_DIAG_POP
