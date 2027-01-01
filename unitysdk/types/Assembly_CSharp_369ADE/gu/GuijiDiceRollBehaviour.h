#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationClipPlayable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDB0900)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFDAF200)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFDAF210)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDAF220)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFDAFD70)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDAFFB0)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFDB02A0)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_AIBHFFGNAJA_OFFSET UNITYSDK_OFFSET(0xFDAF540)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_JIEEJKKNNNP_OFFSET UNITYSDK_OFFSET(0xFDAF620)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_PJBABIGBIFM_OFFSET UNITYSDK_OFFSET(0xFDAF6C0)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_HJIJNEFPEEN_OFFSET UNITYSDK_OFFSET(0xFDAF810)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_AALDGLIFGIC_OFFSET UNITYSDK_OFFSET(0xFDB01D0)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_AGPEAOPALBI_OFFSET UNITYSDK_OFFSET(0xFDB03B0)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_BCBAGPEIBDG_OFFSET UNITYSDK_OFFSET(0xFDB0400)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_OJBCPAFAMGP_OFFSET UNITYSDK_OFFSET(0xFDAFEB0)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_GMLKMFDNNFP_OFFSET UNITYSDK_OFFSET(0xFDB0540)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_GFMPKAGIMBI_OFFSET UNITYSDK_OFFSET(0xFDAFAF0)
#define RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0xFDAFF00)

