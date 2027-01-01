#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4F190)

namespace RPGTools::Timeline {
namespace offsets {
struct VirtualCameraSampleAnimationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49711u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clip = 0x10u;
    static constexpr ::std::size_t kField_AreaName = 0x18u;
    static constexpr ::std::size_t kField_AnchorName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4F190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCameraSampleAnimationConfig_TypeDefinitionIndex = 49711u;
#pragma pack(push, 1)
class VirtualCameraSampleAnimationConfig : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationClip* clip; // 0x10
    ::System::String* AreaName; // 0x18
    ::System::String* AnchorName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCameraSampleAnimationConfig) == 0x28, "VirtualCameraSampleAnimationConfig size mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationConfig, clip) == 0x10, "VirtualCameraSampleAnimationConfig.clip offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationConfig, AreaName) == 0x18, "VirtualCameraSampleAnimationConfig.AreaName offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationConfig, AnchorName) == 0x20, "VirtualCameraSampleAnimationConfig.AnchorName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
