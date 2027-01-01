#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD92180)
#define RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_GET_CHARACTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFD91FD0)
#define RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_SET_CHARACTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFD91FE0)
#define RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD91FF0)
#define RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD92000)

namespace RPGTools::Timeline {
namespace offsets {
struct EmoEyeCtrlTimelineClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50000u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CharacterUniqueName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_emoEyeCtrlOffsetData = 0x20u;
    static constexpr ::std::size_t kField_ShakeData = 0x28u;
    static constexpr ::std::size_t kField_Duration = 0x30u;
    static constexpr ::std::size_t kField_Start = 0x34u;
    static constexpr ::std::size_t kField_End = 0x38u;
    static constexpr ::std::size_t kField_EyeCtrl = 0x40u;
    static constexpr ::std::size_t kField_template_ = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD92180u;
    static constexpr ::std::uintptr_t kRva_get_CharacterUniqueName = 0xFD91FD0u;
    static constexpr ::std::uintptr_t kRva_set_CharacterUniqueName = 0xFD91FE0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD91FF0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD92000u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoEyeCtrlTimelineClip_TypeDefinitionIndex = 50000u;
#pragma pack(push, 1)
class EmoEyeCtrlTimelineClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* m_CharacterUniqueName_k_u_BackingField; // 0x18
    ::RPGTools::Timeline::EmoEyeCtrlOffsetData* emoEyeCtrlOffsetData; // 0x20
    ::RPGTools::Timeline::EmoEyeCtrlShakeData* ShakeData; // 0x28
    ::System::Single Duration; // 0x30
    ::System::Single Start; // 0x34
    ::System::Single End; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::EmoEyeCtrl* EyeCtrl; // 0x40
    ::RPGTools::Timeline::EmoEyeCtrlTimelineBehaviour* template_; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD92180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterUniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterUniqueName { static constexpr ::std::uintptr_t rva = 0xFD91FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterUniqueName"; using Fn = Fn_get_CharacterUniqueName; };
    ::System::String* get_CharacterUniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_GET_CHARACTERUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_GET_CHARACTERUNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterUniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CharacterUniqueName { static constexpr ::std::uintptr_t rva = 0xFD91FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterUniqueName"; using Fn = Fn_set_CharacterUniqueName; };
    ::System::Void set_CharacterUniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_SET_CHARACTERUNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_SET_CHARACTERUNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD91FF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD92000u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLTIMELINECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoEyeCtrlTimelineClip) == 0x50, "EmoEyeCtrlTimelineClip size mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineClip, m_CharacterUniqueName_k_u_BackingField) == 0x18, "EmoEyeCtrlTimelineClip.m_CharacterUniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineClip, emoEyeCtrlOffsetData) == 0x20, "EmoEyeCtrlTimelineClip.emoEyeCtrlOffsetData offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineClip, ShakeData) == 0x28, "EmoEyeCtrlTimelineClip.ShakeData offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineClip, Duration) == 0x30, "EmoEyeCtrlTimelineClip.Duration offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineClip, Start) == 0x34, "EmoEyeCtrlTimelineClip.Start offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineClip, End) == 0x38, "EmoEyeCtrlTimelineClip.End offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineClip, EyeCtrl) == 0x40, "EmoEyeCtrlTimelineClip.EyeCtrl offset mismatch");
static_assert(offsetof(EmoEyeCtrlTimelineClip, template_) == 0x48, "EmoEyeCtrlTimelineClip.template_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
