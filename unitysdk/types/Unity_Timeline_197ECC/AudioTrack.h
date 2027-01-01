#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define UNITYENGINE_TIMELINE_AUDIOTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0x2152C090)
#define UNITYENGINE_TIMELINE_AUDIOTRACK_CREATECLIP_OFFSET UNITYSDK_OFFSET(0x2152AB50)
#define UNITYENGINE_TIMELINE_AUDIOTRACK_COMPILECLIPS_OFFSET UNITYSDK_OFFSET(0x2152B0F0)
#define UNITYENGINE_TIMELINE_AUDIOTRACK_GET_OUTPUTS_OFFSET UNITYSDK_OFFSET(0x2152BF90)
#define UNITYENGINE_TIMELINE_AUDIOTRACK_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x2152C010)

namespace UnityEngine::Timeline {
namespace offsets {
struct AudioTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40397u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackProperties = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2152C090u;
    static constexpr ::std::uintptr_t kRva_CreateClip = 0x2152AB50u;
    static constexpr ::std::uintptr_t kRva_CompileClips = 0x2152B0F0u;
    static constexpr int kSlot_CompileClips = 28;
    static constexpr ::std::uintptr_t kRva_get_outputs = 0x2152BF90u;
    static constexpr int kSlot_get_outputs = 8;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x2152C010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioTrack_TypeDefinitionIndex = 40397u;
#pragma pack(push, 1)
class AudioTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
    using _get_outputs_d_u_4 = ::UnityEngine::Timeline::AudioTrack___get_outputs_d_u_4;
    ::UnityEngine::Timeline::AudioMixerProperties* m_TrackProperties; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2152C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_AUDIOTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_AUDIOTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateClip = ::UnityEngine::Timeline::TimelineClip* (*)(void*, ::UnityEngine::AudioClip*, const ::MethodInfo*);
    struct Hook_CreateClip { static constexpr ::std::uintptr_t rva = 0x2152AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClip"; using Fn = Fn_CreateClip; };
    ::UnityEngine::Timeline::TimelineClip* CreateClip(::UnityEngine::AudioClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_AUDIOTRACK_CREATECLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, ::UnityEngine::AudioClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_AUDIOTRACK_CREATECLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompileClips = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompileClips { static constexpr ::std::uintptr_t rva = 0x2152B0F0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "CompileClips"; using Fn = Fn_CompileClips; };
    ::UnityEngine::Playables::Playable CompileClips(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_AUDIOTRACK_COMPILECLIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_AUDIOTRACK_COMPILECLIPS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CompileClips(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2, a3, a4);
    }
    using Fn_get_outputs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_outputs { static constexpr ::std::uintptr_t rva = 0x2152BF90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_outputs"; using Fn = Fn_get_outputs; };
    ::Il2CppObject* get_outputs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_AUDIOTRACK_GET_OUTPUTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_AUDIOTRACK_GET_OUTPUTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_outputs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x2152C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_AUDIOTRACK_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_AUDIOTRACK_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioTrack) == 0xD0, "AudioTrack size mismatch");
static_assert(offsetof(AudioTrack, m_TrackProperties) == 0xC8, "AudioTrack.m_TrackProperties offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
