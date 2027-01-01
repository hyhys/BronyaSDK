#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIANIMATIONUTILS_GETANIMATIONSTATE_OFFSET UNITYSDK_OFFSET(0xF7E6A40)
#define RPG_CLIENT_UIANIMATIONUTILS_PLAYFROMBEGIN_OFFSET UNITYSDK_OFFSET(0xF7E6AA0)
#define RPG_CLIENT_UIANIMATIONUTILS_PLAYTOBEGIN_OFFSET UNITYSDK_OFFSET(0xF7E6B90)
#define RPG_CLIENT_UIANIMATIONUTILS_PLAYTOEND_OFFSET UNITYSDK_OFFSET(0xF7E6C30)
#define RPG_CLIENT_UIANIMATIONUTILS_PLAYFROMEND_OFFSET UNITYSDK_OFFSET(0xF7E6CE0)
#define RPG_CLIENT_UIANIMATIONUTILS_PLAYFROMTIME_OFFSET UNITYSDK_OFFSET(0xF7E6D70)
#define RPG_CLIENT_UIANIMATIONUTILS_CURRENTPLAYINGNAME_OFFSET UNITYSDK_OFFSET(0xF7E6E20)
#define RPG_CLIENT_UIANIMATIONUTILS_GETCLIPLENGTH_OFFSET UNITYSDK_OFFSET(0xF7E7300)
#define RPG_CLIENT_UIANIMATIONUTILS_GETANIMATIONLENGTH_OFFSET UNITYSDK_OFFSET(0xF7E7390)
#define RPG_CLIENT_UIANIMATIONUTILS_SETANIMATIONSPEED_OFFSET UNITYSDK_OFFSET(0xF7E7400)
#define RPG_CLIENT_UIANIMATIONUTILS_GETANIMATIONPLAYINGNORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0xF7E7490)
#define RPG_CLIENT_UIANIMATIONUTILS_GETANIMATIONPLAYINGTIME_OFFSET UNITYSDK_OFFSET(0xF7E7500)

