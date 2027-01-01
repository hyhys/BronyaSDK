#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD653E0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD64660)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD64670)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD64680)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GPHGCBMKEPD_OFFSET UNITYSDK_OFFSET(0xFD64E80)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_DNIHFNGCPMH_OFFSET UNITYSDK_OFFSET(0xFD64AC0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_DCBHFMPFOMH_OFFSET UNITYSDK_OFFSET(0xFD65090)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GMANNLOIAML_OFFSET UNITYSDK_OFFSET(0xFD65200)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_NLCNPLKLNEO_OFFSET UNITYSDK_OFFSET(0xFD64EF0)

namespace RPGTools::Timeline::BattlePerform {
namespace offsets {
struct BPCharacterFullBodyBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50712u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD653E0u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFD64660u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFD64670u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD64680u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_GPHGCBMKEPD = 0xFD64E80u;
    static constexpr ::std::uintptr_t kRva_DNIHFNGCPMH = 0xFD64AC0u;
    static constexpr ::std::uintptr_t kRva_DCBHFMPFOMH = 0xFD65090u;
    static constexpr ::std::uintptr_t kRva_GMANNLOIAML = 0xFD65200u;
    static constexpr ::std::uintptr_t kRva_NLCNPLKLNEO = 0xFD64EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPCharacterFullBodyBehaviour_TypeDefinitionIndex = 50712u;
#pragma pack(push, 1)
class BPCharacterFullBodyBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyClip* m_Clip_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD653E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFD64660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFD64670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD64680u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_GPHGCBMKEPD = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::MonoFullBodyIK*, ::Il2CppArray<::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*>*, const ::MethodInfo*);
    struct Hook_GPHGCBMKEPD { static constexpr ::std::uintptr_t rva = 0xFD64E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPHGCBMKEPD"; using Fn = Fn_GPHGCBMKEPD; };
    static ::System::Void GPHGCBMKEPD(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::MonoFullBodyIK* a3, ::Il2CppArray<::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GPHGCBMKEPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::MonoFullBodyIK*, ::Il2CppArray<::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GPHGCBMKEPD_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DNIHFNGCPMH = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::MonoFullBodyIK*, ::Il2CppArray<::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DNIHFNGCPMH { static constexpr ::std::uintptr_t rva = 0xFD64AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNIHFNGCPMH"; using Fn = Fn_DNIHFNGCPMH; };
    static ::System::Void DNIHFNGCPMH(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::MonoFullBodyIK* a3, ::Il2CppArray<::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*>* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_DNIHFNGCPMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::MonoFullBodyIK*, ::Il2CppArray<::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_DNIHFNGCPMH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DCBHFMPFOMH = ::UnityEngine::AnimationCurve* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DCBHFMPFOMH { static constexpr ::std::uintptr_t rva = 0xFD65090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCBHFMPFOMH"; using Fn = Fn_DCBHFMPFOMH; };
    static ::UnityEngine::AnimationCurve* DCBHFMPFOMH(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_DCBHFMPFOMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_DCBHFMPFOMH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GMANNLOIAML = ::UnityEngine::Transform* (*)(::UnityEngine::GameObject*, ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*, const ::MethodInfo*);
    struct Hook_GMANNLOIAML { static constexpr ::std::uintptr_t rva = 0xFD65200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMANNLOIAML"; using Fn = Fn_GMANNLOIAML; };
    static ::UnityEngine::Transform* GMANNLOIAML(::UnityEngine::GameObject* a1, ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GMANNLOIAML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::GameObject*, ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GMANNLOIAML_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NLCNPLKLNEO = ::UnityEngine::Transform* (*)(::UnityEngine::GameObject*, ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*, const ::MethodInfo*);
    struct Hook_NLCNPLKLNEO { static constexpr ::std::uintptr_t rva = 0xFD64EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLCNPLKLNEO"; using Fn = Fn_NLCNPLKLNEO; };
    static ::UnityEngine::Transform* NLCNPLKLNEO(::UnityEngine::GameObject* a1, ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_NLCNPLKLNEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::GameObject*, ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_NLCNPLKLNEO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPCharacterFullBodyBehaviour) == 0x18, "BPCharacterFullBodyBehaviour size mismatch");
static_assert(offsetof(BPCharacterFullBodyBehaviour, m_Clip_k_u_BackingField) == 0x10, "BPCharacterFullBodyBehaviour.m_Clip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::BattlePerform
