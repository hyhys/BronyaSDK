#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_EMOPLAYABLEGRAPHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE1480F0)

namespace RPG::Client {
namespace offsets {
struct EmoPlayableGraphConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74323u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BrowDefaultClip = 0x18u;
    static constexpr ::std::size_t kField_EyeDefaultClip = 0x20u;
    static constexpr ::std::size_t kField_MouthDefaultClip = 0x28u;
    static constexpr ::std::size_t kField_EyeCloseClip = 0x30u;
    static constexpr ::std::size_t kField_BrowPermanentClip = 0x38u;
    static constexpr ::std::size_t kField_EyePermanentClip = 0x40u;
    static constexpr ::std::size_t kField_MouthPermanentClip = 0x48u;
    static constexpr ::std::size_t kField_LeftEyeMask = 0x50u;
    static constexpr ::std::size_t kField_RightEyeMask = 0x58u;
    static constexpr ::std::size_t kField_EyeMask = 0x60u;
    static constexpr ::std::size_t kField_LeftBrowMask = 0x68u;
    static constexpr ::std::size_t kField_RightBrowMask = 0x70u;
    static constexpr ::std::size_t kField_MouthMask = 0x78u;
    static constexpr ::std::size_t kField_EyeClips = 0x80u;
    static constexpr ::std::size_t kField_BrowClips = 0x88u;
    static constexpr ::std::size_t kField_MouthClips = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1480F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoPlayableGraphConfig_TypeDefinitionIndex = 74323u;
#pragma pack(push, 1)
class EmoPlayableGraphConfig : public ::UnityEngine::ScriptableObject {
public:
    ::UnityEngine::AnimationClip* BrowDefaultClip; // 0x18
    ::UnityEngine::AnimationClip* EyeDefaultClip; // 0x20
    ::UnityEngine::AnimationClip* MouthDefaultClip; // 0x28
    ::UnityEngine::AnimationClip* EyeCloseClip; // 0x30
    ::UnityEngine::AnimationClip* BrowPermanentClip; // 0x38
    ::UnityEngine::AnimationClip* EyePermanentClip; // 0x40
    ::UnityEngine::AnimationClip* MouthPermanentClip; // 0x48
    ::UnityEngine::AvatarMask* LeftEyeMask; // 0x50
    ::UnityEngine::AvatarMask* RightEyeMask; // 0x58
    ::UnityEngine::AvatarMask* EyeMask; // 0x60
    ::UnityEngine::AvatarMask* LeftBrowMask; // 0x68
    ::UnityEngine::AvatarMask* RightBrowMask; // 0x70
    ::UnityEngine::AvatarMask* MouthMask; // 0x78
    ::Il2CppArray<::UnityEngine::AnimationClip*>* EyeClips; // 0x80
    ::Il2CppArray<::UnityEngine::AnimationClip*>* BrowClips; // 0x88
    ::Il2CppArray<::UnityEngine::AnimationClip*>* MouthClips; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1480F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOPLAYABLEGRAPHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOPLAYABLEGRAPHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoPlayableGraphConfig) == 0x98, "EmoPlayableGraphConfig size mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, BrowDefaultClip) == 0x18, "EmoPlayableGraphConfig.BrowDefaultClip offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, EyeDefaultClip) == 0x20, "EmoPlayableGraphConfig.EyeDefaultClip offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, MouthDefaultClip) == 0x28, "EmoPlayableGraphConfig.MouthDefaultClip offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, EyeCloseClip) == 0x30, "EmoPlayableGraphConfig.EyeCloseClip offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, BrowPermanentClip) == 0x38, "EmoPlayableGraphConfig.BrowPermanentClip offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, EyePermanentClip) == 0x40, "EmoPlayableGraphConfig.EyePermanentClip offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, MouthPermanentClip) == 0x48, "EmoPlayableGraphConfig.MouthPermanentClip offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, LeftEyeMask) == 0x50, "EmoPlayableGraphConfig.LeftEyeMask offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, RightEyeMask) == 0x58, "EmoPlayableGraphConfig.RightEyeMask offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, EyeMask) == 0x60, "EmoPlayableGraphConfig.EyeMask offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, LeftBrowMask) == 0x68, "EmoPlayableGraphConfig.LeftBrowMask offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, RightBrowMask) == 0x70, "EmoPlayableGraphConfig.RightBrowMask offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, MouthMask) == 0x78, "EmoPlayableGraphConfig.MouthMask offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, EyeClips) == 0x80, "EmoPlayableGraphConfig.EyeClips offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, BrowClips) == 0x88, "EmoPlayableGraphConfig.BrowClips offset mismatch");
static_assert(offsetof(EmoPlayableGraphConfig, MouthClips) == 0x90, "EmoPlayableGraphConfig.MouthClips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
