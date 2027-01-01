#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseEmoTrack.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationBlendMode.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationLayerMixerPlayable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_CTOR_OFFSET UNITYSDK_OFFSET(0xFD97820)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_MONOEMOPLAYABLEGRAPH_OFFSET UNITYSDK_OFFSET(0xFD94180)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0xFD94270)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_SET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0xFD94280)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xFD94290)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_SET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xFD942A0)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_TRACKTYPE_OFFSET UNITYSDK_OFFSET(0xFD942B0)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_DEFAULTCLIP_OFFSET UNITYSDK_OFFSET(0xFD942C0)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_CCAKILLMFNP_OFFSET UNITYSDK_OFFSET(0xFD94300)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_NIFEFPDKLMM_OFFSET UNITYSDK_OFFSET(0xFD94350)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_POSITIONS_OFFSET UNITYSDK_OFFSET(0xFD94390)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_ADIFBNAHKBF_OFFSET UNITYSDK_OFFSET(0xFD943D0)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_COMPILETRACKS_OFFSET UNITYSDK_OFFSET(0xFD944B0)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0xFD94870)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_ONCREATECLIP_OFFSET UNITYSDK_OFFSET(0xFD95590)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_CREATELAYERMIXER_OFFSET UNITYSDK_OFFSET(0xFD956D0)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_UNITYENGINE_TIMELINE_ILAYERABLE_SHOWDEFAULTLAYEREDTRACKCOMMANDS_OFFSET UNITYSDK_OFFSET(0xFD95D90)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_AKLALPLIFIK_OFFSET UNITYSDK_OFFSET(0xFD95DD0)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_JCGCEENJMHN_OFFSET UNITYSDK_OFFSET(0xFD964D0)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_JCGCEENJMHN_OFFSET_2 UNITYSDK_OFFSET(0xFD96860)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_HFJKPIEJHFC_OFFSET UNITYSDK_OFFSET(0xFD97620)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_AADMKJCLFLO_OFFSET UNITYSDK_OFFSET(0xFD945D0)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_FINALANIMLAYERMIXER_OFFSET UNITYSDK_OFFSET(0xFD95490)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_SET_FINALANIMLAYERMIXER_OFFSET UNITYSDK_OFFSET(0xFD95CD0)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GPJFJONIEPD_OFFSET UNITYSDK_OFFSET(0xFD953F0)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_HPBFBGBEDMG_OFFSET UNITYSDK_OFFSET(0xFD97680)
#define RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_FGMJPDHJFEO_OFFSET UNITYSDK_OFFSET(0xFD97700)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct BaseEmoTimelineTrackV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50652u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExclusiveFinalAnimLayerMixer = 0xC8u;
    static constexpr ::std::size_t kField_m_MonoEmoPlayableGraph = 0xD8u;
    static constexpr ::std::size_t kField_m_BlendMode = 0xE0u;
    static constexpr ::std::size_t kField_m_Weight = 0xE4u;
    static constexpr ::std::size_t kField_m_RuntimeMixers = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD97820u;
    static constexpr ::std::uintptr_t kRva_get_MonoEmoPlayableGraph = 0xFD94180u;
    static constexpr ::std::uintptr_t kRva_get_BlendMode = 0xFD94270u;
    static constexpr ::std::uintptr_t kRva_set_BlendMode = 0xFD94280u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0xFD94290u;
    static constexpr ::std::uintptr_t kRva_set_Weight = 0xFD942A0u;
    static constexpr ::std::uintptr_t kRva_get_TrackType = 0xFD942B0u;
    static constexpr int kSlot_get_TrackType = 40;
    static constexpr ::std::uintptr_t kRva_get_DefaultClip = 0xFD942C0u;
    static constexpr int kSlot_get_DefaultClip = 41;
    static constexpr ::std::uintptr_t kRva_CCAKILLMFNP = 0xFD94300u;
    static constexpr int kSlot_CCAKILLMFNP = 42;
    static constexpr ::std::uintptr_t kRva_NIFEFPDKLMM = 0xFD94350u;
    static constexpr int kSlot_NIFEFPDKLMM = 43;
    static constexpr ::std::uintptr_t kRva_get_Positions = 0xFD94390u;
    static constexpr int kSlot_get_Positions = 44;
    static constexpr ::std::uintptr_t kRva_ADIFBNAHKBF = 0xFD943D0u;
    static constexpr ::std::uintptr_t kRva_CompileTracks = 0xFD944B0u;
    static constexpr int kSlot_CompileTracks = 27;
    static constexpr ::std::uintptr_t kRva_CreateTrackMixer = 0xFD94870u;
    static constexpr int kSlot_CreateTrackMixer = 26;
    static constexpr ::std::uintptr_t kRva_OnCreateClip = 0xFD95590u;
    static constexpr int kSlot_OnCreateClip = 33;
    static constexpr ::std::uintptr_t kRva_CreateLayerMixer = 0xFD956D0u;
    static constexpr int kSlot_CreateLayerMixer = 38;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands = 0xFD95D90u;
    static constexpr int kSlot_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands = 39;
    static constexpr ::std::uintptr_t kRva_AKLALPLIFIK = 0xFD95DD0u;
    static constexpr int kSlot_AKLALPLIFIK = 45;
    static constexpr ::std::uintptr_t kRva_JCGCEENJMHN = 0xFD964D0u;
    static constexpr ::std::uintptr_t kRva_JCGCEENJMHN_2 = 0xFD96860u;
    static constexpr ::std::uintptr_t kRva_HFJKPIEJHFC = 0xFD97620u;
    static constexpr ::std::uintptr_t kRva_AADMKJCLFLO = 0xFD945D0u;
    static constexpr ::std::uintptr_t kRva_get_u_FinalAnimLayerMixer = 0xFD95490u;
    static constexpr ::std::uintptr_t kRva_set_u_FinalAnimLayerMixer = 0xFD95CD0u;
    static constexpr ::std::uintptr_t kRva_GPJFJONIEPD = 0xFD953F0u;
    static constexpr ::std::uintptr_t kRva_HPBFBGBEDMG = 0xFD97680u;
    static constexpr ::std::uintptr_t kRva_FGMJPDHJFEO = 0xFD97700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseEmoTimelineTrackV2_TypeDefinitionIndex = 50652u;