namespace RPG::Client {
namespace offsets {
struct UIAnimationUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76513u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetAnimationState = 0xF7E6A40u;
    static constexpr ::std::uintptr_t kRva_PlayFromBegin = 0xF7E6AA0u;
    static constexpr ::std::uintptr_t kRva_PlayToBegin = 0xF7E6B90u;
    static constexpr ::std::uintptr_t kRva_PlayToEnd = 0xF7E6C30u;
    static constexpr ::std::uintptr_t kRva_PlayFromEnd = 0xF7E6CE0u;
    static constexpr ::std::uintptr_t kRva_PlayFromTime = 0xF7E6D70u;
    static constexpr ::std::uintptr_t kRva_CurrentPlayingName = 0xF7E6E20u;
    static constexpr ::std::uintptr_t kRva_GetClipLength = 0xF7E7300u;
    static constexpr ::std::uintptr_t kRva_GetAnimationLength = 0xF7E7390u;
    static constexpr ::std::uintptr_t kRva_SetAnimationSpeed = 0xF7E7400u;
    static constexpr ::std::uintptr_t kRva_GetAnimationPlayingNormalizedTime = 0xF7E7490u;
    static constexpr ::std::uintptr_t kRva_GetAnimationPlayingTime = 0xF7E7500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAnimationUtils_TypeDefinitionIndex = 76513u;
#pragma pack(push, 1)
class UIAnimationUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetAnimationState = ::UnityEngine::AnimationState* (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAnimationState { static constexpr ::std::uintptr_t rva = 0xF7E6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationState"; using Fn = Fn_GetAnimationState; };
    static ::UnityEngine::AnimationState* GetAnimationState(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIANIMATIONUTILS_GETANIMATIONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationState* (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIANIMATIONUTILS_GETANIMATIONSTATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PlayFromBegin = ::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayFromBegin { static constexpr ::std::uintptr_t rva = 0xF7E6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFromBegin"; using Fn = Fn_PlayFromBegin; };
    static ::System::Void PlayFromBegin(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIANIMATIONUTILS_PLAYFROMBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIANIMATIONUTILS_PLAYFROMBEGIN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PlayToBegin = ::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayToBegin { static constexpr ::std::uintptr_t rva = 0xF7E6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayToBegin"; using Fn = Fn_PlayToBegin; };
    static ::System::Void PlayToBegin(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIANIMATIONUTILS_PLAYTOBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIANIMATIONUTILS_PLAYTOBEGIN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PlayToEnd = ::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayToEnd { static constexpr ::std::uintptr_t rva = 0xF7E6C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayToEnd"; using Fn = Fn_PlayToEnd; };
    static ::System::Void PlayToEnd(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIANIMATIONUTILS_PLAYTOEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIANIMATIONUTILS_PLAYTOEND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PlayFromEnd = ::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayFromEnd { static constexpr ::std::uintptr_t rva = 0xF7E6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFromEnd"; using Fn = Fn_PlayFromEnd; };
    static ::System::Void PlayFromEnd(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIANIMATIONUTILS_PLAYFROMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIANIMATIONUTILS_PLAYFROMEND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PlayFromTime = ::System::Void (*)(::UnityEngine::Animation*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayFromTime { static constexpr ::std::uintptr_t rva = 0xF7E6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFromTime"; using Fn = Fn_PlayFromTime; };
    static ::System::Void PlayFromTime(::UnityEngine::Animation* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIANIMATIONUTILS_PLAYFROMTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIANIMATIONUTILS_PLAYFROMTIME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CurrentPlayingName = ::System::String* (*)(::UnityEngine::Animation*, const ::MethodInfo*);
    struct Hook_CurrentPlayingName { static constexpr ::std::uintptr_t rva = 0xF7E6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentPlayingName"; using Fn = Fn_CurrentPlayingName; };
    static ::System::String* CurrentPlayingName(::UnityEngine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIANIMATIONUTILS_CURRENTPLAYINGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIANIMATIONUTILS_CURRENTPLAYINGNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetClipLength = ::System::Single (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetClipLength { static constexpr ::std::uintptr_t rva = 0xF7E7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClipLength"; using Fn = Fn_GetClipLength; };
    static ::System::Single GetClipLength(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIANIMATIONUTILS_GETCLIPLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIANIMATIONUTILS_GETCLIPLENGTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAnimationLength = ::System::Single (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAnimationLength { static constexpr ::std::uintptr_t rva = 0xF7E7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationLength"; using Fn = Fn_GetAnimationLength; };
    static ::System::Single GetAnimationLength(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIANIMATIONUTILS_GETANIMATIONLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIANIMATIONUTILS_GETANIMATIONLENGTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetAnimationSpeed = ::System::Void (*)(::UnityEngine::Animation*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAnimationSpeed { static constexpr ::std::uintptr_t rva = 0xF7E7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimationSpeed"; using Fn = Fn_SetAnimationSpeed; };
    static ::System::Void SetAnimationSpeed(::UnityEngine::Animation* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIANIMATIONUTILS_SETANIMATIONSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIANIMATIONUTILS_SETANIMATIONSPEED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAnimationPlayingNormalizedTime = ::System::Single (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAnimationPlayingNormalizedTime { static constexpr ::std::uintptr_t rva = 0xF7E7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationPlayingNormalizedTime"; using Fn = Fn_GetAnimationPlayingNormalizedTime; };
    static ::System::Single GetAnimationPlayingNormalizedTime(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIANIMATIONUTILS_GETANIMATIONPLAYINGNORMALIZEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIANIMATIONUTILS_GETANIMATIONPLAYINGNORMALIZEDTIME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAnimationPlayingTime = ::System::Single (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAnimationPlayingTime { static constexpr ::std::uintptr_t rva = 0xF7E7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationPlayingTime"; using Fn = Fn_GetAnimationPlayingTime; };
    static ::System::Single GetAnimationPlayingTime(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIANIMATIONUTILS_GETANIMATIONPLAYINGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIANIMATIONUTILS_GETANIMATIONPLAYINGTIME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAnimationUtils) == 0x10, "UIAnimationUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
