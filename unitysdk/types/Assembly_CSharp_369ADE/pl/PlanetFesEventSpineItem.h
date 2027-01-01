#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesEventSpineItemType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PLANETFESEVENTSPINEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEF9DBA0)
#define RPG_CLIENT_PLANETFESEVENTSPINEITEM_SHOWRANDOMSPINEANIM_OFFSET UNITYSDK_OFFSET(0xEF9CF50)
#define RPG_CLIENT_PLANETFESEVENTSPINEITEM_SHOWSPINEANIM_OFFSET UNITYSDK_OFFSET(0xEF9D200)
#define RPG_CLIENT_PLANETFESEVENTSPINEITEM_ISFADEANIMPLAYING_OFFSET UNITYSDK_OFFSET(0xEF9D2A0)
#define RPG_CLIENT_PLANETFESEVENTSPINEITEM_SHOWFADEIN_OFFSET UNITYSDK_OFFSET(0xEF9D570)
#define RPG_CLIENT_PLANETFESEVENTSPINEITEM_SHOWFADEOUT_OFFSET UNITYSDK_OFFSET(0xEF9D950)
#define RPG_CLIENT_PLANETFESEVENTSPINEITEM_STOPALLTIMELINE_OFFSET UNITYSDK_OFFSET(0xEF9D870)
#define RPG_CLIENT_PLANETFESEVENTSPINEITEM_ISTIMELINEPLAYING_OFFSET UNITYSDK_OFFSET(0xEF9D4D0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesEventSpineItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69610u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemType = 0x18u;
    static constexpr ::std::size_t kField_SpineTarget = 0x20u;
    static constexpr ::std::size_t kField_SpineAnimLoop = 0x28u;
    static constexpr ::std::size_t kField_FadeOutWaitTime = 0x2Cu;
    static constexpr ::std::size_t kField_Animation = 0x30u;
    static constexpr ::std::size_t kField_FadeInAnimations = 0x38u;
    static constexpr ::std::size_t kField_FadeOutAnimations = 0x40u;
    static constexpr ::std::size_t kField_FadeInDirectors = 0x48u;
    static constexpr ::std::size_t kField_FadeOutDirectors = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF9DBA0u;
    static constexpr ::std::uintptr_t kRva_ShowRandomSpineAnim = 0xEF9CF50u;
    static constexpr ::std::uintptr_t kRva_ShowSpineAnim = 0xEF9D200u;
    static constexpr ::std::uintptr_t kRva_IsFadeAnimPlaying = 0xEF9D2A0u;
    static constexpr ::std::uintptr_t kRva_ShowFadeIn = 0xEF9D570u;
    static constexpr ::std::uintptr_t kRva_ShowFadeOut = 0xEF9D950u;
    static constexpr ::std::uintptr_t kRva_m_StopAllTimeline = 0xEF9D870u;
    static constexpr ::std::uintptr_t kRva_m_IsTimelinePlaying = 0xEF9D4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesEventSpineItem_TypeDefinitionIndex = 69610u;
