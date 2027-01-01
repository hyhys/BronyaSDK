#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIONBARANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xD55D960)
#define RPG_CLIENT_ACTIONBARANIMATION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD55D7F0)
#define RPG_CLIENT_ACTIONBARANIMATION_GET_FADEINANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xD55D840)
#define RPG_CLIENT_ACTIONBARANIMATION_GET_FADEOUTANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xD55D8A0)
#define RPG_CLIENT_ACTIONBARANIMATION_GET_ACTIONANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xD55D900)

namespace RPG::Client {
namespace offsets {
struct ActionBarAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76126u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FadeInAnimClip = 0x18u;
    static constexpr ::std::size_t kField_FadeOutAnimClip = 0x20u;
    static constexpr ::std::size_t kField_ActionAnimClip = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD55D960u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD55D7F0u;
    static constexpr ::std::uintptr_t kRva_get_FadeInAnimClipName = 0xD55D840u;
    static constexpr ::std::uintptr_t kRva_get_FadeOutAnimClipName = 0xD55D8A0u;
    static constexpr ::std::uintptr_t kRva_get_ActionAnimClipName = 0xD55D900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionBarAnimation_TypeDefinitionIndex = 76126u;
#pragma pack(push, 1)
class ActionBarAnimation : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::AnimationClip* FadeInAnimClip; // 0x18
    ::UnityEngine::AnimationClip* FadeOutAnimClip; // 0x20
    ::UnityEngine::AnimationClip* ActionAnimClip; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD55D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIONBARANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIONBARANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD55D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIONBARANIMATION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIONBARANIMATION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeInAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeInAnimClipName { static constexpr ::std::uintptr_t rva = 0xD55D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeInAnimClipName"; using Fn = Fn_get_FadeInAnimClipName; };
    ::System::String* get_FadeInAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIONBARANIMATION_GET_FADEINANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIONBARANIMATION_GET_FADEINANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeOutAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeOutAnimClipName { static constexpr ::std::uintptr_t rva = 0xD55D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeOutAnimClipName"; using Fn = Fn_get_FadeOutAnimClipName; };
    ::System::String* get_FadeOutAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIONBARANIMATION_GET_FADEOUTANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIONBARANIMATION_GET_FADEOUTANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionAnimClipName { static constexpr ::std::uintptr_t rva = 0xD55D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionAnimClipName"; using Fn = Fn_get_ActionAnimClipName; };
    ::System::String* get_ActionAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIONBARANIMATION_GET_ACTIONANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIONBARANIMATION_GET_ACTIONANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionBarAnimation) == 0x30, "ActionBarAnimation size mismatch");
static_assert(offsetof(ActionBarAnimation, FadeInAnimClip) == 0x18, "ActionBarAnimation.FadeInAnimClip offset mismatch");
static_assert(offsetof(ActionBarAnimation, FadeOutAnimClip) == 0x20, "ActionBarAnimation.FadeOutAnimClip offset mismatch");
static_assert(offsetof(ActionBarAnimation, ActionAnimClip) == 0x28, "ActionBarAnimation.ActionAnimClip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
