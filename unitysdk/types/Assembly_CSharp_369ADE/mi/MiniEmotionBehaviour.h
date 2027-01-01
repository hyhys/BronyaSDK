#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE45410)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFE43440)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFE43450)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFE43460)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_JGJFEPPABOP_OFFSET UNITYSDK_OFFSET(0xFE43610)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFE446B0)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFE44780)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_AFGHLIMKEAC_OFFSET UNITYSDK_OFFSET(0xFE43990)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_NOELJCEPAPE_OFFSET UNITYSDK_OFFSET(0xFE437C0)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_CONECKKGNJM_OFFSET UNITYSDK_OFFSET(0xFE449A0)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_HLNLBFKMBDC_OFFSET UNITYSDK_OFFSET(0xFE44A40)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_MGAJCJPEKGL_OFFSET UNITYSDK_OFFSET(0xFE45270)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_PDDANNNEDAL_OFFSET UNITYSDK_OFFSET(0xFE44F80)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_JKGFAGBNLAC_OFFSET UNITYSDK_OFFSET(0xFE44B10)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_PKCJHGFBCAB_OFFSET UNITYSDK_OFFSET(0xFE45080)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_MKLPNKIGNBP_OFFSET UNITYSDK_OFFSET(0xFE45170)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_MKCIKFOPFJB_OFFSET UNITYSDK_OFFSET(0xFE43B90)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct MiniEmotionBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50565u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PrefabAsset = 0x18u;
    static constexpr ::std::size_t kField_m_TimelineEffect = 0x20u;
    static constexpr ::std::size_t kField_m_MonoEffect = 0x28u;
    static constexpr ::std::size_t kField_m_MiniEmoPlugin = 0x30u;
    static constexpr ::std::size_t kField_m_TimelineOrigin = 0x38u;
    static constexpr ::std::size_t kField_m_MiniEmoStopped = 0x40u;
    static constexpr ::std::size_t kField_m_EffectMgr = 0x48u;
    static constexpr ::std::size_t kField__playableTime = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE45410u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFE43440u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFE43450u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFE43460u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_JGJFEPPABOP = 0xFE43610u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFE446B0u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFE44780u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_AFGHLIMKEAC = 0xFE43990u;
    static constexpr ::std::uintptr_t kRva_NOELJCEPAPE = 0xFE437C0u;
    static constexpr ::std::uintptr_t kRva_CONECKKGNJM = 0xFE449A0u;
    static constexpr ::std::uintptr_t kRva_HLNLBFKMBDC = 0xFE44A40u;
    static constexpr ::std::uintptr_t kRva_MGAJCJPEKGL = 0xFE45270u;
    static constexpr ::std::uintptr_t kRva_PDDANNNEDAL = 0xFE44F80u;
    static constexpr ::std::uintptr_t kRva_JKGFAGBNLAC = 0xFE44B10u;
    static constexpr ::std::uintptr_t kRva_PKCJHGFBCAB = 0xFE45080u;
    static constexpr ::std::uintptr_t kRva_MKLPNKIGNBP = 0xFE45170u;
    static constexpr ::std::uintptr_t kRva_MKCIKFOPFJB = 0xFE43B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniEmotionBehaviour_TypeDefinitionIndex = 50565u;