#pragma pack(push, 1)
class PlanetFesEventSpineItem : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::PlanetFesEventSpineItemType ItemType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Spine::Unity::SkeletonGraphic* SpineTarget; // 0x20
    ::System::Boolean SpineAnimLoop; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single FadeOutWaitTime; // 0x2C
    ::UnityEngine::Animation* Animation; // 0x30
    ::Il2CppArray<::System::String*>* FadeInAnimations; // 0x38
    ::Il2CppArray<::System::String*>* FadeOutAnimations; // 0x40
    ::Il2CppArray<::UnityEngine::Playables::PlayableDirector*>* FadeInDirectors; // 0x48
    ::Il2CppArray<::UnityEngine::Playables::PlayableDirector*>* FadeOutDirectors; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF9DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESEVENTSPINEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESEVENTSPINEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowRandomSpineAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowRandomSpineAnim { static constexpr ::std::uintptr_t rva = 0xEF9CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRandomSpineAnim"; using Fn = Fn_ShowRandomSpineAnim; };
    ::System::Void ShowRandomSpineAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESEVENTSPINEITEM_SHOWRANDOMSPINEANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESEVENTSPINEITEM_SHOWRANDOMSPINEANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowSpineAnim = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowSpineAnim { static constexpr ::std::uintptr_t rva = 0xEF9D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSpineAnim"; using Fn = Fn_ShowSpineAnim; };
    ::System::Void ShowSpineAnim(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESEVENTSPINEITEM_SHOWSPINEANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESEVENTSPINEITEM_SHOWSPINEANIM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsFadeAnimPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFadeAnimPlaying { static constexpr ::std::uintptr_t rva = 0xEF9D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFadeAnimPlaying"; using Fn = Fn_IsFadeAnimPlaying; };
    ::System::Boolean IsFadeAnimPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESEVENTSPINEITEM_ISFADEANIMPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESEVENTSPINEITEM_ISFADEANIMPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowFadeIn = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowFadeIn { static constexpr ::std::uintptr_t rva = 0xEF9D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowFadeIn"; using Fn = Fn_ShowFadeIn; };
    ::System::Void ShowFadeIn(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESEVENTSPINEITEM_SHOWFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESEVENTSPINEITEM_SHOWFADEIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowFadeOut = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowFadeOut { static constexpr ::std::uintptr_t rva = 0xEF9D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowFadeOut"; using Fn = Fn_ShowFadeOut; };
    ::System::Void ShowFadeOut(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESEVENTSPINEITEM_SHOWFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESEVENTSPINEITEM_SHOWFADEOUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_StopAllTimeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopAllTimeline { static constexpr ::std::uintptr_t rva = 0xEF9D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopAllTimeline"; using Fn = Fn_m_StopAllTimeline; };
    ::System::Void m_StopAllTimeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESEVENTSPINEITEM_STOPALLTIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESEVENTSPINEITEM_STOPALLTIMELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsTimelinePlaying = ::System::Boolean (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_m_IsTimelinePlaying { static constexpr ::std::uintptr_t rva = 0xEF9D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTimelinePlaying"; using Fn = Fn_m_IsTimelinePlaying; };
    ::System::Boolean m_IsTimelinePlaying(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESEVENTSPINEITEM_ISTIMELINEPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESEVENTSPINEITEM_ISTIMELINEPLAYING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesEventSpineItem) == 0x58, "PlanetFesEventSpineItem size mismatch");
static_assert(offsetof(PlanetFesEventSpineItem, ItemType) == 0x18, "PlanetFesEventSpineItem.ItemType offset mismatch");
static_assert(offsetof(PlanetFesEventSpineItem, SpineTarget) == 0x20, "PlanetFesEventSpineItem.SpineTarget offset mismatch");
static_assert(offsetof(PlanetFesEventSpineItem, SpineAnimLoop) == 0x28, "PlanetFesEventSpineItem.SpineAnimLoop offset mismatch");
static_assert(offsetof(PlanetFesEventSpineItem, FadeOutWaitTime) == 0x2C, "PlanetFesEventSpineItem.FadeOutWaitTime offset mismatch");
static_assert(offsetof(PlanetFesEventSpineItem, Animation) == 0x30, "PlanetFesEventSpineItem.Animation offset mismatch");
static_assert(offsetof(PlanetFesEventSpineItem, FadeInAnimations) == 0x38, "PlanetFesEventSpineItem.FadeInAnimations offset mismatch");
static_assert(offsetof(PlanetFesEventSpineItem, FadeOutAnimations) == 0x40, "PlanetFesEventSpineItem.FadeOutAnimations offset mismatch");
static_assert(offsetof(PlanetFesEventSpineItem, FadeInDirectors) == 0x48, "PlanetFesEventSpineItem.FadeInDirectors offset mismatch");
static_assert(offsetof(PlanetFesEventSpineItem, FadeOutDirectors) == 0x50, "PlanetFesEventSpineItem.FadeOutDirectors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
