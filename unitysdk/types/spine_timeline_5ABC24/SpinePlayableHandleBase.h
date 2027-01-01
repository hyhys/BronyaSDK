#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SPINE_UNITY_PLAYABLES_SPINEPLAYABLEHANDLEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E9CFB0)
#define SPINE_UNITY_PLAYABLES_SPINEPLAYABLEHANDLEBASE_ADD_ANIMATIONEVENTS_OFFSET UNITYSDK_OFFSET(0x20EA1160)
#define SPINE_UNITY_PLAYABLES_SPINEPLAYABLEHANDLEBASE_REMOVE_ANIMATIONEVENTS_OFFSET UNITYSDK_OFFSET(0x20EA11E0)
#define SPINE_UNITY_PLAYABLES_SPINEPLAYABLEHANDLEBASE_HANDLEEVENTS_OFFSET UNITYSDK_OFFSET(0x20EA1260)

namespace Spine::Unity::Playables {
namespace offsets {
struct SpinePlayableHandleBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47763u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimationEvents = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E9CFB0u;
    static constexpr ::std::uintptr_t kRva_add_AnimationEvents = 0x20EA1160u;
    static constexpr ::std::uintptr_t kRva_remove_AnimationEvents = 0x20EA11E0u;
    static constexpr ::std::uintptr_t kRva_HandleEvents = 0x20EA1260u;
    static constexpr int kSlot_HandleEvents = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpinePlayableHandleBase_TypeDefinitionIndex = 47763u;
#pragma pack(push, 1)
class SpinePlayableHandleBase : public ::UnityEngine::MonoBehaviour {
public:
    ::Spine::Unity::Playables::SpineEventDelegate* AnimationEvents; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E9CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEPLAYABLEHANDLEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEPLAYABLEHANDLEBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_AnimationEvents = ::System::Void (*)(void*, ::Spine::Unity::Playables::SpineEventDelegate*, const ::MethodInfo*);
    struct Hook_add_AnimationEvents { static constexpr ::std::uintptr_t rva = 0x20EA1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_AnimationEvents"; using Fn = Fn_add_AnimationEvents; };
    ::System::Void add_AnimationEvents(::Spine::Unity::Playables::SpineEventDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEPLAYABLEHANDLEBASE_ADD_ANIMATIONEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::Playables::SpineEventDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEPLAYABLEHANDLEBASE_ADD_ANIMATIONEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_AnimationEvents = ::System::Void (*)(void*, ::Spine::Unity::Playables::SpineEventDelegate*, const ::MethodInfo*);
    struct Hook_remove_AnimationEvents { static constexpr ::std::uintptr_t rva = 0x20EA11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_AnimationEvents"; using Fn = Fn_remove_AnimationEvents; };
    ::System::Void remove_AnimationEvents(::Spine::Unity::Playables::SpineEventDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEPLAYABLEHANDLEBASE_REMOVE_ANIMATIONEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::Playables::SpineEventDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEPLAYABLEHANDLEBASE_REMOVE_ANIMATIONEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleEvents = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HandleEvents { static constexpr ::std::uintptr_t rva = 0x20EA1260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HandleEvents"; using Fn = Fn_HandleEvents; };
    ::System::Void HandleEvents(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEPLAYABLEHANDLEBASE_HANDLEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEPLAYABLEHANDLEBASE_HANDLEEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleEvents(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpinePlayableHandleBase) == 0x20, "SpinePlayableHandleBase size mismatch");
static_assert(offsetof(SpinePlayableHandleBase, AnimationEvents) == 0x18, "SpinePlayableHandleBase.AnimationEvents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity::Playables
