#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gu/GuijiDiceRollClip__GuijiDiceRollResultType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDB0AB0)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDB0910)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDB0920)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_GET_EFFECTPATH_OFFSET UNITYSDK_OFFSET(0xFDB07C0)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_GET_WWISEEVENT_OFFSET UNITYSDK_OFFSET(0xFDB0860)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_GET_RESULTLOCALEULERANGLES_OFFSET UNITYSDK_OFFSET(0xFDB0300)

namespace RPGTools::Timeline {
namespace offsets {
struct GuijiDiceRollClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50020u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_ResultType = 0x20u;
    static constexpr ::std::size_t kField_BigSuccessLocalEulerAngles = 0x24u;
    static constexpr ::std::size_t kField_SuccessLocalEulerAngles = 0x30u;
    static constexpr ::std::size_t kField_MissLocalEulerAngles = 0x3Cu;
    static constexpr ::std::size_t kField_AreaName = 0x48u;
    static constexpr ::std::size_t kField_AnchorName = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDB0AB0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDB0910u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDB0920u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_get_EffectPath = 0xFDB07C0u;
    static constexpr ::std::uintptr_t kRva_get_WwiseEvent = 0xFDB0860u;
    static constexpr ::std::uintptr_t kRva_get_ResultLocalEulerAngles = 0xFDB0300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GuijiDiceRollClip_TypeDefinitionIndex = 50020u;
#pragma pack(push, 1)
class GuijiDiceRollClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    using GuijiDiceRollResultType = ::RPGTools::Timeline::GuijiDiceRollClip__GuijiDiceRollResultType;
    ::System::String* CharacterUniqueName; // 0x18
    ::RPGTools::Timeline::GuijiDiceRollClip__GuijiDiceRollResultType ResultType; // 0x20
    ::UnityEngine::Vector3 BigSuccessLocalEulerAngles; // 0x24
    ::UnityEngine::Vector3 SuccessLocalEulerAngles; // 0x30
    ::UnityEngine::Vector3 MissLocalEulerAngles; // 0x3C
    ::System::String* AreaName; // 0x48
    ::System::String* AnchorName; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDB0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDB0910u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDB0920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_EffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectPath { static constexpr ::std::uintptr_t rva = 0xFDB07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectPath"; using Fn = Fn_get_EffectPath; };
    ::System::String* get_EffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_GET_EFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_GET_EFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WwiseEvent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WwiseEvent { static constexpr ::std::uintptr_t rva = 0xFDB0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WwiseEvent"; using Fn = Fn_get_WwiseEvent; };
    ::System::String* get_WwiseEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_GET_WWISEEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_GET_WWISEEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultLocalEulerAngles = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultLocalEulerAngles { static constexpr ::std::uintptr_t rva = 0xFDB0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultLocalEulerAngles"; using Fn = Fn_get_ResultLocalEulerAngles; };
    ::UnityEngine::Vector3 get_ResultLocalEulerAngles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_GET_RESULTLOCALEULERANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLCLIP_GET_RESULTLOCALEULERANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GuijiDiceRollClip) == 0x58, "GuijiDiceRollClip size mismatch");
static_assert(offsetof(GuijiDiceRollClip, CharacterUniqueName) == 0x18, "GuijiDiceRollClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(GuijiDiceRollClip, ResultType) == 0x20, "GuijiDiceRollClip.ResultType offset mismatch");
static_assert(offsetof(GuijiDiceRollClip, BigSuccessLocalEulerAngles) == 0x24, "GuijiDiceRollClip.BigSuccessLocalEulerAngles offset mismatch");
static_assert(offsetof(GuijiDiceRollClip, SuccessLocalEulerAngles) == 0x30, "GuijiDiceRollClip.SuccessLocalEulerAngles offset mismatch");
static_assert(offsetof(GuijiDiceRollClip, MissLocalEulerAngles) == 0x3C, "GuijiDiceRollClip.MissLocalEulerAngles offset mismatch");
static_assert(offsetof(GuijiDiceRollClip, AreaName) == 0x48, "GuijiDiceRollClip.AreaName offset mismatch");
static_assert(offsetof(GuijiDiceRollClip, AnchorName) == 0x50, "GuijiDiceRollClip.AnchorName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
