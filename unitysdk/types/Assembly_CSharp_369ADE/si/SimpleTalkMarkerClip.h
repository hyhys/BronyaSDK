#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/do/DontHidePanelType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SimpleTalkBlackMaskColor.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_SIMPLETALKMARKERCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDED1A0)
#define RPGTOOLS_TIMELINE_SIMPLETALKMARKERCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDED010)
#define RPGTOOLS_TIMELINE_SIMPLETALKMARKERCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDED020)

namespace RPGTools::Timeline {
namespace offsets {
struct SimpleTalkMarkerClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50130u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HideAll = 0x18u;
    static constexpr ::std::size_t kField_DontHidePanels = 0x1Cu;
    static constexpr ::std::size_t kField_BlackMask = 0x20u;
    static constexpr ::std::size_t kField_BlackMaskColor = 0x24u;
    static constexpr ::std::size_t kField_NeedFadeBlackMask = 0x28u;
    static constexpr ::std::size_t kField_BlackMaskFadeDuration = 0x2Cu;
    static constexpr ::std::size_t kField_ReferenceOptionTalkID = 0x30u;
    static constexpr ::std::size_t kField_template_ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDED1A0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDED010u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDED020u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleTalkMarkerClip_TypeDefinitionIndex = 50130u;
#pragma pack(push, 1)
class SimpleTalkMarkerClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::Boolean HideAll; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPGTools::Timeline::DontHidePanelType DontHidePanels; // 0x1C
    ::System::Boolean BlackMask; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::SimpleTalkBlackMaskColor BlackMaskColor; // 0x24
    ::System::Boolean NeedFadeBlackMask; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single BlackMaskFadeDuration; // 0x2C
    ::System::UInt32 ReferenceOptionTalkID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPGTools::Timeline::SimpleTalkMarkerBehaviour* template_; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDED1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SIMPLETALKMARKERCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SIMPLETALKMARKERCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDED010u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SIMPLETALKMARKERCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SIMPLETALKMARKERCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDED020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SIMPLETALKMARKERCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SIMPLETALKMARKERCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleTalkMarkerClip) == 0x40, "SimpleTalkMarkerClip size mismatch");
static_assert(offsetof(SimpleTalkMarkerClip, HideAll) == 0x18, "SimpleTalkMarkerClip.HideAll offset mismatch");
static_assert(offsetof(SimpleTalkMarkerClip, DontHidePanels) == 0x1C, "SimpleTalkMarkerClip.DontHidePanels offset mismatch");
static_assert(offsetof(SimpleTalkMarkerClip, BlackMask) == 0x20, "SimpleTalkMarkerClip.BlackMask offset mismatch");
static_assert(offsetof(SimpleTalkMarkerClip, BlackMaskColor) == 0x24, "SimpleTalkMarkerClip.BlackMaskColor offset mismatch");
static_assert(offsetof(SimpleTalkMarkerClip, NeedFadeBlackMask) == 0x28, "SimpleTalkMarkerClip.NeedFadeBlackMask offset mismatch");
static_assert(offsetof(SimpleTalkMarkerClip, BlackMaskFadeDuration) == 0x2C, "SimpleTalkMarkerClip.BlackMaskFadeDuration offset mismatch");
static_assert(offsetof(SimpleTalkMarkerClip, ReferenceOptionTalkID) == 0x30, "SimpleTalkMarkerClip.ReferenceOptionTalkID offset mismatch");
static_assert(offsetof(SimpleTalkMarkerClip, template_) == 0x38, "SimpleTalkMarkerClip.template_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
