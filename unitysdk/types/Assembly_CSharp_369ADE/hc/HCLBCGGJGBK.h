#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define HCLBCGGJGBK_CTOR_OFFSET UNITYSDK_OFFSET(0x176CEA00)
#define HCLBCGGJGBK_GET_CLIP_OFFSET UNITYSDK_OFFSET(0x176CE510)
#define HCLBCGGJGBK_SET_CLIP_OFFSET UNITYSDK_OFFSET(0x176CE520)
#define HCLBCGGJGBK_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x176CE530)
#define HCLBCGGJGBK_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x176CE840)
#define HCLBCGGJGBK_KFFHPLFFPGM_OFFSET UNITYSDK_OFFSET(0x176CE6C0)

namespace offsets {
struct HCLBCGGJGBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50078u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176CEA00u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0x176CE510u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0x176CE520u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0x176CE530u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0x176CE840u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_KFFHPLFFPGM = 0x176CE6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCLBCGGJGBK_TypeDefinitionIndex = 50078u;
#pragma pack(push, 1)
class HCLBCGGJGBK : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::LockActorStencilClip* m_Clip_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176CEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLBCGGJGBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLBCGGJGBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::LockActorStencilClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0x176CE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::LockActorStencilClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLBCGGJGBK_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::LockActorStencilClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLBCGGJGBK_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::LockActorStencilClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0x176CE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::LockActorStencilClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLBCGGJGBK_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::LockActorStencilClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLBCGGJGBK_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0x176CE530u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLBCGGJGBK_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLBCGGJGBK_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0x176CE840u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLBCGGJGBK_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLBCGGJGBK_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_KFFHPLFFPGM = ::IKKJJHHENJB* (*)(void*, const ::MethodInfo*);
    struct Hook_KFFHPLFFPGM { static constexpr ::std::uintptr_t rva = 0x176CE6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFFHPLFFPGM"; using Fn = Fn_KFFHPLFFPGM; };
    ::IKKJJHHENJB* KFFHPLFFPGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCLBCGGJGBK_KFFHPLFFPGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKKJJHHENJB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCLBCGGJGBK_KFFHPLFFPGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCLBCGGJGBK) == 0x18, "HCLBCGGJGBK size mismatch");
static_assert(offsetof(HCLBCGGJGBK, m_Clip_k_u_BackingField) == 0x10, "HCLBCGGJGBK.m_Clip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
