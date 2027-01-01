#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x20EA1AF0)
#define SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0x20EA12E0)
#define SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x20EA1430)
#define SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_ONDIRECTORSTOPPED_OFFSET UNITYSDK_OFFSET(0x20EA1500)
#define SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x20EA15C0)
#define SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_SETSKELETONSCALEFROMFLIP_OFFSET UNITYSDK_OFFSET(0x20EA1A90)
#define SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_ONSTOP_OFFSET UNITYSDK_OFFSET(0x20EA1510)

namespace Spine::Unity::Playables {
namespace offsets {
struct SpineSkeletonFlipMixerBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47769u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playableHandle = 0x10u;
    static constexpr ::std::size_t kField_director = 0x18u;
    static constexpr ::std::size_t kField_baseScaleY = 0x20u;
    static constexpr ::std::size_t kField_m_FirstFrameHappened = 0x24u;
    static constexpr ::std::size_t kField_baseScaleX = 0x28u;
    static constexpr ::std::size_t kField_originalScaleY = 0x2Cu;
    static constexpr ::std::size_t kField_originalScaleX = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EA1AF0u;
    static constexpr ::std::uintptr_t kRva_OnPlayableCreate = 0x20EA12E0u;
    static constexpr int kSlot_OnPlayableCreate = 15;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0x20EA1430u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_OnDirectorStopped = 0x20EA1500u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x20EA15C0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_SetSkeletonScaleFromFlip = 0x20EA1A90u;
    static constexpr ::std::uintptr_t kRva_OnStop = 0x20EA1510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineSkeletonFlipMixerBehaviour_TypeDefinitionIndex = 47769u;
#pragma pack(push, 1)
class SpineSkeletonFlipMixerBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::Spine::Unity::Playables::SpinePlayableHandleBase* playableHandle; // 0x10
    ::UnityEngine::Playables::PlayableDirector* director; // 0x18
    ::System::Single baseScaleY; // 0x20
    ::System::Boolean m_FirstFrameHappened; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single baseScaleX; // 0x28
    ::System::Single originalScaleY; // 0x2C
    ::System::Single originalScaleX; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EA1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayableCreate = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableCreate { static constexpr ::std::uintptr_t rva = 0x20EA12E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPlayableCreate"; using Fn = Fn_OnPlayableCreate; };
    ::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_ONPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_ONPLAYABLECREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableCreate(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0x20EA1430u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnDirectorStopped = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_OnDirectorStopped { static constexpr ::std::uintptr_t rva = 0x20EA1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDirectorStopped"; using Fn = Fn_OnDirectorStopped; };
    ::System::Void OnDirectorStopped(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_ONDIRECTORSTOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_ONDIRECTORSTOPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x20EA15C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_SetSkeletonScaleFromFlip = ::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSkeletonScaleFromFlip { static constexpr ::std::uintptr_t rva = 0x20EA1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkeletonScaleFromFlip"; using Fn = Fn_SetSkeletonScaleFromFlip; };
    ::System::Void SetSkeletonScaleFromFlip(::Spine::Skeleton* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_SETSKELETONSCALEFROMFLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_SETSKELETONSCALEFROMFLIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStop { static constexpr ::std::uintptr_t rva = 0x20EA1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStop"; using Fn = Fn_OnStop; };
    ::System::Void OnStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_ONSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINESKELETONFLIPMIXERBEHAVIOUR_ONSTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineSkeletonFlipMixerBehaviour) == 0x38, "SpineSkeletonFlipMixerBehaviour size mismatch");
static_assert(offsetof(SpineSkeletonFlipMixerBehaviour, playableHandle) == 0x10, "SpineSkeletonFlipMixerBehaviour.playableHandle offset mismatch");
static_assert(offsetof(SpineSkeletonFlipMixerBehaviour, director) == 0x18, "SpineSkeletonFlipMixerBehaviour.director offset mismatch");
static_assert(offsetof(SpineSkeletonFlipMixerBehaviour, baseScaleY) == 0x20, "SpineSkeletonFlipMixerBehaviour.baseScaleY offset mismatch");
static_assert(offsetof(SpineSkeletonFlipMixerBehaviour, m_FirstFrameHappened) == 0x24, "SpineSkeletonFlipMixerBehaviour.m_FirstFrameHappened offset mismatch");
static_assert(offsetof(SpineSkeletonFlipMixerBehaviour, baseScaleX) == 0x28, "SpineSkeletonFlipMixerBehaviour.baseScaleX offset mismatch");
static_assert(offsetof(SpineSkeletonFlipMixerBehaviour, originalScaleY) == 0x2C, "SpineSkeletonFlipMixerBehaviour.originalScaleY offset mismatch");
static_assert(offsetof(SpineSkeletonFlipMixerBehaviour, originalScaleX) == 0x30, "SpineSkeletonFlipMixerBehaviour.originalScaleX offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity::Playables