#pragma pack(push, 1)
class BaseEmoTimelineTrackV2 : public ::RPGTools::Timeline::Emotion::BaseEmoTrack {
public:
    ::UnityEngine::Animations::AnimationLayerMixerPlayable m_ExclusiveFinalAnimLayerMixer; // 0xC8
    ::RPG::Client::MonoEmoPlayableGraph* m_MonoEmoPlayableGraph; // 0xD8
    ::UnityEngine::AnimationBlendMode m_BlendMode; // 0xE0
    ::System::Single m_Weight; // 0xE4
    ::Il2CppObject* m_RuntimeMixers; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD97820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonoEmoPlayableGraph = ::RPG::Client::MonoEmoPlayableGraph* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonoEmoPlayableGraph { static constexpr ::std::uintptr_t rva = 0xFD94180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonoEmoPlayableGraph"; using Fn = Fn_get_MonoEmoPlayableGraph; };
    ::RPG::Client::MonoEmoPlayableGraph* get_MonoEmoPlayableGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_MONOEMOPLAYABLEGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoPlayableGraph* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_MONOEMOPLAYABLEGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlendMode = ::UnityEngine::AnimationBlendMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendMode { static constexpr ::std::uintptr_t rva = 0xFD94270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendMode"; using Fn = Fn_get_BlendMode; };
    ::UnityEngine::AnimationBlendMode get_BlendMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_BLENDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationBlendMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_BLENDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlendMode = ::System::Void (*)(void*, ::UnityEngine::AnimationBlendMode, const ::MethodInfo*);
    struct Hook_set_BlendMode { static constexpr ::std::uintptr_t rva = 0xFD94280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlendMode"; using Fn = Fn_set_BlendMode; };
    ::System::Void set_BlendMode(::UnityEngine::AnimationBlendMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_SET_BLENDMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationBlendMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_SET_BLENDMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0xFD94290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::Single get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Weight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Weight { static constexpr ::std::uintptr_t rva = 0xFD942A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Weight"; using Fn = Fn_set_Weight; };
    ::System::Void set_Weight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_SET_WEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_SET_WEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackType = ::RPGTools::Timeline::Emotion::EmoTrackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackType { static constexpr ::std::uintptr_t rva = 0xFD942B0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_TrackType"; using Fn = Fn_get_TrackType; };
    ::RPGTools::Timeline::Emotion::EmoTrackType get_TrackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_TRACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Emotion::EmoTrackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_TRACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPGTools::Timeline::Emotion::EmoTrackType CallVirtual_get_TrackType() {
        return ::unitysdk::invoke_virtual<::RPGTools::Timeline::Emotion::EmoTrackType>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_DefaultClip = ::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultClip { static constexpr ::std::uintptr_t rva = 0xFD942C0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_DefaultClip"; using Fn = Fn_get_DefaultClip; };
    ::UnityEngine::AnimationClip* get_DefaultClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_DEFAULTCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_DEFAULTCLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::AnimationClip* CallVirtual_get_DefaultClip() {
        return ::unitysdk::invoke_virtual<::UnityEngine::AnimationClip*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_CCAKILLMFNP = ::UnityEngine::AvatarMask* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CCAKILLMFNP { static constexpr ::std::uintptr_t rva = 0xFD94300u; static constexpr int slot = 42; static constexpr ::std::string_view name = "CCAKILLMFNP"; using Fn = Fn_CCAKILLMFNP; };
    ::UnityEngine::AvatarMask* CCAKILLMFNP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_CCAKILLMFNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AvatarMask* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_CCAKILLMFNP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::AvatarMask* CallVirtual_CCAKILLMFNP(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::AvatarMask*>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_NIFEFPDKLMM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NIFEFPDKLMM { static constexpr ::std::uintptr_t rva = 0xFD94350u; static constexpr int slot = 43; static constexpr ::std::string_view name = "NIFEFPDKLMM"; using Fn = Fn_NIFEFPDKLMM; };
    ::System::Boolean NIFEFPDKLMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_NIFEFPDKLMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_NIFEFPDKLMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NIFEFPDKLMM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_get_Positions = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Positions { static constexpr ::std::uintptr_t rva = 0xFD94390u; static constexpr int slot = 44; static constexpr ::std::string_view name = "get_Positions"; using Fn = Fn_get_Positions; };
    ::Il2CppArray<::System::Int32>* get_Positions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_POSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_POSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Int32>* CallVirtual_get_Positions() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_ADIFBNAHKBF = ::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ADIFBNAHKBF { static constexpr ::std::uintptr_t rva = 0xFD943D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADIFBNAHKBF"; using Fn = Fn_ADIFBNAHKBF; };
    ::UnityEngine::AnimationClip* ADIFBNAHKBF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_ADIFBNAHKBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_ADIFBNAHKBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompileTracks = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::Il2CppObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CompileTracks { static constexpr ::std::uintptr_t rva = 0xFD944B0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CompileTracks"; using Fn = Fn_CompileTracks; };
    ::System::Void CompileTracks(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Playables::Playable a2, ::Il2CppObject* a3, ::UnityEngine::GameObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_COMPILETRACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::Il2CppObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_COMPILETRACKS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_CompileTracks(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Playables::Playable a2, ::Il2CppObject* a3, ::UnityEngine::GameObject* a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3, a4, a5);
    }
    using Fn_CreateTrackMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrackMixer { static constexpr ::std::uintptr_t rva = 0xFD94870u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateTrackMixer"; using Fn = Fn_CreateTrackMixer; };
    ::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_CREATETRACKMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_CREATETRACKMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_OnCreateClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_OnCreateClip { static constexpr ::std::uintptr_t rva = 0xFD95590u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnCreateClip"; using Fn = Fn_OnCreateClip; };
    ::System::Void OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_ONCREATECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_ONCREATECLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_CreateLayerMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateLayerMixer { static constexpr ::std::uintptr_t rva = 0xFD956D0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "CreateLayerMixer"; using Fn = Fn_CreateLayerMixer; };
    ::UnityEngine::Playables::Playable CreateLayerMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_CREATELAYERMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_CREATELAYERMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateLayerMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3);
    }
    using Fn_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands { static constexpr ::std::uintptr_t rva = 0xFD95D90u; static constexpr int slot = 39; static constexpr ::std::string_view name = "UnityEngine.Timeline.ILayerable.ShowDefaultLayeredTrackCommands"; using Fn = Fn_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands; };
    ::System::Boolean UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_UNITYENGINE_TIMELINE_ILAYERABLE_SHOWDEFAULTLAYEREDTRACKCOMMANDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_UNITYENGINE_TIMELINE_ILAYERABLE_SHOWDEFAULTLAYEREDTRACKCOMMANDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_AKLALPLIFIK = ::System::Void (*)(void*, ::RPGTools::Timeline::Emotion::BaseEmoTimelineTrackV2*, ::UnityEngine::Animations::AnimationMixerPlayable*, const ::MethodInfo*);
    struct Hook_AKLALPLIFIK { static constexpr ::std::uintptr_t rva = 0xFD95DD0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "AKLALPLIFIK"; using Fn = Fn_AKLALPLIFIK; };
    ::System::Void AKLALPLIFIK(::RPGTools::Timeline::Emotion::BaseEmoTimelineTrackV2* a1, ::UnityEngine::Animations::AnimationMixerPlayable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_AKLALPLIFIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::Emotion::BaseEmoTimelineTrackV2*, ::UnityEngine::Animations::AnimationMixerPlayable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_AKLALPLIFIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AKLALPLIFIK(::RPGTools::Timeline::Emotion::BaseEmoTimelineTrackV2* a1, ::UnityEngine::Animations::AnimationMixerPlayable* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1, a2);
    }
    using Fn_JCGCEENJMHN = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_JCGCEENJMHN { static constexpr ::std::uintptr_t rva = 0xFD964D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCGCEENJMHN"; using Fn = Fn_JCGCEENJMHN; };
    ::UnityEngine::Playables::Playable JCGCEENJMHN(::UnityEngine::Timeline::TimelineClip* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_JCGCEENJMHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_JCGCEENJMHN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JCGCEENJMHN_2 = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JCGCEENJMHN_2 { static constexpr ::std::uintptr_t rva = 0xFD96860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCGCEENJMHN"; using Fn = Fn_JCGCEENJMHN_2; };
    ::UnityEngine::Playables::Playable JCGCEENJMHN_2(::UnityEngine::Timeline::TimelineClip* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_JCGCEENJMHN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_JCGCEENJMHN_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HFJKPIEJHFC = ::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HFJKPIEJHFC { static constexpr ::std::uintptr_t rva = 0xFD97620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFJKPIEJHFC"; using Fn = Fn_HFJKPIEJHFC; };
    ::UnityEngine::AnimationClip* HFJKPIEJHFC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_HFJKPIEJHFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_HFJKPIEJHFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AADMKJCLFLO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AADMKJCLFLO { static constexpr ::std::uintptr_t rva = 0xFD945D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AADMKJCLFLO"; using Fn = Fn_AADMKJCLFLO; };
    ::System::Void AADMKJCLFLO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_AADMKJCLFLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_AADMKJCLFLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_FinalAnimLayerMixer = ::UnityEngine::Animations::AnimationLayerMixerPlayable (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_FinalAnimLayerMixer { static constexpr ::std::uintptr_t rva = 0xFD95490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__FinalAnimLayerMixer"; using Fn = Fn_get_u_FinalAnimLayerMixer; };
    ::UnityEngine::Animations::AnimationLayerMixerPlayable get_u_FinalAnimLayerMixer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_FINALANIMLAYERMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animations::AnimationLayerMixerPlayable (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GET_FINALANIMLAYERMIXER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_FinalAnimLayerMixer = ::System::Void (*)(void*, ::UnityEngine::Animations::AnimationLayerMixerPlayable, const ::MethodInfo*);
    struct Hook_set_u_FinalAnimLayerMixer { static constexpr ::std::uintptr_t rva = 0xFD95CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__FinalAnimLayerMixer"; using Fn = Fn_set_u_FinalAnimLayerMixer; };
    ::System::Void set_u_FinalAnimLayerMixer(::UnityEngine::Animations::AnimationLayerMixerPlayable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_SET_FINALANIMLAYERMIXER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animations::AnimationLayerMixerPlayable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_SET_FINALANIMLAYERMIXER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPJFJONIEPD = ::System::Void (*)(void*, ::PGLFBJPOBEJ*, const ::MethodInfo*);
    struct Hook_GPJFJONIEPD { static constexpr ::std::uintptr_t rva = 0xFD953F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPJFJONIEPD"; using Fn = Fn_GPJFJONIEPD; };
    ::System::Void GPJFJONIEPD(::PGLFBJPOBEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GPJFJONIEPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGLFBJPOBEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_GPJFJONIEPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPBFBGBEDMG = ::System::Void (*)(void*, ::PGLFBJPOBEJ*, const ::MethodInfo*);
    struct Hook_HPBFBGBEDMG { static constexpr ::std::uintptr_t rva = 0xFD97680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPBFBGBEDMG"; using Fn = Fn_HPBFBGBEDMG; };
    ::System::Void HPBFBGBEDMG(::PGLFBJPOBEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_HPBFBGBEDMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGLFBJPOBEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_HPBFBGBEDMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGMJPDHJFEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGMJPDHJFEO { static constexpr ::std::uintptr_t rva = 0xFD97700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGMJPDHJFEO"; using Fn = Fn_FGMJPDHJFEO; };
    ::System::Void FGMJPDHJFEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_FGMJPDHJFEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_BASEEMOTIMELINETRACKV2_FGMJPDHJFEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseEmoTimelineTrackV2) == 0xF0, "BaseEmoTimelineTrackV2 size mismatch");
static_assert(offsetof(BaseEmoTimelineTrackV2, m_ExclusiveFinalAnimLayerMixer) == 0xC8, "BaseEmoTimelineTrackV2.m_ExclusiveFinalAnimLayerMixer offset mismatch");
static_assert(offsetof(BaseEmoTimelineTrackV2, m_MonoEmoPlayableGraph) == 0xD8, "BaseEmoTimelineTrackV2.m_MonoEmoPlayableGraph offset mismatch");
static_assert(offsetof(BaseEmoTimelineTrackV2, m_BlendMode) == 0xE0, "BaseEmoTimelineTrackV2.m_BlendMode offset mismatch");
static_assert(offsetof(BaseEmoTimelineTrackV2, m_Weight) == 0xE4, "BaseEmoTimelineTrackV2.m_Weight offset mismatch");
static_assert(offsetof(BaseEmoTimelineTrackV2, m_RuntimeMixers) == 0xE8, "BaseEmoTimelineTrackV2.m_RuntimeMixers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
