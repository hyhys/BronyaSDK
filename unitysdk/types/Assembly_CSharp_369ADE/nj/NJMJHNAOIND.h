#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define NJMJHNAOIND_CTOR_OFFSET UNITYSDK_OFFSET(0xCCB1450)
#define NJMJHNAOIND_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xCCB1060)
#define NJMJHNAOIND_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xCCB1070)
#define NJMJHNAOIND_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xCCB1080)
#define NJMJHNAOIND_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xCCB1100)
#define NJMJHNAOIND_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xCCB1180)
#define NJMJHNAOIND_JOIMKOHOFJM_OFFSET UNITYSDK_OFFSET(0xCCB1230)
#define NJMJHNAOIND_FMPJPKANFNJ_OFFSET UNITYSDK_OFFSET(0xCCB1390)

namespace offsets {
struct NJMJHNAOIND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50571u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_KMCJDCACOFB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCB1450u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xCCB1060u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xCCB1070u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xCCB1080u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xCCB1100u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xCCB1180u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_JOIMKOHOFJM = 0xCCB1230u;
    static constexpr ::std::uintptr_t kRva_FMPJPKANFNJ = 0xCCB1390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJMJHNAOIND_TypeDefinitionIndex = 50571u;
#pragma pack(push, 1)
class NJMJHNAOIND : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::VFX::VFXAnimatorCrossFadeClip* m_Clip_k_u_BackingField; // 0x10
    ::System::Boolean KMCJDCACOFB; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCB1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMJHNAOIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMJHNAOIND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::VFX::VFXAnimatorCrossFadeClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xCCB1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::VFX::VFXAnimatorCrossFadeClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMJHNAOIND_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::VFX::VFXAnimatorCrossFadeClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMJHNAOIND_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::VFX::VFXAnimatorCrossFadeClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xCCB1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::VFX::VFXAnimatorCrossFadeClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMJHNAOIND_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VFX::VFXAnimatorCrossFadeClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMJHNAOIND_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xCCB1080u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMJHNAOIND_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMJHNAOIND_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xCCB1100u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMJHNAOIND_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMJHNAOIND_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xCCB1180u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMJHNAOIND_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMJHNAOIND_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_JOIMKOHOFJM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JOIMKOHOFJM { static constexpr ::std::uintptr_t rva = 0xCCB1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOIMKOHOFJM"; using Fn = Fn_JOIMKOHOFJM; };
    ::System::Void JOIMKOHOFJM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMJHNAOIND_JOIMKOHOFJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMJHNAOIND_JOIMKOHOFJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMPJPKANFNJ = ::UnityEngine::Animator* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FMPJPKANFNJ { static constexpr ::std::uintptr_t rva = 0xCCB1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPJPKANFNJ"; using Fn = Fn_FMPJPKANFNJ; };
    ::UnityEngine::Animator* FMPJPKANFNJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMJHNAOIND_FMPJPKANFNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMJHNAOIND_FMPJPKANFNJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJMJHNAOIND) == 0x20, "NJMJHNAOIND size mismatch");
static_assert(offsetof(NJMJHNAOIND, m_Clip_k_u_BackingField) == 0x10, "NJMJHNAOIND.m_Clip_k_u_BackingField offset mismatch");
static_assert(offsetof(NJMJHNAOIND, KMCJDCACOFB) == 0x18, "NJMJHNAOIND.KMCJDCACOFB offset mismatch");
UNITYSDK_DIAG_POP
