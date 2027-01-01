#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define UNITYENGINE_ANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x2155E1F0)
#define UNITYENGINE_ANIMATION_GET_CLIP_OFFSET UNITYSDK_OFFSET(0x2155DC80)
#define UNITYENGINE_ANIMATION_SET_CLIP_OFFSET UNITYSDK_OFFSET(0x2155DC90)
#define UNITYENGINE_ANIMATION_GET_PLAYAUTOMATICALLY_OFFSET UNITYSDK_OFFSET(0x2155DCA0)
#define UNITYENGINE_ANIMATION_SET_PLAYAUTOMATICALLY_OFFSET UNITYSDK_OFFSET(0x2155DCB0)
#define UNITYENGINE_ANIMATION_GET_WRAPMODE_OFFSET UNITYSDK_OFFSET(0x2155DCC0)
#define UNITYENGINE_ANIMATION_SET_WRAPMODE_OFFSET UNITYSDK_OFFSET(0x2155DCD0)
#define UNITYENGINE_ANIMATION_STOP_OFFSET UNITYSDK_OFFSET(0x2155DCE0)
#define UNITYENGINE_ANIMATION_INTERNAL_CALL_STOP_OFFSET UNITYSDK_OFFSET(0x2155DCF0)
#define UNITYENGINE_ANIMATION_STOP_OFFSET_2 UNITYSDK_OFFSET(0x2155DD00)
#define UNITYENGINE_ANIMATION_INTERNAL_STOPBYNAME_OFFSET UNITYSDK_OFFSET(0x2155DD10)
#define UNITYENGINE_ANIMATION_REWIND_OFFSET UNITYSDK_OFFSET(0x2155DD20)
#define UNITYENGINE_ANIMATION_INTERNAL_REWINDBYNAME_OFFSET UNITYSDK_OFFSET(0x2155DD30)
#define UNITYENGINE_ANIMATION_REWIND_OFFSET_2 UNITYSDK_OFFSET(0x2155DD40)
#define UNITYENGINE_ANIMATION_INTERNAL_CALL_REWIND_OFFSET UNITYSDK_OFFSET(0x2155DD50)
#define UNITYENGINE_ANIMATION_SAMPLE_OFFSET UNITYSDK_OFFSET(0x2155DD60)
#define UNITYENGINE_ANIMATION_INTERNAL_CALL_SAMPLE_OFFSET UNITYSDK_OFFSET(0x2155DD70)
#define UNITYENGINE_ANIMATION_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x2155DD80)
#define UNITYENGINE_ANIMATION_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x2155DD90)
#define UNITYENGINE_ANIMATION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x2155DDA0)
#define UNITYENGINE_ANIMATION_PLAY_OFFSET UNITYSDK_OFFSET(0x2155DDC0)
#define UNITYENGINE_ANIMATION_PLAY_OFFSET_2 UNITYSDK_OFFSET(0x2155DDD0)
#define UNITYENGINE_ANIMATION_PLAY_OFFSET_3 UNITYSDK_OFFSET(0x2155DDF0)
#define UNITYENGINE_ANIMATION_PLAY_OFFSET_4 UNITYSDK_OFFSET(0x2155DE00)
#define UNITYENGINE_ANIMATION_CROSSFADE_OFFSET UNITYSDK_OFFSET(0x2155DE10)
#define UNITYENGINE_ANIMATION_CROSSFADE_OFFSET_2 UNITYSDK_OFFSET(0x2155DE20)
#define UNITYENGINE_ANIMATION_CROSSFADE_OFFSET_3 UNITYSDK_OFFSET(0x2155DE30)
#define UNITYENGINE_ANIMATION_BLEND_OFFSET UNITYSDK_OFFSET(0x2155DE50)
#define UNITYENGINE_ANIMATION_BLEND_OFFSET_2 UNITYSDK_OFFSET(0x2155DE60)
#define UNITYENGINE_ANIMATION_BLEND_OFFSET_3 UNITYSDK_OFFSET(0x2155DE80)
#define UNITYENGINE_ANIMATION_CROSSFADEQUEUED_OFFSET UNITYSDK_OFFSET(0x2155DEA0)
#define UNITYENGINE_ANIMATION_CROSSFADEQUEUED_OFFSET_2 UNITYSDK_OFFSET(0x2155DEB0)
#define UNITYENGINE_ANIMATION_CROSSFADEQUEUED_OFFSET_3 UNITYSDK_OFFSET(0x2155DED0)
#define UNITYENGINE_ANIMATION_CROSSFADEQUEUED_OFFSET_4 UNITYSDK_OFFSET(0x2155DEF0)
#define UNITYENGINE_ANIMATION_PLAYQUEUED_OFFSET UNITYSDK_OFFSET(0x2155DF20)
#define UNITYENGINE_ANIMATION_PLAYQUEUED_OFFSET_2 UNITYSDK_OFFSET(0x2155DF30)
#define UNITYENGINE_ANIMATION_PLAYQUEUED_OFFSET_3 UNITYSDK_OFFSET(0x2155DF40)
#define UNITYENGINE_ANIMATION_ADDCLIP_OFFSET UNITYSDK_OFFSET(0x2155DF50)
#define UNITYENGINE_ANIMATION_ADDCLIP_OFFSET_2 UNITYSDK_OFFSET(0x2155DFA0)
#define UNITYENGINE_ANIMATION_ADDCLIP_OFFSET_3 UNITYSDK_OFFSET(0x2155DF80)
#define UNITYENGINE_ANIMATION_REMOVECLIP_OFFSET UNITYSDK_OFFSET(0x2155DFB0)
#define UNITYENGINE_ANIMATION_REMOVECLIP_OFFSET_2 UNITYSDK_OFFSET(0x2155DFC0)
#define UNITYENGINE_ANIMATION_GETCLIPCOUNT_OFFSET UNITYSDK_OFFSET(0x2155DFE0)
#define UNITYENGINE_ANIMATION_REMOVECLIP2_OFFSET UNITYSDK_OFFSET(0x2155DFD0)
#define UNITYENGINE_ANIMATION_PLAYDEFAULTANIMATION_OFFSET UNITYSDK_OFFSET(0x2155DDE0)
#define UNITYENGINE_ANIMATION_PLAY_OFFSET_5 UNITYSDK_OFFSET(0x2155DFF0)
#define UNITYENGINE_ANIMATION_PLAY_OFFSET_6 UNITYSDK_OFFSET(0x2155E000)
#define UNITYENGINE_ANIMATION_RELEASEANIMATIONSTATES_OFFSET UNITYSDK_OFFSET(0x2155E010)
#define UNITYENGINE_ANIMATION_INTERNAL_CALL_RELEASEANIMATIONSTATES_OFFSET UNITYSDK_OFFSET(0x2155E020)
#define UNITYENGINE_ANIMATION_SYNCLAYER_OFFSET UNITYSDK_OFFSET(0x2155E030)
#define UNITYENGINE_ANIMATION_INTERNAL_CALL_SYNCLAYER_OFFSET UNITYSDK_OFFSET(0x2155E040)
#define UNITYENGINE_ANIMATION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x2155E050)
#define UNITYENGINE_ANIMATION_GETSTATE_OFFSET UNITYSDK_OFFSET(0x2155DDB0)
#define UNITYENGINE_ANIMATION_GETSTATEATINDEX_OFFSET UNITYSDK_OFFSET(0x2155E090)
#define UNITYENGINE_ANIMATION_GETSTATECOUNT_OFFSET UNITYSDK_OFFSET(0x2155E0A0)
#define UNITYENGINE_ANIMATION_GETCLIP_OFFSET UNITYSDK_OFFSET(0x2155E0B0)
#define UNITYENGINE_ANIMATION_GET_ANIMATEPHYSICS_OFFSET UNITYSDK_OFFSET(0x2155E0F0)
#define UNITYENGINE_ANIMATION_SET_ANIMATEPHYSICS_OFFSET UNITYSDK_OFFSET(0x2155E100)
#define UNITYENGINE_ANIMATION_GET_ANIMATEONLYIFVISIBLE_OFFSET UNITYSDK_OFFSET(0x2155E110)
#define UNITYENGINE_ANIMATION_SET_ANIMATEONLYIFVISIBLE_OFFSET UNITYSDK_OFFSET(0x2155E120)
#define UNITYENGINE_ANIMATION_GET_CULLINGTYPE_OFFSET UNITYSDK_OFFSET(0x2155E130)
#define UNITYENGINE_ANIMATION_SET_CULLINGTYPE_OFFSET UNITYSDK_OFFSET(0x2155E140)
#define UNITYENGINE_ANIMATION_GET_LOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x2155E150)
#define UNITYENGINE_ANIMATION_SET_LOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x2155E1B0)
#define UNITYENGINE_ANIMATION_INTERNAL_GET_LOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x2155E1A0)
#define UNITYENGINE_ANIMATION_INTERNAL_SET_LOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x2155E1C0)
#define UNITYENGINE_ANIMATION_GET_ENABLEFEATUREANIMATIONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x2155E1D0)
#define UNITYENGINE_ANIMATION_SET_ENABLEFEATUREANIMATIONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x2155E1E0)

