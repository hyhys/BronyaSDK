#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_STORYADVEFFECTFOLLOWOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEE240)

namespace RPGTools::Timeline {
namespace offsets {
struct StoryAdvEffectFollowOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50221u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigName = 0x10u;
    static constexpr ::std::size_t kField_OverrideFollowTarget = 0x18u;
    static constexpr ::std::size_t kField_FollowTargetAlways = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEE240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryAdvEffectFollowOverride_TypeDefinitionIndex = 50221u;
#pragma pack(push, 1)
class StoryAdvEffectFollowOverride : public ::Il2CppObject {
public:
    ::System::String* ConfigName; // 0x10
    ::System::Boolean OverrideFollowTarget; // 0x18
    ::System::Boolean FollowTargetAlways; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYADVEFFECTFOLLOWOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYADVEFFECTFOLLOWOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryAdvEffectFollowOverride) == 0x20, "StoryAdvEffectFollowOverride size mismatch");
static_assert(offsetof(StoryAdvEffectFollowOverride, ConfigName) == 0x10, "StoryAdvEffectFollowOverride.ConfigName offset mismatch");
static_assert(offsetof(StoryAdvEffectFollowOverride, OverrideFollowTarget) == 0x18, "StoryAdvEffectFollowOverride.OverrideFollowTarget offset mismatch");
static_assert(offsetof(StoryAdvEffectFollowOverride, FollowTargetAlways) == 0x19, "StoryAdvEffectFollowOverride.FollowTargetAlways offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
