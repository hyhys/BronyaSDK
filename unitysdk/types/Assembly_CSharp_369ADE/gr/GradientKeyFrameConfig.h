#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEMV2SPACE_GRADIENTKEYFRAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x170409B0)

namespace EnviromentSystemV2Space {
namespace offsets {
struct GradientKeyFrameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51414u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_time_ = 0x10u;
    static constexpr ::std::size_t kField_gradient = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170409B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GradientKeyFrameConfig_TypeDefinitionIndex = 51414u;
#pragma pack(push, 1)
class GradientKeyFrameConfig : public ::Il2CppObject {
public:
    ::System::Single time_; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::Gradient* gradient; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170409B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::UnityEngine::Gradient* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_GRADIENTKEYFRAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_GRADIENTKEYFRAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GradientKeyFrameConfig) == 0x20, "GradientKeyFrameConfig size mismatch");
static_assert(offsetof(GradientKeyFrameConfig, time_) == 0x10, "GradientKeyFrameConfig.time_ offset mismatch");
static_assert(offsetof(GradientKeyFrameConfig, gradient) == 0x18, "GradientKeyFrameConfig.gradient offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
