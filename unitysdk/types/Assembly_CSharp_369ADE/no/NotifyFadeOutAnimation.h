#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_NOTIFYFADEOUTANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xEE21B60)
#define RPG_CLIENT_NOTIFYFADEOUTANIMATION_GET_FADEOUTDURATION_OFFSET UNITYSDK_OFFSET(0xEE21B00)

namespace RPG::Client {
namespace offsets {
struct NotifyFadeOutAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75592u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FadeOutAnimationClip = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE21B60u;
    static constexpr ::std::uintptr_t kRva_get_FadeOutDuration = 0xEE21B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotifyFadeOutAnimation_TypeDefinitionIndex = 75592u;
#pragma pack(push, 1)
class NotifyFadeOutAnimation : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::AnimationClip* FadeOutAnimationClip; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE21B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYFADEOUTANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYFADEOUTANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeOutDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeOutDuration { static constexpr ::std::uintptr_t rva = 0xEE21B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeOutDuration"; using Fn = Fn_get_FadeOutDuration; };
    ::System::Single get_FadeOutDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYFADEOUTANIMATION_GET_FADEOUTDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYFADEOUTANIMATION_GET_FADEOUTDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotifyFadeOutAnimation) == 0x20, "NotifyFadeOutAnimation size mismatch");
static_assert(offsetof(NotifyFadeOutAnimation, FadeOutAnimationClip) == 0x18, "NotifyFadeOutAnimation.FadeOutAnimationClip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
