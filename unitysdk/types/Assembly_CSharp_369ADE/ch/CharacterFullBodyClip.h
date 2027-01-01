#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD76BA0)
#define RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_GET_CHAINS_OFFSET UNITYSDK_OFFSET(0xFD76790)
#define RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD76950)
#define RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD76AD0)
#define RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xFD76AE0)
#define RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDURATION_OFFSET UNITYSDK_OFFSET(0xFD76B40)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterFullBodyClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49840u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Start = 0x18u;
    static constexpr ::std::size_t kField_End = 0x20u;
    static constexpr ::std::size_t kField_Config = 0x28u;
    static constexpr ::std::size_t kField_IsInitialized = 0x30u;
    static constexpr ::std::size_t kField_LeftArm = 0x38u;
    static constexpr ::std::size_t kField_RightArm = 0x40u;
    static constexpr ::std::size_t kField_LeftLeg = 0x48u;
    static constexpr ::std::size_t kField_RightLeg = 0x50u;
    static constexpr ::std::size_t kField_LeftArmBoneName = 0x58u;
    static constexpr ::std::size_t kField_RightArmBoneName = 0x60u;
    static constexpr ::std::size_t kField_LeftLegBoneName = 0x68u;
    static constexpr ::std::size_t kField_RightLegBoneName = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD76BA0u;
    static constexpr ::std::uintptr_t kRva_get_Chains = 0xFD76790u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD76950u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD76AD0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName = 0xFD76AE0u;
    static constexpr int kSlot_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName = 10;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration = 0xFD76B40u;
    static constexpr int kSlot_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterFullBodyClip_TypeDefinitionIndex = 49840u;
#pragma pack(push, 1)
class CharacterFullBodyClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::Double Start; // 0x18
    ::System::Double End; // 0x20
    ::BMDLLJPCEDN* Config; // 0x28
    ::System::Boolean IsInitialized; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPGTools::Timeline::CharacterFullBodyChainData* LeftArm; // 0x38
    ::RPGTools::Timeline::CharacterFullBodyChainData* RightArm; // 0x40
    ::RPGTools::Timeline::CharacterFullBodyChainData* LeftLeg; // 0x48
    ::RPGTools::Timeline::CharacterFullBodyChainData* RightLeg; // 0x50
    ::System::String* LeftArmBoneName; // 0x58
    ::System::String* RightArmBoneName; // 0x60
    ::System::String* LeftLegBoneName; // 0x68
    ::System::String* RightLegBoneName; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD76BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Chains = ::Il2CppArray<::RPGTools::Timeline::CharacterFullBodyChainData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chains { static constexpr ::std::uintptr_t rva = 0xFD76790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chains"; using Fn = Fn_get_Chains; };
    ::Il2CppArray<::RPGTools::Timeline::CharacterFullBodyChainData*>* get_Chains(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_GET_CHAINS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPGTools::Timeline::CharacterFullBodyChainData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_GET_CHAINS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD76950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD76AD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::String**, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName { static constexpr ::std::uintptr_t rva = 0xFD76AE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UnityEngine.Timeline.ICustomTimelineClipGUI.OverrideDisplayName"; using Fn = Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName; };
    ::System::Boolean UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName(::UnityEngine::Timeline::TimelineClip* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName(::UnityEngine::Timeline::TimelineClip* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::Double*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration { static constexpr ::std::uintptr_t rva = 0xFD76B40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UnityEngine.Timeline.ICustomTimelineClipGUI.OverrideDuration"; using Fn = Fn_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration; };
    ::System::Boolean UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration(::UnityEngine::Timeline::TimelineClip* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERFULLBODYCLIP_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDURATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDuration(::UnityEngine::Timeline::TimelineClip* a1, ::System::Double* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterFullBodyClip) == 0x78, "CharacterFullBodyClip size mismatch");
static_assert(offsetof(CharacterFullBodyClip, Start) == 0x18, "CharacterFullBodyClip.Start offset mismatch");
static_assert(offsetof(CharacterFullBodyClip, End) == 0x20, "CharacterFullBodyClip.End offset mismatch");
static_assert(offsetof(CharacterFullBodyClip, Config) == 0x28, "CharacterFullBodyClip.Config offset mismatch");
static_assert(offsetof(CharacterFullBodyClip, IsInitialized) == 0x30, "CharacterFullBodyClip.IsInitialized offset mismatch");
static_assert(offsetof(CharacterFullBodyClip, LeftArm) == 0x38, "CharacterFullBodyClip.LeftArm offset mismatch");
static_assert(offsetof(CharacterFullBodyClip, RightArm) == 0x40, "CharacterFullBodyClip.RightArm offset mismatch");
static_assert(offsetof(CharacterFullBodyClip, LeftLeg) == 0x48, "CharacterFullBodyClip.LeftLeg offset mismatch");
static_assert(offsetof(CharacterFullBodyClip, RightLeg) == 0x50, "CharacterFullBodyClip.RightLeg offset mismatch");
static_assert(offsetof(CharacterFullBodyClip, LeftArmBoneName) == 0x58, "CharacterFullBodyClip.LeftArmBoneName offset mismatch");
static_assert(offsetof(CharacterFullBodyClip, RightArmBoneName) == 0x60, "CharacterFullBodyClip.RightArmBoneName offset mismatch");
static_assert(offsetof(CharacterFullBodyClip, LeftLegBoneName) == 0x68, "CharacterFullBodyClip.LeftLegBoneName offset mismatch");
static_assert(offsetof(CharacterFullBodyClip, RightLegBoneName) == 0x70, "CharacterFullBodyClip.RightLegBoneName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
