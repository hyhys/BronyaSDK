#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_VULKANFEATURESCONFIG_SETFEATURE_OFFSET UNITYSDK_OFFSET(0x215E7A80)
#define UNITYENGINE_VULKANFEATURESCONFIG_ISFEATUREENABLED_OFFSET UNITYSDK_OFFSET(0x215E7A90)

namespace UnityEngine {
namespace offsets {
struct VulkanFeaturesConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4204u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetFeature = 0x215E7A80u;
    static constexpr ::std::uintptr_t kRva_IsFeatureEnabled = 0x215E7A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VulkanFeaturesConfig_TypeDefinitionIndex = 4204u;
#pragma pack(push, 1)
class VulkanFeaturesConfig : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetFeature = ::System::Void (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFeature { static constexpr ::std::uintptr_t rva = 0x215E7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFeature"; using Fn = Fn_SetFeature; };
    static ::System::Void SetFeature(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VULKANFEATURESCONFIG_SETFEATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VULKANFEATURESCONFIG_SETFEATURE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsFeatureEnabled = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFeatureEnabled { static constexpr ::std::uintptr_t rva = 0x215E7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFeatureEnabled"; using Fn = Fn_IsFeatureEnabled; };
    static ::System::Boolean IsFeatureEnabled(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VULKANFEATURESCONFIG_ISFEATUREENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VULKANFEATURESCONFIG_ISFEATUREENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VulkanFeaturesConfig) == 0x10, "VulkanFeaturesConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