namespace UnityEngine {
namespace offsets {
struct Animation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5760u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2155E1F0u;
    static constexpr ::std::uintptr_t kRva_get_clip = 0x2155DC80u;
    static constexpr ::std::uintptr_t kRva_set_clip = 0x2155DC90u;
    static constexpr ::std::uintptr_t kRva_get_playAutomatically = 0x2155DCA0u;
    static constexpr ::std::uintptr_t kRva_set_playAutomatically = 0x2155DCB0u;
    static constexpr ::std::uintptr_t kRva_get_wrapMode = 0x2155DCC0u;
    static constexpr ::std::uintptr_t kRva_set_wrapMode = 0x2155DCD0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x2155DCE0u;
    static constexpr ::std::uintptr_t kRva_INTERNAL_CALL_Stop = 0x2155DCF0u;
    static constexpr ::std::uintptr_t kRva_Stop_2 = 0x2155DD00u;
    static constexpr ::std::uintptr_t kRva_Internal_StopByName = 0x2155DD10u;
    static constexpr ::std::uintptr_t kRva_Rewind = 0x2155DD20u;
    static constexpr ::std::uintptr_t kRva_Internal_RewindByName = 0x2155DD30u;
    static constexpr ::std::uintptr_t kRva_Rewind_2 = 0x2155DD40u;
    static constexpr ::std::uintptr_t kRva_INTERNAL_CALL_Rewind = 0x2155DD50u;
    static constexpr ::std::uintptr_t kRva_Sample = 0x2155DD60u;
    static constexpr ::std::uintptr_t kRva_INTERNAL_CALL_Sample = 0x2155DD70u;
    static constexpr ::std::uintptr_t kRva_get_isPlaying = 0x2155DD80u;
    static constexpr ::std::uintptr_t kRva_IsPlaying = 0x2155DD90u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x2155DDA0u;
    static constexpr ::std::uintptr_t kRva_Play = 0x2155DDC0u;
    static constexpr ::std::uintptr_t kRva_Play_2 = 0x2155DDD0u;
    static constexpr ::std::uintptr_t kRva_Play_3 = 0x2155DDF0u;
    static constexpr ::std::uintptr_t kRva_Play_4 = 0x2155DE00u;
    static constexpr ::std::uintptr_t kRva_CrossFade = 0x2155DE10u;
    static constexpr ::std::uintptr_t kRva_CrossFade_2 = 0x2155DE20u;
    static constexpr ::std::uintptr_t kRva_CrossFade_3 = 0x2155DE30u;
    static constexpr ::std::uintptr_t kRva_Blend = 0x2155DE50u;
    static constexpr ::std::uintptr_t kRva_Blend_2 = 0x2155DE60u;
    static constexpr ::std::uintptr_t kRva_Blend_3 = 0x2155DE80u;
    static constexpr ::std::uintptr_t kRva_CrossFadeQueued = 0x2155DEA0u;
    static constexpr ::std::uintptr_t kRva_CrossFadeQueued_2 = 0x2155DEB0u;
    static constexpr ::std::uintptr_t kRva_CrossFadeQueued_3 = 0x2155DED0u;
    static constexpr ::std::uintptr_t kRva_CrossFadeQueued_4 = 0x2155DEF0u;
    static constexpr ::std::uintptr_t kRva_PlayQueued = 0x2155DF20u;
    static constexpr ::std::uintptr_t kRva_PlayQueued_2 = 0x2155DF30u;
    static constexpr ::std::uintptr_t kRva_PlayQueued_3 = 0x2155DF40u;
    static constexpr ::std::uintptr_t kRva_AddClip = 0x2155DF50u;
    static constexpr ::std::uintptr_t kRva_AddClip_2 = 0x2155DFA0u;
    static constexpr ::std::uintptr_t kRva_AddClip_3 = 0x2155DF80u;
    static constexpr ::std::uintptr_t kRva_RemoveClip = 0x2155DFB0u;
    static constexpr ::std::uintptr_t kRva_RemoveClip_2 = 0x2155DFC0u;
    static constexpr ::std::uintptr_t kRva_GetClipCount = 0x2155DFE0u;
    static constexpr ::std::uintptr_t kRva_RemoveClip2 = 0x2155DFD0u;
    static constexpr ::std::uintptr_t kRva_PlayDefaultAnimation = 0x2155DDE0u;
    static constexpr ::std::uintptr_t kRva_Play_5 = 0x2155DFF0u;
    static constexpr ::std::uintptr_t kRva_Play_6 = 0x2155E000u;
    static constexpr ::std::uintptr_t kRva_ReleaseAnimationStates = 0x2155E010u;
    static constexpr ::std::uintptr_t kRva_INTERNAL_CALL_ReleaseAnimationStates = 0x2155E020u;
    static constexpr ::std::uintptr_t kRva_SyncLayer = 0x2155E030u;
    static constexpr ::std::uintptr_t kRva_INTERNAL_CALL_SyncLayer = 0x2155E040u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x2155E050u;
    static constexpr int kSlot_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_GetState = 0x2155DDB0u;
    static constexpr ::std::uintptr_t kRva_GetStateAtIndex = 0x2155E090u;
    static constexpr ::std::uintptr_t kRva_GetStateCount = 0x2155E0A0u;
    static constexpr ::std::uintptr_t kRva_GetClip = 0x2155E0B0u;
    static constexpr ::std::uintptr_t kRva_get_animatePhysics = 0x2155E0F0u;
    static constexpr ::std::uintptr_t kRva_set_animatePhysics = 0x2155E100u;
    static constexpr ::std::uintptr_t kRva_get_animateOnlyIfVisible = 0x2155E110u;
    static constexpr ::std::uintptr_t kRva_set_animateOnlyIfVisible = 0x2155E120u;
    static constexpr ::std::uintptr_t kRva_get_cullingType = 0x2155E130u;
    static constexpr ::std::uintptr_t kRva_set_cullingType = 0x2155E140u;
    static constexpr ::std::uintptr_t kRva_get_localBounds = 0x2155E150u;
    static constexpr ::std::uintptr_t kRva_set_localBounds = 0x2155E1B0u;
    static constexpr ::std::uintptr_t kRva_INTERNAL_get_localBounds = 0x2155E1A0u;
    static constexpr ::std::uintptr_t kRva_INTERNAL_set_localBounds = 0x2155E1C0u;
    static constexpr ::std::uintptr_t kRva_get_enableFeatureAnimationLightweightDeactivate = 0x2155E1D0u;
    static constexpr ::std::uintptr_t kRva_set_enableFeatureAnimationLightweightDeactivate = 0x2155E1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Animation_TypeDefinitionIndex = 5760u;
#pragma pack(push, 1)
class Animation : public ::UnityEngine::Behaviour {
public:
    using Enumerator = ::UnityEngine::Animation__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2155E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clip = ::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_clip { static constexpr ::std::uintptr_t rva = 0x2155DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clip"; using Fn = Fn_get_clip; };
    ::UnityEngine::AnimationClip* get_clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_clip = ::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_set_clip { static constexpr ::std::uintptr_t rva = 0x2155DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clip"; using Fn = Fn_set_clip; };
    ::System::Void set_clip(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_playAutomatically = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_playAutomatically { static constexpr ::std::uintptr_t rva = 0x2155DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playAutomatically"; using Fn = Fn_get_playAutomatically; };
    ::System::Boolean get_playAutomatically(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GET_PLAYAUTOMATICALLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GET_PLAYAUTOMATICALLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_playAutomatically = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_playAutomatically { static constexpr ::std::uintptr_t rva = 0x2155DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_playAutomatically"; using Fn = Fn_set_playAutomatically; };
    ::System::Void set_playAutomatically(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_SET_PLAYAUTOMATICALLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_SET_PLAYAUTOMATICALLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_wrapMode = ::UnityEngine::WrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_wrapMode { static constexpr ::std::uintptr_t rva = 0x2155DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wrapMode"; using Fn = Fn_get_wrapMode; };
    ::UnityEngine::WrapMode get_wrapMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GET_WRAPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::WrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GET_WRAPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_wrapMode = ::System::Void (*)(void*, ::UnityEngine::WrapMode, const ::MethodInfo*);
    struct Hook_set_wrapMode { static constexpr ::std::uintptr_t rva = 0x2155DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_wrapMode"; using Fn = Fn_set_wrapMode; };
    ::System::Void set_wrapMode(::UnityEngine::WrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_SET_WRAPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::WrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_SET_WRAPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x2155DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INTERNAL_CALL_Stop = ::System::Void (*)(::UnityEngine::Animation*, const ::MethodInfo*);
    struct Hook_INTERNAL_CALL_Stop { static constexpr ::std::uintptr_t rva = 0x2155DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INTERNAL_CALL_Stop"; using Fn = Fn_INTERNAL_CALL_Stop; };
    static ::System::Void INTERNAL_CALL_Stop(::UnityEngine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_INTERNAL_CALL_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_INTERNAL_CALL_STOP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Stop_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Stop_2 { static constexpr ::std::uintptr_t rva = 0x2155DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop_2; };
    ::System::Void Stop_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_STOP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_STOP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_StopByName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Internal_StopByName { static constexpr ::std::uintptr_t rva = 0x2155DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_StopByName"; using Fn = Fn_Internal_StopByName; };
    ::System::Void Internal_StopByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_INTERNAL_STOPBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_INTERNAL_STOPBYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Rewind = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Rewind { static constexpr ::std::uintptr_t rva = 0x2155DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rewind"; using Fn = Fn_Rewind; };
    ::System::Void Rewind(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_REWIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_REWIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_RewindByName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Internal_RewindByName { static constexpr ::std::uintptr_t rva = 0x2155DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RewindByName"; using Fn = Fn_Internal_RewindByName; };
    ::System::Void Internal_RewindByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_INTERNAL_REWINDBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_INTERNAL_REWINDBYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Rewind_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Rewind_2 { static constexpr ::std::uintptr_t rva = 0x2155DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rewind"; using Fn = Fn_Rewind_2; };
    ::System::Void Rewind_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_REWIND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_REWIND_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INTERNAL_CALL_Rewind = ::System::Void (*)(::UnityEngine::Animation*, const ::MethodInfo*);
    struct Hook_INTERNAL_CALL_Rewind { static constexpr ::std::uintptr_t rva = 0x2155DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INTERNAL_CALL_Rewind"; using Fn = Fn_INTERNAL_CALL_Rewind; };
    static ::System::Void INTERNAL_CALL_Rewind(::UnityEngine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_INTERNAL_CALL_REWIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_INTERNAL_CALL_REWIND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sample = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Sample { static constexpr ::std::uintptr_t rva = 0x2155DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sample"; using Fn = Fn_Sample; };
    ::System::Void Sample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_SAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_SAMPLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INTERNAL_CALL_Sample = ::System::Void (*)(::UnityEngine::Animation*, const ::MethodInfo*);
    struct Hook_INTERNAL_CALL_Sample { static constexpr ::std::uintptr_t rva = 0x2155DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INTERNAL_CALL_Sample"; using Fn = Fn_INTERNAL_CALL_Sample; };
    static ::System::Void INTERNAL_CALL_Sample(::UnityEngine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_INTERNAL_CALL_SAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_INTERNAL_CALL_SAMPLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_isPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isPlaying { static constexpr ::std::uintptr_t rva = 0x2155DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isPlaying"; using Fn = Fn_get_isPlaying; };
    ::System::Boolean get_isPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GET_ISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GET_ISPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPlaying = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsPlaying { static constexpr ::std::uintptr_t rva = 0x2155DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlaying"; using Fn = Fn_IsPlaying; };
    ::System::Boolean IsPlaying(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_ISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_ISPLAYING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::UnityEngine::AnimationState* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x2155DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::UnityEngine::AnimationState* get_Item(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationState* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x2155DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Boolean Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_PLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_PLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Play_2 = ::System::Boolean (*)(void*, ::UnityEngine::PlayMode, const ::MethodInfo*);
    struct Hook_Play_2 { static constexpr ::std::uintptr_t rva = 0x2155DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_2; };
    ::System::Boolean Play_2(::UnityEngine::PlayMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_PLAY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::PlayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_PLAY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play_3 = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::PlayMode, const ::MethodInfo*);
    struct Hook_Play_3 { static constexpr ::std::uintptr_t rva = 0x2155DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_3; };
    ::System::Boolean Play_3(::System::String* a1, ::UnityEngine::PlayMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_PLAY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::PlayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_PLAY_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Play_4 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Play_4 { static constexpr ::std::uintptr_t rva = 0x2155DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_4; };
    ::System::Boolean Play_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_PLAY_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_PLAY_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CrossFade = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::PlayMode, const ::MethodInfo*);
    struct Hook_CrossFade { static constexpr ::std::uintptr_t rva = 0x2155DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFade"; using Fn = Fn_CrossFade; };
    ::System::Void CrossFade(::System::String* a1, ::System::Single a2, ::UnityEngine::PlayMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_CROSSFADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::PlayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_CROSSFADE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CrossFade_2 = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFade_2 { static constexpr ::std::uintptr_t rva = 0x2155DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFade"; using Fn = Fn_CrossFade_2; };
    ::System::Void CrossFade_2(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_CROSSFADE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_CROSSFADE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CrossFade_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CrossFade_3 { static constexpr ::std::uintptr_t rva = 0x2155DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFade"; using Fn = Fn_CrossFade_3; };
    ::System::Void CrossFade_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_CROSSFADE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_CROSSFADE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Blend = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Blend { static constexpr ::std::uintptr_t rva = 0x2155DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blend"; using Fn = Fn_Blend; };
    ::System::Void Blend(::System::String* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_BLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_BLEND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Blend_2 = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_Blend_2 { static constexpr ::std::uintptr_t rva = 0x2155DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blend"; using Fn = Fn_Blend_2; };
    ::System::Void Blend_2(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_BLEND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_BLEND_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Blend_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Blend_3 { static constexpr ::std::uintptr_t rva = 0x2155DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blend"; using Fn = Fn_Blend_3; };
    ::System::Void Blend_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_BLEND_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_BLEND_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CrossFadeQueued = ::UnityEngine::AnimationState* (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::QueueMode, ::UnityEngine::PlayMode, const ::MethodInfo*);
    struct Hook_CrossFadeQueued { static constexpr ::std::uintptr_t rva = 0x2155DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFadeQueued"; using Fn = Fn_CrossFadeQueued; };
    ::UnityEngine::AnimationState* CrossFadeQueued(::System::String* a1, ::System::Single a2, ::UnityEngine::QueueMode a3, ::UnityEngine::PlayMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_CROSSFADEQUEUED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationState* (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::QueueMode, ::UnityEngine::PlayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_CROSSFADEQUEUED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CrossFadeQueued_2 = ::UnityEngine::AnimationState* (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::QueueMode, const ::MethodInfo*);
    struct Hook_CrossFadeQueued_2 { static constexpr ::std::uintptr_t rva = 0x2155DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFadeQueued"; using Fn = Fn_CrossFadeQueued_2; };
    ::UnityEngine::AnimationState* CrossFadeQueued_2(::System::String* a1, ::System::Single a2, ::UnityEngine::QueueMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_CROSSFADEQUEUED_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationState* (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::QueueMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_CROSSFADEQUEUED_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CrossFadeQueued_3 = ::UnityEngine::AnimationState* (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFadeQueued_3 { static constexpr ::std::uintptr_t rva = 0x2155DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFadeQueued"; using Fn = Fn_CrossFadeQueued_3; };
    ::UnityEngine::AnimationState* CrossFadeQueued_3(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_CROSSFADEQUEUED_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationState* (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_CROSSFADEQUEUED_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CrossFadeQueued_4 = ::UnityEngine::AnimationState* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CrossFadeQueued_4 { static constexpr ::std::uintptr_t rva = 0x2155DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFadeQueued"; using Fn = Fn_CrossFadeQueued_4; };
    ::UnityEngine::AnimationState* CrossFadeQueued_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_CROSSFADEQUEUED_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationState* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_CROSSFADEQUEUED_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayQueued = ::UnityEngine::AnimationState* (*)(void*, ::System::String*, ::UnityEngine::QueueMode, ::UnityEngine::PlayMode, const ::MethodInfo*);
    struct Hook_PlayQueued { static constexpr ::std::uintptr_t rva = 0x2155DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayQueued"; using Fn = Fn_PlayQueued; };
    ::UnityEngine::AnimationState* PlayQueued(::System::String* a1, ::UnityEngine::QueueMode a2, ::UnityEngine::PlayMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_PLAYQUEUED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationState* (*)(void*, ::System::String*, ::UnityEngine::QueueMode, ::UnityEngine::PlayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_PLAYQUEUED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayQueued_2 = ::UnityEngine::AnimationState* (*)(void*, ::System::String*, ::UnityEngine::QueueMode, const ::MethodInfo*);
    struct Hook_PlayQueued_2 { static constexpr ::std::uintptr_t rva = 0x2155DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayQueued"; using Fn = Fn_PlayQueued_2; };
    ::UnityEngine::AnimationState* PlayQueued_2(::System::String* a1, ::UnityEngine::QueueMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_PLAYQUEUED_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationState* (*)(void*, ::System::String*, ::UnityEngine::QueueMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_PLAYQUEUED_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayQueued_3 = ::UnityEngine::AnimationState* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayQueued_3 { static constexpr ::std::uintptr_t rva = 0x2155DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayQueued"; using Fn = Fn_PlayQueued_3; };
    ::UnityEngine::AnimationState* PlayQueued_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_PLAYQUEUED_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationState* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_PLAYQUEUED_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddClip = ::System::Void (*)(void*, ::UnityEngine::AnimationClip*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddClip { static constexpr ::std::uintptr_t rva = 0x2155DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddClip"; using Fn = Fn_AddClip; };
    ::System::Void AddClip(::UnityEngine::AnimationClip* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_ADDCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationClip*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_ADDCLIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddClip_2 = ::System::Void (*)(void*, ::UnityEngine::AnimationClip*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddClip_2 { static constexpr ::std::uintptr_t rva = 0x2155DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddClip"; using Fn = Fn_AddClip_2; };
    ::System::Void AddClip_2(::UnityEngine::AnimationClip* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_ADDCLIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationClip*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_ADDCLIP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddClip_3 = ::System::Void (*)(void*, ::UnityEngine::AnimationClip*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddClip_3 { static constexpr ::std::uintptr_t rva = 0x2155DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddClip"; using Fn = Fn_AddClip_3; };
    ::System::Void AddClip_3(::UnityEngine::AnimationClip* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_ADDCLIP_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationClip*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_ADDCLIP_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveClip = ::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_RemoveClip { static constexpr ::std::uintptr_t rva = 0x2155DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveClip"; using Fn = Fn_RemoveClip; };
    ::System::Void RemoveClip(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_REMOVECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_REMOVECLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveClip_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveClip_2 { static constexpr ::std::uintptr_t rva = 0x2155DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveClip"; using Fn = Fn_RemoveClip_2; };
    ::System::Void RemoveClip_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_REMOVECLIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_REMOVECLIP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClipCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetClipCount { static constexpr ::std::uintptr_t rva = 0x2155DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClipCount"; using Fn = Fn_GetClipCount; };
    ::System::Int32 GetClipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GETCLIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GETCLIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveClip2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveClip2 { static constexpr ::std::uintptr_t rva = 0x2155DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveClip2"; using Fn = Fn_RemoveClip2; };
    ::System::Void RemoveClip2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_REMOVECLIP2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_REMOVECLIP2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayDefaultAnimation = ::System::Boolean (*)(void*, ::UnityEngine::PlayMode, const ::MethodInfo*);
    struct Hook_PlayDefaultAnimation { static constexpr ::std::uintptr_t rva = 0x2155DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDefaultAnimation"; using Fn = Fn_PlayDefaultAnimation; };
    ::System::Boolean PlayDefaultAnimation(::UnityEngine::PlayMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_PLAYDEFAULTANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::PlayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_PLAYDEFAULTANIMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play_5 = ::System::Boolean (*)(void*, ::UnityEngine::AnimationPlayMode, const ::MethodInfo*);
    struct Hook_Play_5 { static constexpr ::std::uintptr_t rva = 0x2155DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_5; };
    ::System::Boolean Play_5(::UnityEngine::AnimationPlayMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_PLAY_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::AnimationPlayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_PLAY_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play_6 = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::AnimationPlayMode, const ::MethodInfo*);
    struct Hook_Play_6 { static constexpr ::std::uintptr_t rva = 0x2155E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_6; };
    ::System::Boolean Play_6(::System::String* a1, ::UnityEngine::AnimationPlayMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_PLAY_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::AnimationPlayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_PLAY_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseAnimationStates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseAnimationStates { static constexpr ::std::uintptr_t rva = 0x2155E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAnimationStates"; using Fn = Fn_ReleaseAnimationStates; };
    ::System::Void ReleaseAnimationStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_RELEASEANIMATIONSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_RELEASEANIMATIONSTATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INTERNAL_CALL_ReleaseAnimationStates = ::System::Void (*)(::UnityEngine::Animation*, const ::MethodInfo*);
    struct Hook_INTERNAL_CALL_ReleaseAnimationStates { static constexpr ::std::uintptr_t rva = 0x2155E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INTERNAL_CALL_ReleaseAnimationStates"; using Fn = Fn_INTERNAL_CALL_ReleaseAnimationStates; };
    static ::System::Void INTERNAL_CALL_ReleaseAnimationStates(::UnityEngine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_INTERNAL_CALL_RELEASEANIMATIONSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_INTERNAL_CALL_RELEASEANIMATIONSTATES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncLayer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SyncLayer { static constexpr ::std::uintptr_t rva = 0x2155E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLayer"; using Fn = Fn_SyncLayer; };
    ::System::Void SyncLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_SYNCLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_SYNCLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INTERNAL_CALL_SyncLayer = ::System::Void (*)(::UnityEngine::Animation*, ::System::Int32, const ::MethodInfo*);
    struct Hook_INTERNAL_CALL_SyncLayer { static constexpr ::std::uintptr_t rva = 0x2155E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INTERNAL_CALL_SyncLayer"; using Fn = Fn_INTERNAL_CALL_SyncLayer; };
    static ::System::Void INTERNAL_CALL_SyncLayer(::UnityEngine::Animation* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_INTERNAL_CALL_SYNCLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_INTERNAL_CALL_SYNCLAYER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x2155E050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetState = ::UnityEngine::AnimationState* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0x2155DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::UnityEngine::AnimationState* GetState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GETSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationState* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GETSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStateAtIndex = ::UnityEngine::AnimationState* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStateAtIndex { static constexpr ::std::uintptr_t rva = 0x2155E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStateAtIndex"; using Fn = Fn_GetStateAtIndex; };
    ::UnityEngine::AnimationState* GetStateAtIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GETSTATEATINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationState* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GETSTATEATINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStateCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStateCount { static constexpr ::std::uintptr_t rva = 0x2155E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStateCount"; using Fn = Fn_GetStateCount; };
    ::System::Int32 GetStateCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GETSTATECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GETSTATECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClip = ::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetClip { static constexpr ::std::uintptr_t rva = 0x2155E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClip"; using Fn = Fn_GetClip; };
    ::UnityEngine::AnimationClip* GetClip(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GETCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GETCLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_animatePhysics = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_animatePhysics { static constexpr ::std::uintptr_t rva = 0x2155E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_animatePhysics"; using Fn = Fn_get_animatePhysics; };
    ::System::Boolean get_animatePhysics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GET_ANIMATEPHYSICS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GET_ANIMATEPHYSICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_animatePhysics = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_animatePhysics { static constexpr ::std::uintptr_t rva = 0x2155E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_animatePhysics"; using Fn = Fn_set_animatePhysics; };
    ::System::Void set_animatePhysics(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_SET_ANIMATEPHYSICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_SET_ANIMATEPHYSICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_animateOnlyIfVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_animateOnlyIfVisible { static constexpr ::std::uintptr_t rva = 0x2155E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_animateOnlyIfVisible"; using Fn = Fn_get_animateOnlyIfVisible; };
    ::System::Boolean get_animateOnlyIfVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GET_ANIMATEONLYIFVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GET_ANIMATEONLYIFVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_animateOnlyIfVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_animateOnlyIfVisible { static constexpr ::std::uintptr_t rva = 0x2155E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_animateOnlyIfVisible"; using Fn = Fn_set_animateOnlyIfVisible; };
    ::System::Void set_animateOnlyIfVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_SET_ANIMATEONLYIFVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_SET_ANIMATEONLYIFVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cullingType = ::UnityEngine::AnimationCullingType (*)(void*, const ::MethodInfo*);
    struct Hook_get_cullingType { static constexpr ::std::uintptr_t rva = 0x2155E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cullingType"; using Fn = Fn_get_cullingType; };
    ::UnityEngine::AnimationCullingType get_cullingType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GET_CULLINGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCullingType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GET_CULLINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cullingType = ::System::Void (*)(void*, ::UnityEngine::AnimationCullingType, const ::MethodInfo*);
    struct Hook_set_cullingType { static constexpr ::std::uintptr_t rva = 0x2155E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cullingType"; using Fn = Fn_set_cullingType; };
    ::System::Void set_cullingType(::UnityEngine::AnimationCullingType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_SET_CULLINGTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCullingType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_SET_CULLINGTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_localBounds { static constexpr ::std::uintptr_t rva = 0x2155E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localBounds"; using Fn = Fn_get_localBounds; };
    ::UnityEngine::Bounds get_localBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GET_LOCALBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GET_LOCALBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_localBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_set_localBounds { static constexpr ::std::uintptr_t rva = 0x2155E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localBounds"; using Fn = Fn_set_localBounds; };
    ::System::Void set_localBounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_SET_LOCALBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_SET_LOCALBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INTERNAL_get_localBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_INTERNAL_get_localBounds { static constexpr ::std::uintptr_t rva = 0x2155E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INTERNAL_get_localBounds"; using Fn = Fn_INTERNAL_get_localBounds; };
    ::System::Void INTERNAL_get_localBounds(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_INTERNAL_GET_LOCALBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_INTERNAL_GET_LOCALBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INTERNAL_set_localBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_INTERNAL_set_localBounds { static constexpr ::std::uintptr_t rva = 0x2155E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INTERNAL_set_localBounds"; using Fn = Fn_INTERNAL_set_localBounds; };
    ::System::Void INTERNAL_set_localBounds(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_INTERNAL_SET_LOCALBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_INTERNAL_SET_LOCALBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableFeatureAnimationLightweightDeactivate = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enableFeatureAnimationLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0x2155E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableFeatureAnimationLightweightDeactivate"; using Fn = Fn_get_enableFeatureAnimationLightweightDeactivate; };
    static ::System::Boolean get_enableFeatureAnimationLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_GET_ENABLEFEATUREANIMATIONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_GET_ENABLEFEATUREANIMATIONLIGHTWEIGHTDEACTIVATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_enableFeatureAnimationLightweightDeactivate = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableFeatureAnimationLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0x2155E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableFeatureAnimationLightweightDeactivate"; using Fn = Fn_set_enableFeatureAnimationLightweightDeactivate; };
    static ::System::Void set_enableFeatureAnimationLightweightDeactivate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATION_SET_ENABLEFEATUREANIMATIONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATION_SET_ENABLEFEATUREANIMATIONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Animation) == 0x18, "Animation size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
