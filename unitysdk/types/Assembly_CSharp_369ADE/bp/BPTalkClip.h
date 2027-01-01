#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD68850)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD685E0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xFD685F0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDURATION_OFFSET UNITYSDK_OFFSET(0xFD68660)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD686C0)

namespace RPGTools::Timeline::BattlePerform {
namespace offsets {
struct BPTalkClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50734u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x18u;
    static constexpr ::std::size_t kField_HaveProtectTime = 0x1Cu;
    static constexpr ::std::size_t kField_ProtectTime = 0x20u;
    static constexpr ::std::size_t kField_ProtectByVoice = 0x24u;
    static constexpr ::std::size_t kField_ForceToNextTime = 0x28u;
    static constexpr ::std::size_t kField_Style = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD68850u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD685E0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName = 0xFD685F0u;
    static constexpr int kSlot_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName = 10;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration = 0xFD68660u;
    static constexpr int kSlot_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration = 11;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD686C0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPTalkClip_TypeDefinitionIndex = 50734u;
#pragma pack(push, 1)
class BPTalkClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::UInt32 TalkSentenceID; // 0x18
    ::System::Boolean HaveProtectTime; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single ProtectTime; // 0x20
    ::System::Boolean ProtectByVoice; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single ForceToNextTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::SimpleTalkStyle* Style; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD68850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD685E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::String**, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName { static constexpr ::std::uintptr_t rva = 0xFD685F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UnityEngine.Timeline.ICustomTimelineClipGUI.OverrideDisplayName"; using Fn = Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName; };
    ::System::Boolean UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName(::UnityEngine::Timeline::TimelineClip* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName(::UnityEngine::Timeline::TimelineClip* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::Double*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration { static constexpr ::std::uintptr_t rva = 0xFD68660u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UnityEngine.Timeline.ICustomTimelineClipGUI.OverrideDuration"; using Fn = Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration; };
    ::System::Boolean UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration(::UnityEngine::Timeline::TimelineClip* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDURATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration(::UnityEngine::Timeline::TimelineClip* a1, ::System::Double* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD686C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPTALKCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPTalkClip) == 0x38, "BPTalkClip size mismatch");
static_assert(offsetof(BPTalkClip, TalkSentenceID) == 0x18, "BPTalkClip.TalkSentenceID offset mismatch");
static_assert(offsetof(BPTalkClip, HaveProtectTime) == 0x1C, "BPTalkClip.HaveProtectTime offset mismatch");
static_assert(offsetof(BPTalkClip, ProtectTime) == 0x20, "BPTalkClip.ProtectTime offset mismatch");
static_assert(offsetof(BPTalkClip, ProtectByVoice) == 0x24, "BPTalkClip.ProtectByVoice offset mismatch");
static_assert(offsetof(BPTalkClip, ForceToNextTime) == 0x28, "BPTalkClip.ForceToNextTime offset mismatch");
static_assert(offsetof(BPTalkClip, Style) == 0x30, "BPTalkClip.Style offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::BattlePerform
