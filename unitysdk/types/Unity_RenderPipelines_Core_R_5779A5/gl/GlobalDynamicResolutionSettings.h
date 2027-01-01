#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/dy/DynamicResUpscaleFilter.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/dy/DynamicResolutionType.h"

#define UNITYENGINE_RENDERING_GLOBALDYNAMICRESOLUTIONSETTINGS_NEWDEFAULT_OFFSET UNITYSDK_OFFSET(0x2146ADC0)

namespace UnityEngine::Rendering {
namespace offsets {
struct GlobalDynamicResolutionSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37173u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enabled = 0x0u;
    static constexpr ::std::size_t kField_maxPercentage = 0x4u;
    static constexpr ::std::size_t kField_minPercentage = 0x8u;
    static constexpr ::std::size_t kField_dynResType = 0xCu;
    static constexpr ::std::size_t kField_upsampleFilter = 0xDu;
    static constexpr ::std::size_t kField_forceResolution = 0xEu;
    static constexpr ::std::size_t kField_forcedPercentage = 0x10u;
    static constexpr ::std::uintptr_t kRva_NewDefault = 0x2146ADC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalDynamicResolutionSettings_TypeDefinitionIndex = 37173u;
#pragma pack(push, 1)
struct GlobalDynamicResolutionSettings {
    ::System::Boolean enabled; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single maxPercentage; // 0x4
    ::System::Single minPercentage; // 0x8
    ::UnityEngine::Rendering::DynamicResolutionType dynResType; // 0xC
    ::UnityEngine::Rendering::DynamicResUpscaleFilter upsampleFilter; // 0xD
    ::System::Boolean forceResolution; // 0xE
    ::std::uint8_t _pad_0xF[0x1];
    ::System::Single forcedPercentage; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NewDefault = ::UnityEngine::Rendering::GlobalDynamicResolutionSettings (*)(const ::MethodInfo*);
    struct Hook_NewDefault { static constexpr ::std::uintptr_t rva = 0x2146ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewDefault"; using Fn = Fn_NewDefault; };
    static ::UnityEngine::Rendering::GlobalDynamicResolutionSettings NewDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GLOBALDYNAMICRESOLUTIONSETTINGS_NEWDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::GlobalDynamicResolutionSettings (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GLOBALDYNAMICRESOLUTIONSETTINGS_NEWDEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalDynamicResolutionSettings) == 0x14, "GlobalDynamicResolutionSettings size mismatch");
static_assert(offsetof(GlobalDynamicResolutionSettings, enabled) == 0x0, "GlobalDynamicResolutionSettings.enabled offset mismatch");
static_assert(offsetof(GlobalDynamicResolutionSettings, maxPercentage) == 0x4, "GlobalDynamicResolutionSettings.maxPercentage offset mismatch");
static_assert(offsetof(GlobalDynamicResolutionSettings, minPercentage) == 0x8, "GlobalDynamicResolutionSettings.minPercentage offset mismatch");
static_assert(offsetof(GlobalDynamicResolutionSettings, dynResType) == 0xC, "GlobalDynamicResolutionSettings.dynResType offset mismatch");
static_assert(offsetof(GlobalDynamicResolutionSettings, upsampleFilter) == 0xD, "GlobalDynamicResolutionSettings.upsampleFilter offset mismatch");
static_assert(offsetof(GlobalDynamicResolutionSettings, forceResolution) == 0xE, "GlobalDynamicResolutionSettings.forceResolution offset mismatch");
static_assert(offsetof(GlobalDynamicResolutionSettings, forcedPercentage) == 0x10, "GlobalDynamicResolutionSettings.forcedPercentage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