#pragma pack(push, 1)
class MiniEmotionBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::VFX::MiniEmotionClip* m_Clip_k_u_BackingField; // 0x10
    ::UnityEngine::Object* m_PrefabAsset; // 0x18
    ::RPGTools::MonoTimelineEffect* m_TimelineEffect; // 0x20
    ::RPG::Client::MonoEffect* m_MonoEffect; // 0x28
    ::RPG::Client::MonoEffectPluginMiniEmotion* m_MiniEmoPlugin; // 0x30
    ::UnityEngine::Transform* m_TimelineOrigin; // 0x38
    ::System::Boolean m_MiniEmoStopped; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::DGDCNMMBMKA* m_EffectMgr; // 0x48
    ::System::Single _playableTime; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE45410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::VFX::MiniEmotionClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFE43440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::VFX::MiniEmotionClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::VFX::MiniEmotionClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::VFX::MiniEmotionClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFE43450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::VFX::MiniEmotionClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VFX::MiniEmotionClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFE43460u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_JGJFEPPABOP = ::DGDCNMMBMKA* (*)(void*, const ::MethodInfo*);
    struct Hook_JGJFEPPABOP { static constexpr ::std::uintptr_t rva = 0xFE43610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGJFEPPABOP"; using Fn = Fn_JGJFEPPABOP; };
    ::DGDCNMMBMKA* JGJFEPPABOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_JGJFEPPABOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGDCNMMBMKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_JGJFEPPABOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFE446B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFE44780u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_AFGHLIMKEAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFGHLIMKEAC { static constexpr ::std::uintptr_t rva = 0xFE43990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGHLIMKEAC"; using Fn = Fn_AFGHLIMKEAC; };
    ::System::Void AFGHLIMKEAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_AFGHLIMKEAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_AFGHLIMKEAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOELJCEPAPE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NOELJCEPAPE { static constexpr ::std::uintptr_t rva = 0xFE437C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOELJCEPAPE"; using Fn = Fn_NOELJCEPAPE; };
    ::System::Boolean NOELJCEPAPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_NOELJCEPAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_NOELJCEPAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CONECKKGNJM = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CONECKKGNJM { static constexpr ::std::uintptr_t rva = 0xFE449A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONECKKGNJM"; using Fn = Fn_CONECKKGNJM; };
    ::UnityEngine::GameObject* CONECKKGNJM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_CONECKKGNJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_CONECKKGNJM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLNLBFKMBDC = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HLNLBFKMBDC { static constexpr ::std::uintptr_t rva = 0xFE44A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLNLBFKMBDC"; using Fn = Fn_HLNLBFKMBDC; };
    ::System::Void HLNLBFKMBDC(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_HLNLBFKMBDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_HLNLBFKMBDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGAJCJPEKGL = ::System::Boolean (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_MGAJCJPEKGL { static constexpr ::std::uintptr_t rva = 0xFE45270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGAJCJPEKGL"; using Fn = Fn_MGAJCJPEKGL; };
    ::System::Boolean MGAJCJPEKGL(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_MGAJCJPEKGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_MGAJCJPEKGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDDANNNEDAL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PDDANNNEDAL { static constexpr ::std::uintptr_t rva = 0xFE44F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDDANNNEDAL"; using Fn = Fn_PDDANNNEDAL; };
    ::System::Void PDDANNNEDAL(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_PDDANNNEDAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_PDDANNNEDAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKGFAGBNLAC = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_JKGFAGBNLAC { static constexpr ::std::uintptr_t rva = 0xFE44B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKGFAGBNLAC"; using Fn = Fn_JKGFAGBNLAC; };
    ::System::Void JKGFAGBNLAC(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_JKGFAGBNLAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_JKGFAGBNLAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKCJHGFBCAB = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PKCJHGFBCAB { static constexpr ::std::uintptr_t rva = 0xFE45080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKCJHGFBCAB"; using Fn = Fn_PKCJHGFBCAB; };
    ::System::Void PKCJHGFBCAB(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_PKCJHGFBCAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_PKCJHGFBCAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKLPNKIGNBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKLPNKIGNBP { static constexpr ::std::uintptr_t rva = 0xFE45170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKLPNKIGNBP"; using Fn = Fn_MKLPNKIGNBP; };
    ::System::Void MKLPNKIGNBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_MKLPNKIGNBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_MKLPNKIGNBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKCIKFOPFJB = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_MKCIKFOPFJB { static constexpr ::std::uintptr_t rva = 0xFE43B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKCIKFOPFJB"; using Fn = Fn_MKCIKFOPFJB; };
    ::System::Void MKCIKFOPFJB(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_MKCIKFOPFJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONBEHAVIOUR_MKCIKFOPFJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniEmotionBehaviour) == 0x58, "MiniEmotionBehaviour size mismatch");
static_assert(offsetof(MiniEmotionBehaviour, m_Clip_k_u_BackingField) == 0x10, "MiniEmotionBehaviour.m_Clip_k_u_BackingField offset mismatch");
static_assert(offsetof(MiniEmotionBehaviour, m_PrefabAsset) == 0x18, "MiniEmotionBehaviour.m_PrefabAsset offset mismatch");
static_assert(offsetof(MiniEmotionBehaviour, m_TimelineEffect) == 0x20, "MiniEmotionBehaviour.m_TimelineEffect offset mismatch");
static_assert(offsetof(MiniEmotionBehaviour, m_MonoEffect) == 0x28, "MiniEmotionBehaviour.m_MonoEffect offset mismatch");
static_assert(offsetof(MiniEmotionBehaviour, m_MiniEmoPlugin) == 0x30, "MiniEmotionBehaviour.m_MiniEmoPlugin offset mismatch");
static_assert(offsetof(MiniEmotionBehaviour, m_TimelineOrigin) == 0x38, "MiniEmotionBehaviour.m_TimelineOrigin offset mismatch");
static_assert(offsetof(MiniEmotionBehaviour, m_MiniEmoStopped) == 0x40, "MiniEmotionBehaviour.m_MiniEmoStopped offset mismatch");
static_assert(offsetof(MiniEmotionBehaviour, m_EffectMgr) == 0x48, "MiniEmotionBehaviour.m_EffectMgr offset mismatch");
static_assert(offsetof(MiniEmotionBehaviour, _playableTime) == 0x50, "MiniEmotionBehaviour._playableTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
