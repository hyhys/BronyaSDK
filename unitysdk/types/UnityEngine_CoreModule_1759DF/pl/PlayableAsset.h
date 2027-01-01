#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define UNITYENGINE_PLAYABLES_PLAYABLEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x215B41A0)
#define UNITYENGINE_PLAYABLES_PLAYABLEASSET_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x215B3F80)
#define UNITYENGINE_PLAYABLES_PLAYABLEASSET_GET_OUTPUTS_OFFSET UNITYSDK_OFFSET(0x215B3FC0)
#define UNITYENGINE_PLAYABLES_PLAYABLEASSET_INTERNAL_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x215B3FF0)
#define UNITYENGINE_PLAYABLES_PLAYABLEASSET_INTERNAL_GETPLAYABLEASSETDURATION_OFFSET UNITYSDK_OFFSET(0x215B4110)

namespace UnityEngine::Playables {
namespace offsets {
struct PlayableAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4930u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B41A0u;
    static constexpr int kSlot_CreatePlayable = 4;
    static constexpr ::std::uintptr_t kRva_get_duration = 0x215B3F80u;
    static constexpr int kSlot_get_duration = 7;
    static constexpr ::std::uintptr_t kRva_get_outputs = 0x215B3FC0u;
    static constexpr int kSlot_get_outputs = 8;
    static constexpr ::std::uintptr_t kRva_Internal_CreatePlayable = 0x215B3FF0u;
    static constexpr ::std::uintptr_t kRva_Internal_GetPlayableAssetDuration = 0x215B4110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayableAsset_TypeDefinitionIndex = 4930u;
#pragma pack(push, 1)
class PlayableAsset : public ::UnityEngine::ScriptableObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_get_duration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0x215B3F80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Double get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEASSET_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEASSET_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_duration() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_outputs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_outputs { static constexpr ::std::uintptr_t rva = 0x215B3FC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_outputs"; using Fn = Fn_get_outputs; };
    ::Il2CppObject* get_outputs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEASSET_GET_OUTPUTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEASSET_GET_OUTPUTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_outputs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Internal_CreatePlayable = ::System::Void (*)(::UnityEngine::Playables::PlayableAsset*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_CreatePlayable { static constexpr ::std::uintptr_t rva = 0x215B3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CreatePlayable"; using Fn = Fn_Internal_CreatePlayable; };
    static ::System::Void Internal_CreatePlayable(::UnityEngine::Playables::PlayableAsset* a1, ::UnityEngine::Playables::PlayableGraph a2, ::UnityEngine::GameObject* a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEASSET_INTERNAL_CREATEPLAYABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableAsset*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEASSET_INTERNAL_CREATEPLAYABLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_GetPlayableAssetDuration = ::System::Void (*)(::UnityEngine::Playables::PlayableAsset*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_GetPlayableAssetDuration { static constexpr ::std::uintptr_t rva = 0x215B4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetPlayableAssetDuration"; using Fn = Fn_Internal_GetPlayableAssetDuration; };
    static ::System::Void Internal_GetPlayableAssetDuration(::UnityEngine::Playables::PlayableAsset* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEASSET_INTERNAL_GETPLAYABLEASSETDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableAsset*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEASSET_INTERNAL_GETPLAYABLEASSETDURATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayableAsset) == 0x18, "PlayableAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Playables
