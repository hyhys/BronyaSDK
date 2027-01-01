#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC7A50)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0xFDC71C0)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_CREATELAYERMIXER_OFFSET UNITYSDK_OFFSET(0xFDC7290)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_UNITYENGINE_TIMELINE_ILAYERABLE_SHOWDEFAULTLAYEREDTRACKCOMMANDS_OFFSET UNITYSDK_OFFSET(0xFDC7350)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDC7390)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_ONCREATECLIP_OFFSET UNITYSDK_OFFSET(0xFDC7630)

namespace RPGTools::Timeline {
namespace offsets {
struct PlayScreenTransferTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50115u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC7A50u;
    static constexpr ::std::uintptr_t kRva_CreateTrackMixer = 0xFDC71C0u;
    static constexpr int kSlot_CreateTrackMixer = 26;
    static constexpr ::std::uintptr_t kRva_CreateLayerMixer = 0xFDC7290u;
    static constexpr int kSlot_CreateLayerMixer = 38;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands = 0xFDC7350u;
    static constexpr int kSlot_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands = 39;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDC7390u;
    static constexpr int kSlot_CreatePlayable = 35;
    static constexpr ::std::uintptr_t kRva_OnCreateClip = 0xFDC7630u;
    static constexpr int kSlot_OnCreateClip = 33;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayScreenTransferTrack_TypeDefinitionIndex = 50115u;
#pragma pack(push, 1)
class PlayScreenTransferTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateTrackMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrackMixer { static constexpr ::std::uintptr_t rva = 0xFDC71C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateTrackMixer"; using Fn = Fn_CreateTrackMixer; };
    ::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_CREATETRACKMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_CREATETRACKMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_CreateLayerMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateLayerMixer { static constexpr ::std::uintptr_t rva = 0xFDC7290u; static constexpr int slot = 38; static constexpr ::std::string_view name = "CreateLayerMixer"; using Fn = Fn_CreateLayerMixer; };
    ::UnityEngine::Playables::Playable CreateLayerMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_CREATELAYERMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_CREATELAYERMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateLayerMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3);
    }
    using Fn_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands { static constexpr ::std::uintptr_t rva = 0xFDC7350u; static constexpr int slot = 39; static constexpr ::std::string_view name = "UnityEngine.Timeline.ILayerable.ShowDefaultLayeredTrackCommands"; using Fn = Fn_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands; };
    ::System::Boolean UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_UNITYENGINE_TIMELINE_ILAYERABLE_SHOWDEFAULTLAYEREDTRACKCOMMANDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_UNITYENGINE_TIMELINE_ILAYERABLE_SHOWDEFAULTLAYEREDTRACKCOMMANDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDC7390u; static constexpr int slot = 35; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Timeline::TimelineClip* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Timeline::TimelineClip* a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2, a3);
    }
    using Fn_OnCreateClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_OnCreateClip { static constexpr ::std::uintptr_t rva = 0xFDC7630u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnCreateClip"; using Fn = Fn_OnCreateClip; };
    ::System::Void OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_ONCREATECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERTRACK_ONCREATECLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayScreenTransferTrack) == 0xC8, "PlayScreenTransferTrack size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
