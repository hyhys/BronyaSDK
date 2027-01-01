#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define CODE_RENDERING_ENVIRONMENTSYSTEMV2_ENVV2PARAMPRESET_CTOR_OFFSET UNITYSDK_OFFSET(0xF3202C0)

namespace Code::Rendering::EnvironmentSystemV2 {
namespace offsets {
struct EnvV2ParamPreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52176u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableOutput = 0x18u;
    static constexpr ::std::size_t kField_fadingRate = 0x1Cu;
    static constexpr ::std::size_t kField_loadingDelayUpdateSpeed = 0x20u;
    static constexpr ::std::size_t kField_loadingDelaySeconds = 0x24u;
    static constexpr ::std::size_t kField_loadingDelaySecondsChangeRange = 0x28u;
    static constexpr ::std::size_t kField_loadingDelaySecondsChangeSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_enableDirtyApply = 0x30u;
    static constexpr ::std::size_t kField_disableGPUGradient = 0x31u;
    static constexpr ::std::size_t kField_randomGPUGradient = 0x32u;
    static constexpr ::std::size_t kField_globalReleaseDuration = 0x34u;
    static constexpr ::std::size_t kField_globalActiveDuration = 0x38u;
    static constexpr ::std::size_t kField_EnableInterpTaskTrace = 0x3Cu;
    static constexpr ::std::size_t kField_EnableOutputSlotApplyTrace = 0x3Du;
    static constexpr ::std::size_t kField_EnableAsyncTrace = 0x3Eu;
    static constexpr ::std::size_t kField_EnableTimeoutTrace = 0x3Fu;
    static constexpr ::std::size_t kField_enableOuptputCollection = 0x40u;
    static constexpr ::std::size_t kField_disableGradient = 0x41u;
    static constexpr ::std::size_t kField_enbaleUAtmosphere = 0x42u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3202C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvV2ParamPreset_TypeDefinitionIndex = 52176u;
#pragma pack(push, 1)
class EnvV2ParamPreset : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean enableOutput; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single fadingRate; // 0x1C
    ::System::Single loadingDelayUpdateSpeed; // 0x20
    ::System::Single loadingDelaySeconds; // 0x24
    ::System::Single loadingDelaySecondsChangeRange; // 0x28
    ::System::Single loadingDelaySecondsChangeSpeed; // 0x2C
    ::System::Boolean enableDirtyApply; // 0x30
    ::System::Boolean disableGPUGradient; // 0x31
    ::System::Boolean randomGPUGradient; // 0x32
    ::std::uint8_t _pad_0x33[0x1];
    ::System::Single globalReleaseDuration; // 0x34
    ::System::Single globalActiveDuration; // 0x38
    ::System::Boolean EnableInterpTaskTrace; // 0x3C
    ::System::Boolean EnableOutputSlotApplyTrace; // 0x3D
    ::System::Boolean EnableAsyncTrace; // 0x3E
    ::System::Boolean EnableTimeoutTrace; // 0x3F
    ::System::Boolean enableOuptputCollection; // 0x40
    ::System::Boolean disableGradient; // 0x41
    ::System::Boolean enbaleUAtmosphere; // 0x42
    ::std::uint8_t _tail_pad_0x43[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3202C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODE_RENDERING_ENVIRONMENTSYSTEMV2_ENVV2PARAMPRESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODE_RENDERING_ENVIRONMENTSYSTEMV2_ENVV2PARAMPRESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvV2ParamPreset) == 0x48, "EnvV2ParamPreset size mismatch");
static_assert(offsetof(EnvV2ParamPreset, enableOutput) == 0x18, "EnvV2ParamPreset.enableOutput offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, fadingRate) == 0x1C, "EnvV2ParamPreset.fadingRate offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, loadingDelayUpdateSpeed) == 0x20, "EnvV2ParamPreset.loadingDelayUpdateSpeed offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, loadingDelaySeconds) == 0x24, "EnvV2ParamPreset.loadingDelaySeconds offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, loadingDelaySecondsChangeRange) == 0x28, "EnvV2ParamPreset.loadingDelaySecondsChangeRange offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, loadingDelaySecondsChangeSpeed) == 0x2C, "EnvV2ParamPreset.loadingDelaySecondsChangeSpeed offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, enableDirtyApply) == 0x30, "EnvV2ParamPreset.enableDirtyApply offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, disableGPUGradient) == 0x31, "EnvV2ParamPreset.disableGPUGradient offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, randomGPUGradient) == 0x32, "EnvV2ParamPreset.randomGPUGradient offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, globalReleaseDuration) == 0x34, "EnvV2ParamPreset.globalReleaseDuration offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, globalActiveDuration) == 0x38, "EnvV2ParamPreset.globalActiveDuration offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, EnableInterpTaskTrace) == 0x3C, "EnvV2ParamPreset.EnableInterpTaskTrace offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, EnableOutputSlotApplyTrace) == 0x3D, "EnvV2ParamPreset.EnableOutputSlotApplyTrace offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, EnableAsyncTrace) == 0x3E, "EnvV2ParamPreset.EnableAsyncTrace offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, EnableTimeoutTrace) == 0x3F, "EnvV2ParamPreset.EnableTimeoutTrace offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, enableOuptputCollection) == 0x40, "EnvV2ParamPreset.enableOuptputCollection offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, disableGradient) == 0x41, "EnvV2ParamPreset.disableGradient offset mismatch");
static_assert(offsetof(EnvV2ParamPreset, enbaleUAtmosphere) == 0x42, "EnvV2ParamPreset.enbaleUAtmosphere offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Code::Rendering::EnvironmentSystemV2
