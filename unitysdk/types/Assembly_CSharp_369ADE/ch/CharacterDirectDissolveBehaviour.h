#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD74A20)
#define RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD74290)
#define RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFD74790)
#define RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVEBEHAVIOUR_IAFEEBHMPNM_OFFSET UNITYSDK_OFFSET(0xFD74320)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterDirectDissolveBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49828u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetName = 0x10u;
    static constexpr ::std::size_t kField_m_TargetRoot = 0x18u;
    static constexpr ::std::size_t kField_m_TargetQuad = 0x20u;
    static constexpr ::std::size_t kField_m_EntityRoot = 0x28u;
    static constexpr ::std::size_t kField_EnableDissolve = 0x30u;
    static constexpr ::std::size_t kField_Position = 0x34u;
    static constexpr ::std::size_t kField_Rotation = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD74A20u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD74290u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFD74790u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_IAFEEBHMPNM = 0xFD74320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterDirectDissolveBehaviour_TypeDefinitionIndex = 49828u;
#pragma pack(push, 1)
class CharacterDirectDissolveBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::String* TargetName; // 0x10
    ::RPG::Client::MonoDirectionDissolve* m_TargetRoot; // 0x18
    ::UnityEngine::Transform* m_TargetQuad; // 0x20
    ::UnityEngine::Transform* m_EntityRoot; // 0x28
    ::System::Boolean EnableDissolve; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector3 Position; // 0x34
    ::UnityEngine::Vector3 Rotation; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD74A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD74290u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFD74790u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_IAFEEBHMPNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAFEEBHMPNM { static constexpr ::std::uintptr_t rva = 0xFD74320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAFEEBHMPNM"; using Fn = Fn_IAFEEBHMPNM; };
    ::System::Void IAFEEBHMPNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVEBEHAVIOUR_IAFEEBHMPNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVEBEHAVIOUR_IAFEEBHMPNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterDirectDissolveBehaviour) == 0x50, "CharacterDirectDissolveBehaviour size mismatch");
static_assert(offsetof(CharacterDirectDissolveBehaviour, TargetName) == 0x10, "CharacterDirectDissolveBehaviour.TargetName offset mismatch");
static_assert(offsetof(CharacterDirectDissolveBehaviour, m_TargetRoot) == 0x18, "CharacterDirectDissolveBehaviour.m_TargetRoot offset mismatch");
static_assert(offsetof(CharacterDirectDissolveBehaviour, m_TargetQuad) == 0x20, "CharacterDirectDissolveBehaviour.m_TargetQuad offset mismatch");
static_assert(offsetof(CharacterDirectDissolveBehaviour, m_EntityRoot) == 0x28, "CharacterDirectDissolveBehaviour.m_EntityRoot offset mismatch");
static_assert(offsetof(CharacterDirectDissolveBehaviour, EnableDissolve) == 0x30, "CharacterDirectDissolveBehaviour.EnableDissolve offset mismatch");
static_assert(offsetof(CharacterDirectDissolveBehaviour, Position) == 0x34, "CharacterDirectDissolveBehaviour.Position offset mismatch");
static_assert(offsetof(CharacterDirectDissolveBehaviour, Rotation) == 0x40, "CharacterDirectDissolveBehaviour.Rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