namespace RPGTools::Timeline {
namespace offsets {
struct GuijiDiceRollBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50022u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Entity = 0x18u;
    static constexpr ::std::size_t kField_m_RootTrans = 0x20u;
    static constexpr ::std::size_t kField_m_ArtTrans = 0x28u;
    static constexpr ::std::size_t kField_m_Animator = 0x30u;
    static constexpr ::std::size_t kField_m_AnimationEvent = 0x38u;
    static constexpr ::std::size_t kField_m_ResultNode = 0x40u;
    static constexpr ::std::size_t kField_m_EffectController = 0x48u;
    static constexpr ::std::size_t kField_m_Playable = 0x50u;
    static constexpr ::std::size_t kField_m_FrameData = 0x60u;
    static constexpr ::std::size_t kField_m_AnimationClip = 0xA0u;
    static constexpr ::std::size_t kField_m_AnimationPlayable = 0xA8u;
    static constexpr ::std::size_t kField_m_AnimationGraph = 0xB8u;
    static constexpr ::std::size_t kField_m_TargetPosition = 0xC8u;
    static constexpr ::std::size_t kField_m_TargetRotation = 0xD4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDB0900u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFDAF200u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFDAF210u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDAF220u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFDAFD70u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDAFFB0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFDB02A0u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_AIBHFFGNAJA = 0xFDAF540u;
    static constexpr ::std::uintptr_t kRva_JIEEJKKNNNP = 0xFDAF620u;
    static constexpr ::std::uintptr_t kRva_PJBABIGBIFM = 0xFDAF6C0u;
    static constexpr ::std::uintptr_t kRva_HJIJNEFPEEN = 0xFDAF810u;
    static constexpr ::std::uintptr_t kRva_AALDGLIFGIC = 0xFDB01D0u;
    static constexpr ::std::uintptr_t kRva_AGPEAOPALBI = 0xFDB03B0u;
    static constexpr ::std::uintptr_t kRva_BCBAGPEIBDG = 0xFDB0400u;
    static constexpr ::std::uintptr_t kRva_OJBCPAFAMGP = 0xFDAFEB0u;
    static constexpr ::std::uintptr_t kRva_GMLKMFDNNFP = 0xFDB0540u;
    static constexpr ::std::uintptr_t kRva_GFMPKAGIMBI = 0xFDAFAF0u;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0xFDAFF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GuijiDiceRollBehaviour_TypeDefinitionIndex = 50022u;
#pragma pack(push, 1)
class GuijiDiceRollBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::GuijiDiceRollClip* m_Clip_k_u_BackingField; // 0x10
    ::RPG::GameCore::GameEntity* m_Entity; // 0x18
    ::UnityEngine::Transform* m_RootTrans; // 0x20
    ::UnityEngine::Transform* m_ArtTrans; // 0x28
    ::UnityEngine::Animator* m_Animator; // 0x30
    ::RPG::Client::RPGAnimationEvent* m_AnimationEvent; // 0x38
    ::UnityEngine::Transform* m_ResultNode; // 0x40
    ::OGBPMPBLDNK* m_EffectController; // 0x48
    ::UnityEngine::Playables::Playable m_Playable; // 0x50
    ::UnityEngine::Playables::FrameData m_FrameData; // 0x60
    ::UnityEngine::AnimationClip* m_AnimationClip; // 0xA0
    ::UnityEngine::Animations::AnimationClipPlayable m_AnimationPlayable; // 0xA8
    ::UnityEngine::Playables::PlayableGraph m_AnimationGraph; // 0xB8
    ::UnityEngine::Vector3 m_TargetPosition; // 0xC8
    ::UnityEngine::Quaternion m_TargetRotation; // 0xD4
    ::std::uint8_t _tail_pad_0xE4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDB0900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::GuijiDiceRollClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFDAF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::GuijiDiceRollClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::GuijiDiceRollClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::GuijiDiceRollClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFDAF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::GuijiDiceRollClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::GuijiDiceRollClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDAF220u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFDAFD70u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDAFFB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFDB02A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_AIBHFFGNAJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIBHFFGNAJA { static constexpr ::std::uintptr_t rva = 0xFDAF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBHFFGNAJA"; using Fn = Fn_AIBHFFGNAJA; };
    ::System::Void AIBHFFGNAJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_AIBHFFGNAJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_AIBHFFGNAJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIEEJKKNNNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIEEJKKNNNP { static constexpr ::std::uintptr_t rva = 0xFDAF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIEEJKKNNNP"; using Fn = Fn_JIEEJKKNNNP; };
    ::System::Void JIEEJKKNNNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_JIEEJKKNNNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_JIEEJKKNNNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJBABIGBIFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJBABIGBIFM { static constexpr ::std::uintptr_t rva = 0xFDAF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJBABIGBIFM"; using Fn = Fn_PJBABIGBIFM; };
    ::System::Void PJBABIGBIFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_PJBABIGBIFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_PJBABIGBIFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJIJNEFPEEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJIJNEFPEEN { static constexpr ::std::uintptr_t rva = 0xFDAF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJIJNEFPEEN"; using Fn = Fn_HJIJNEFPEEN; };
    ::System::Void HJIJNEFPEEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_HJIJNEFPEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_HJIJNEFPEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AALDGLIFGIC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AALDGLIFGIC { static constexpr ::std::uintptr_t rva = 0xFDB01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALDGLIFGIC"; using Fn = Fn_AALDGLIFGIC; };
    ::System::Void AALDGLIFGIC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_AALDGLIFGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_AALDGLIFGIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGPEAOPALBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGPEAOPALBI { static constexpr ::std::uintptr_t rva = 0xFDB03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGPEAOPALBI"; using Fn = Fn_AGPEAOPALBI; };
    ::System::Void AGPEAOPALBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_AGPEAOPALBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_AGPEAOPALBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCBAGPEIBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCBAGPEIBDG { static constexpr ::std::uintptr_t rva = 0xFDB0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBAGPEIBDG"; using Fn = Fn_BCBAGPEIBDG; };
    ::System::Void BCBAGPEIBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_BCBAGPEIBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_BCBAGPEIBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJBCPAFAMGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJBCPAFAMGP { static constexpr ::std::uintptr_t rva = 0xFDAFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJBCPAFAMGP"; using Fn = Fn_OJBCPAFAMGP; };
    ::System::Void OJBCPAFAMGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_OJBCPAFAMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_OJBCPAFAMGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMLKMFDNNFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMLKMFDNNFP { static constexpr ::std::uintptr_t rva = 0xFDB0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMLKMFDNNFP"; using Fn = Fn_GMLKMFDNNFP; };
    ::System::Void GMLKMFDNNFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_GMLKMFDNNFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_GMLKMFDNNFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFMPKAGIMBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFMPKAGIMBI { static constexpr ::std::uintptr_t rva = 0xFDAFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFMPKAGIMBI"; using Fn = Fn_GFMPKAGIMBI; };
    ::System::Void GFMPKAGIMBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_GFMPKAGIMBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_GFMPKAGIMBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0xFDAFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_GUIJIDICEROLLBEHAVIOUR_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GuijiDiceRollBehaviour) == 0xE8, "GuijiDiceRollBehaviour size mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_Clip_k_u_BackingField) == 0x10, "GuijiDiceRollBehaviour.m_Clip_k_u_BackingField offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_Entity) == 0x18, "GuijiDiceRollBehaviour.m_Entity offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_RootTrans) == 0x20, "GuijiDiceRollBehaviour.m_RootTrans offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_ArtTrans) == 0x28, "GuijiDiceRollBehaviour.m_ArtTrans offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_Animator) == 0x30, "GuijiDiceRollBehaviour.m_Animator offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_AnimationEvent) == 0x38, "GuijiDiceRollBehaviour.m_AnimationEvent offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_ResultNode) == 0x40, "GuijiDiceRollBehaviour.m_ResultNode offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_EffectController) == 0x48, "GuijiDiceRollBehaviour.m_EffectController offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_Playable) == 0x50, "GuijiDiceRollBehaviour.m_Playable offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_FrameData) == 0x60, "GuijiDiceRollBehaviour.m_FrameData offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_AnimationClip) == 0xA0, "GuijiDiceRollBehaviour.m_AnimationClip offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_AnimationPlayable) == 0xA8, "GuijiDiceRollBehaviour.m_AnimationPlayable offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_AnimationGraph) == 0xB8, "GuijiDiceRollBehaviour.m_AnimationGraph offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_TargetPosition) == 0xC8, "GuijiDiceRollBehaviour.m_TargetPosition offset mismatch");
static_assert(offsetof(GuijiDiceRollBehaviour, m_TargetRotation) == 0xD4, "GuijiDiceRollBehaviour.m_TargetRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
