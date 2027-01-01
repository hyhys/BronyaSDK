#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ov/OverrideTransformMixer.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD80210)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_MABBFKNNMMO_OFFSET UNITYSDK_OFFSET(0xFD7EC70)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_EKHKDJGLBOD_OFFSET UNITYSDK_OFFSET(0xFD7F0A0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD7F5B0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFD7F710)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_NDCOHIJLDAO_OFFSET UNITYSDK_OFFSET(0xFD7F020)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_HCDGIKLOCME_OFFSET UNITYSDK_OFFSET(0xFD7FE50)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_BGEGCBDOBHN_OFFSET UNITYSDK_OFFSET(0xFD7FDE0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFD7FF80)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xFD80080)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFD80190)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStoryMoveMixer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49889u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x30u;
    static constexpr ::std::size_t kField_m_FootstepClips = 0x38u;
    static constexpr ::std::size_t kField_m_FootstepCommands = 0x40u;
    static constexpr ::std::size_t kField_m_FootstepTrackEnd = 0x48u;
    static constexpr ::std::size_t kField_m_FootstepGameObject = 0x50u;
    static constexpr ::std::size_t kField_m_FootstepInitialValue = 0x58u;
    static constexpr ::std::size_t kField_m_FootstepBlendStartValue = 0x5Cu;
    static constexpr ::std::size_t kField_m_FootstepLastValue = 0x60u;
    static constexpr ::std::size_t kField_m_FootstepCommandIndex = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD80210u;
    static constexpr ::std::uintptr_t kRva_MABBFKNNMMO = 0xFD7EC70u;
    static constexpr ::std::uintptr_t kRva_EKHKDJGLBOD = 0xFD7F0A0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD7F5B0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFD7F710u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_NDCOHIJLDAO = 0xFD7F020u;
    static constexpr ::std::uintptr_t kRva_HCDGIKLOCME = 0xFD7FE50u;
    static constexpr ::std::uintptr_t kRva_BGEGCBDOBHN = 0xFD7FDE0u;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFD7FF80u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xFD80080u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFD80190u;
    static constexpr int kSlot_OnBehaviourPause = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStoryMoveMixer_TypeDefinitionIndex = 49889u;
#pragma pack(push, 1)
class CharacterStoryMoveMixer : public ::RPGTools::Timeline::OverrideTransformMixer {
public:
    using FCAGJPNNHPD = ::RPGTools::Timeline::CharacterStoryMoveMixer__FCAGJPNNHPD;
    using u_u_c = ::RPGTools::Timeline::CharacterStoryMoveMixer__u_u_c;
    ::System::String* CharacterUniqueName; // 0x30
    ::Il2CppArray<::UnityEngine::Timeline::TimelineClip*>* m_FootstepClips; // 0x38
    ::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveMixer__FCAGJPNNHPD>* m_FootstepCommands; // 0x40
    ::System::Double m_FootstepTrackEnd; // 0x48
    ::UnityEngine::GameObject* m_FootstepGameObject; // 0x50
    ::System::Single m_FootstepInitialValue; // 0x58
    ::System::Single m_FootstepBlendStartValue; // 0x5C
    ::System::Single m_FootstepLastValue; // 0x60
    ::System::Int32 m_FootstepCommandIndex; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD80210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MABBFKNNMMO = ::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveTrack*, const ::MethodInfo*);
    struct Hook_MABBFKNNMMO { static constexpr ::std::uintptr_t rva = 0xFD7EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MABBFKNNMMO"; using Fn = Fn_MABBFKNNMMO; };
    ::System::Void MABBFKNNMMO(::RPGTools::Timeline::CharacterStoryMoveTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_MABBFKNNMMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_MABBFKNNMMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKHKDJGLBOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKHKDJGLBOD { static constexpr ::std::uintptr_t rva = 0xFD7F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKHKDJGLBOD"; using Fn = Fn_EKHKDJGLBOD; };
    ::System::Void EKHKDJGLBOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_EKHKDJGLBOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_EKHKDJGLBOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD7F5B0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFD7F710u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_NDCOHIJLDAO = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_NDCOHIJLDAO { static constexpr ::std::uintptr_t rva = 0xFD7F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDCOHIJLDAO"; using Fn = Fn_NDCOHIJLDAO; };
    static ::System::Double NDCOHIJLDAO(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_NDCOHIJLDAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_NDCOHIJLDAO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HCDGIKLOCME = ::System::Single (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_HCDGIKLOCME { static constexpr ::std::uintptr_t rva = 0xFD7FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCDGIKLOCME"; using Fn = Fn_HCDGIKLOCME; };
    ::System::Single HCDGIKLOCME(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_HCDGIKLOCME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_HCDGIKLOCME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGEGCBDOBHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGEGCBDOBHN { static constexpr ::std::uintptr_t rva = 0xFD7FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGEGCBDOBHN"; using Fn = Fn_BGEGCBDOBHN; };
    ::System::Void BGEGCBDOBHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_BGEGCBDOBHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_BGEGCBDOBHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFD7FF80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xFD80080u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFD80190u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStoryMoveMixer) == 0x68, "CharacterStoryMoveMixer size mismatch");
static_assert(offsetof(CharacterStoryMoveMixer, CharacterUniqueName) == 0x30, "CharacterStoryMoveMixer.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterStoryMoveMixer, m_FootstepClips) == 0x38, "CharacterStoryMoveMixer.m_FootstepClips offset mismatch");
static_assert(offsetof(CharacterStoryMoveMixer, m_FootstepCommands) == 0x40, "CharacterStoryMoveMixer.m_FootstepCommands offset mismatch");
static_assert(offsetof(CharacterStoryMoveMixer, m_FootstepTrackEnd) == 0x48, "CharacterStoryMoveMixer.m_FootstepTrackEnd offset mismatch");
static_assert(offsetof(CharacterStoryMoveMixer, m_FootstepGameObject) == 0x50, "CharacterStoryMoveMixer.m_FootstepGameObject offset mismatch");
static_assert(offsetof(CharacterStoryMoveMixer, m_FootstepInitialValue) == 0x58, "CharacterStoryMoveMixer.m_FootstepInitialValue offset mismatch");
static_assert(offsetof(CharacterStoryMoveMixer, m_FootstepBlendStartValue) == 0x5C, "CharacterStoryMoveMixer.m_FootstepBlendStartValue offset mismatch");
static_assert(offsetof(CharacterStoryMoveMixer, m_FootstepLastValue) == 0x60, "CharacterStoryMoveMixer.m_FootstepLastValue offset mismatch");
static_assert(offsetof(CharacterStoryMoveMixer, m_FootstepCommandIndex) == 0x64, "CharacterStoryMoveMixer.m_FootstepCommandIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
