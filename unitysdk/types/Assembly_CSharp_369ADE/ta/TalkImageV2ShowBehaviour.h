#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3D930)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFE3D500)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFE3D510)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFE3D520)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFE3D6E0)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_JFHJJOJEEHH_OFFSET UNITYSDK_OFFSET(0xFE3D780)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_MAPAKOMMCEF_OFFSET UNITYSDK_OFFSET(0xFE3D880)

namespace RPGTools::Timeline {
namespace offsets {
struct TalkImageV2ShowBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50297u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableTransform = 0x10u;
    static constexpr ::std::size_t kField_Position = 0x14u;
    static constexpr ::std::size_t kField_Rotation = 0x20u;
    static constexpr ::std::size_t kField_Scale = 0x2Cu;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Data = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3D930u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFE3D500u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFE3D510u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFE3D520u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFE3D6E0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_JFHJJOJEEHH = 0xFE3D780u;
    static constexpr ::std::uintptr_t kRva_MAPAKOMMCEF = 0xFE3D880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkImageV2ShowBehaviour_TypeDefinitionIndex = 50297u;
#pragma pack(push, 1)
class TalkImageV2ShowBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Boolean EnableTransform; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::Vector3 Position; // 0x14
    ::UnityEngine::Vector3 Rotation; // 0x20
    ::UnityEngine::Vector3 Scale; // 0x2C
    ::RPGTools::Timeline::TalkImageV2ShowClip* m_Clip_k_u_BackingField; // 0x38
    ::RPGTools::Timeline::TalkImageV2TransformData* m_Data; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::TalkImageV2ShowClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFE3D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::TalkImageV2ShowClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::TalkImageV2ShowClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::TalkImageV2ShowClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFE3D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::TalkImageV2ShowClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::TalkImageV2ShowClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFE3D520u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFE3D6E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_JFHJJOJEEHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHJJOJEEHH { static constexpr ::std::uintptr_t rva = 0xFE3D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFHJJOJEEHH"; using Fn = Fn_JFHJJOJEEHH; };
    ::System::Void JFHJJOJEEHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_JFHJJOJEEHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_JFHJJOJEEHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAPAKOMMCEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAPAKOMMCEF { static constexpr ::std::uintptr_t rva = 0xFE3D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAPAKOMMCEF"; using Fn = Fn_MAPAKOMMCEF; };
    ::System::Void MAPAKOMMCEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_MAPAKOMMCEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_MAPAKOMMCEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkImageV2ShowBehaviour) == 0x48, "TalkImageV2ShowBehaviour size mismatch");
static_assert(offsetof(TalkImageV2ShowBehaviour, EnableTransform) == 0x10, "TalkImageV2ShowBehaviour.EnableTransform offset mismatch");
static_assert(offsetof(TalkImageV2ShowBehaviour, Position) == 0x14, "TalkImageV2ShowBehaviour.Position offset mismatch");
static_assert(offsetof(TalkImageV2ShowBehaviour, Rotation) == 0x20, "TalkImageV2ShowBehaviour.Rotation offset mismatch");
static_assert(offsetof(TalkImageV2ShowBehaviour, Scale) == 0x2C, "TalkImageV2ShowBehaviour.Scale offset mismatch");
static_assert(offsetof(TalkImageV2ShowBehaviour, m_Clip_k_u_BackingField) == 0x38, "TalkImageV2ShowBehaviour.m_Clip_k_u_BackingField offset mismatch");
static_assert(offsetof(TalkImageV2ShowBehaviour, m_Data) == 0x40, "TalkImageV2ShowBehaviour.m_Data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
