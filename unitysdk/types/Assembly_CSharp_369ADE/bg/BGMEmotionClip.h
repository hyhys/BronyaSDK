#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventClip.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5FFC0)
#define RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONCLIP_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD5FE40)
#define RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD5FE50)

namespace RPGTools::Timeline::Audio {
namespace offsets {
struct BGMEmotionClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50743u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_template_ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5FFC0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = 0xFD5FE40u;
    static constexpr int kSlot_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD5FE50u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGMEmotionClip_TypeDefinitionIndex = 50743u;
#pragma pack(push, 1)
class BGMEmotionClip : public ::RPGTools::Timeline::CustomEventClip {
public:
    ::RPGTools::Timeline::Audio::BGMEmotionBehaviour* template_; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD5FE40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UnityEngine.Timeline.ITimelineClipAsset.get_clipCaps"; using Fn = Fn_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONCLIP_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONCLIP_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD5FE50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGMEmotionClip) == 0x30, "BGMEmotionClip size mismatch");
static_assert(offsetof(BGMEmotionClip, template_) == 0x28, "BGMEmotionClip.template_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Audio
