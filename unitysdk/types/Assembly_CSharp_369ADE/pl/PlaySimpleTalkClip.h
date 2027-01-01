#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlaySimpleTalkClip__UseTextOptionEnum.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SimpleTalkBlackMaskColor.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC8A10)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_DOCHBJKNFLP_OFFSET UNITYSDK_OFFSET(0xFDC8790)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDC87D0)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_KAMCJLKDKCO_OFFSET UNITYSDK_OFFSET(0xFDC89C0)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDC8A00)

namespace RPGTools::Timeline {
namespace offsets {
struct PlaySimpleTalkClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50121u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimelineClip = 0x18u;
    static constexpr ::std::size_t kField_ShowMouthAssetCheck = 0x20u;
    static constexpr ::std::size_t kField_UseTextOption = 0x24u;
    static constexpr ::std::size_t kField_Config = 0x28u;
    static constexpr ::std::size_t kField_Style = 0x30u;
    static constexpr ::std::size_t kField_BlackMask = 0x38u;
    static constexpr ::std::size_t kField_BlackMaskColor = 0x3Cu;
    static constexpr ::std::size_t kField_NeedFadeBlackMask = 0x40u;
    static constexpr ::std::size_t kField_BlackMaskFadeDuration = 0x44u;
    static constexpr ::std::size_t kField_ProtectByVoice = 0x48u;
    static constexpr ::std::size_t kField_ForceToNextOnProtectEnd = 0x49u;
    static constexpr ::std::size_t kField_HaveProtectTime = 0x4Au;
    static constexpr ::std::size_t kField_UniqueName = 0x50u;
    static constexpr ::std::size_t kField_Use3DVoice = 0x58u;
    static constexpr ::std::size_t kField_UseDiscussionMouthTalk = 0x59u;
    static constexpr ::std::size_t kField_template_ = 0x60u;
    static constexpr ::std::size_t kField_MouthInfo = 0x68u;
    static constexpr ::std::size_t kField_Duration = 0x70u;
    static constexpr ::std::size_t kField_AutoEnd = 0x74u;
    static constexpr ::std::size_t kField_m_BehaviourRef = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC8A10u;
    static constexpr ::std::uintptr_t kRva_DOCHBJKNFLP = 0xFDC8790u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDC87D0u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_KAMCJLKDKCO = 0xFDC89C0u;
    static constexpr int kSlot_KAMCJLKDKCO = 10;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDC8A00u;
    static constexpr int kSlot_get_clipCaps = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaySimpleTalkClip_TypeDefinitionIndex = 50121u;
#pragma pack(push, 1)
class PlaySimpleTalkClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    using UseTextOptionEnum = ::RPGTools::Timeline::PlaySimpleTalkClip__UseTextOptionEnum;
    ::UnityEngine::Timeline::TimelineClip* TimelineClip; // 0x18
    ::System::Boolean ShowMouthAssetCheck; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPGTools::Timeline::PlaySimpleTalkClip__UseTextOptionEnum UseTextOption; // 0x24
    ::RPG::GameCore::SimpleTalkInfo* Config; // 0x28
    ::RPG::GameCore::SimpleTalkStyle* Style; // 0x30
    ::System::Boolean BlackMask; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::GameCore::SimpleTalkBlackMaskColor BlackMaskColor; // 0x3C
    ::System::Boolean NeedFadeBlackMask; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single BlackMaskFadeDuration; // 0x44
    ::System::Boolean ProtectByVoice; // 0x48
    ::System::Boolean ForceToNextOnProtectEnd; // 0x49
    ::System::Boolean HaveProtectTime; // 0x4A
    ::std::uint8_t _pad_0x4B[0x5];
    ::System::String* UniqueName; // 0x50
    ::System::Boolean Use3DVoice; // 0x58
    ::System::Boolean UseDiscussionMouthTalk; // 0x59
    ::std::uint8_t _pad_0x5A[0x6];
    ::RPGTools::Timeline::PlaySimpleTalkBehaviour* template_; // 0x60
    ::RPGTools::Timeline::MouthInfo* MouthInfo; // 0x68
    ::System::Single Duration; // 0x70
    ::System::Boolean AutoEnd; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::RPGTools::Timeline::PlaySimpleTalkBehaviour* m_BehaviourRef; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOCHBJKNFLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOCHBJKNFLP { static constexpr ::std::uintptr_t rva = 0xFDC8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCHBJKNFLP"; using Fn = Fn_DOCHBJKNFLP; };
    ::System::Void DOCHBJKNFLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_DOCHBJKNFLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_DOCHBJKNFLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDC87D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_KAMCJLKDKCO = ::RPG::GameCore::SimpleTalkInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_KAMCJLKDKCO { static constexpr ::std::uintptr_t rva = 0xFDC89C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KAMCJLKDKCO"; using Fn = Fn_KAMCJLKDKCO; };
    ::RPG::GameCore::SimpleTalkInfo* KAMCJLKDKCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_KAMCJLKDKCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SimpleTalkInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_KAMCJLKDKCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SimpleTalkInfo* CallVirtual_KAMCJLKDKCO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SimpleTalkInfo*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDC8A00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaySimpleTalkClip) == 0x80, "PlaySimpleTalkClip size mismatch");
static_assert(offsetof(PlaySimpleTalkClip, TimelineClip) == 0x18, "PlaySimpleTalkClip.TimelineClip offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, ShowMouthAssetCheck) == 0x20, "PlaySimpleTalkClip.ShowMouthAssetCheck offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, UseTextOption) == 0x24, "PlaySimpleTalkClip.UseTextOption offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, Config) == 0x28, "PlaySimpleTalkClip.Config offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, Style) == 0x30, "PlaySimpleTalkClip.Style offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, BlackMask) == 0x38, "PlaySimpleTalkClip.BlackMask offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, BlackMaskColor) == 0x3C, "PlaySimpleTalkClip.BlackMaskColor offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, NeedFadeBlackMask) == 0x40, "PlaySimpleTalkClip.NeedFadeBlackMask offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, BlackMaskFadeDuration) == 0x44, "PlaySimpleTalkClip.BlackMaskFadeDuration offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, ProtectByVoice) == 0x48, "PlaySimpleTalkClip.ProtectByVoice offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, ForceToNextOnProtectEnd) == 0x49, "PlaySimpleTalkClip.ForceToNextOnProtectEnd offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, HaveProtectTime) == 0x4A, "PlaySimpleTalkClip.HaveProtectTime offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, UniqueName) == 0x50, "PlaySimpleTalkClip.UniqueName offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, Use3DVoice) == 0x58, "PlaySimpleTalkClip.Use3DVoice offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, UseDiscussionMouthTalk) == 0x59, "PlaySimpleTalkClip.UseDiscussionMouthTalk offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, template_) == 0x60, "PlaySimpleTalkClip.template_ offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, MouthInfo) == 0x68, "PlaySimpleTalkClip.MouthInfo offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, Duration) == 0x70, "PlaySimpleTalkClip.Duration offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, AutoEnd) == 0x74, "PlaySimpleTalkClip.AutoEnd offset mismatch");
static_assert(offsetof(PlaySimpleTalkClip, m_BehaviourRef) == 0x78, "PlaySimpleTalkClip.m_BehaviourRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
