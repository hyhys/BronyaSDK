#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hg/HGEAGNCENFG__FLKOMLODCNN.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hg/HGEAGNCENFG__PDFDLEDCCDK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define HGEAGNCENFG_CTOR_OFFSET UNITYSDK_OFFSET(0x17752A40)
#define HGEAGNCENFG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x177524B0)
#define HGEAGNCENFG_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x17752660)
#define HGEAGNCENFG_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x17752740)
#define HGEAGNCENFG_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x177527F0)
#define HGEAGNCENFG_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x177528E0)
#define HGEAGNCENFG_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17752960)

namespace offsets {
struct HGEAGNCENFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49613u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICIMIPJLMJJ = 0x10u;
    static constexpr ::std::size_t kField_KOOMFLNHMHL = 0x18u;
    static constexpr ::std::size_t kField_PHNPJJCOPKO = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17752A40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x177524B0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0x17752660u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0x17752740u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x177527F0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0x177528E0u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0x17752960u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGEAGNCENFG_TypeDefinitionIndex = 49613u;
#pragma pack(push, 1)
class HGEAGNCENFG : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using FLKOMLODCNN = ::HGEAGNCENFG__FLKOMLODCNN;
    using PDFDLEDCCDK = ::HGEAGNCENFG__PDFDLEDCCDK;
    ::UnityEngine::GameObject* ICIMIPJLMJJ; // 0x10
    ::HGEAGNCENFG__FLKOMLODCNN KOOMFLNHMHL; // 0x18
    ::HGEAGNCENFG__PDFDLEDCCDK PHNPJJCOPKO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17752A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAGNCENFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAGNCENFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::Il2CppObject* (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::HGEAGNCENFG__FLKOMLODCNN, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x177524B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::Il2CppObject* BPLPBPMEODA(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::HGEAGNCENFG__FLKOMLODCNN a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAGNCENFG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::HGEAGNCENFG__FLKOMLODCNN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAGNCENFG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0x17752660u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAGNCENFG_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAGNCENFG_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0x17752740u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAGNCENFG_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAGNCENFG_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x177527F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAGNCENFG_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAGNCENFG_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0x177528E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAGNCENFG_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAGNCENFG_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0x17752960u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAGNCENFG_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAGNCENFG_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGEAGNCENFG) == 0x20, "HGEAGNCENFG size mismatch");
static_assert(offsetof(HGEAGNCENFG, ICIMIPJLMJJ) == 0x10, "HGEAGNCENFG.ICIMIPJLMJJ offset mismatch");
static_assert(offsetof(HGEAGNCENFG, KOOMFLNHMHL) == 0x18, "HGEAGNCENFG.KOOMFLNHMHL offset mismatch");
static_assert(offsetof(HGEAGNCENFG, PHNPJJCOPKO) == 0x1C, "HGEAGNCENFG.PHNPJJCOPKO offset mismatch");
UNITYSDK_DIAG_POP
