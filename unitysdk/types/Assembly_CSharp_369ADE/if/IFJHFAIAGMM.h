#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IFJHFAIAGMM_CTOR_OFFSET UNITYSDK_OFFSET(0x17A1A5E0)
#define IFJHFAIAGMM_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17A19B40)
#define IFJHFAIAGMM_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x17A1A3A0)
#define IFJHFAIAGMM_AOKMJCJFKGM_OFFSET UNITYSDK_OFFSET(0x17A19F40)
#define IFJHFAIAGMM_FOILLOKMKPG_OFFSET UNITYSDK_OFFSET(0x17A1A1D0)
#define IFJHFAIAGMM_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17A1A480)
#define IFJHFAIAGMM_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x17A1A530)

namespace offsets {
struct IFJHFAIAGMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49941u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMBMOHJLNEN = 0x10u;
    static constexpr ::std::size_t kField_IEMGKEFBPCG = 0x18u;
    static constexpr ::std::size_t kField_EHAGPHLMPEJ = 0x20u;
    static constexpr ::std::size_t kField_KNGMBOLJFPN = 0x28u;
    static constexpr ::std::size_t kField_NPINECOCALC = 0x30u;
    static constexpr ::std::size_t kField_NINHNNILLLF = 0x38u;
    static constexpr ::std::size_t kField_DNFOKAPGFHA = 0x39u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x3Cu;
    static constexpr ::std::size_t kField_GJDEGANOCCO = 0x48u;
    static constexpr ::std::size_t kField_ELCCJDOLGNG = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A1A5E0u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x17A19B40u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0x17A1A3A0u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_AOKMJCJFKGM = 0x17A19F40u;
    static constexpr ::std::uintptr_t kRva_FOILLOKMKPG = 0x17A1A1D0u;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0x17A1A480u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0x17A1A530u;
    static constexpr int kSlot_OnGraphStop = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFJHFAIAGMM_TypeDefinitionIndex = 49941u;
#pragma pack(push, 1)
class IFJHFAIAGMM : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::UnityEngine::Camera* DMBMOHJLNEN; // 0x10
    ::UnityEngine::Camera* IEMGKEFBPCG; // 0x18
    ::UnityEngine::AnimationClip* EHAGPHLMPEJ; // 0x20
    ::UnityEngine::GameObject* KNGMBOLJFPN; // 0x28
    ::System::Double NPINECOCALC; // 0x30
    ::System::Boolean NINHNNILLLF; // 0x38
    ::System::Boolean DNFOKAPGFHA; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x3C
    ::System::Single GJDEGANOCCO; // 0x48
    ::System::Single ELCCJDOLGNG; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A1A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJHFAIAGMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJHFAIAGMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x17A19B40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJHFAIAGMM_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJHFAIAGMM_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0x17A1A3A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJHFAIAGMM_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJHFAIAGMM_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_AOKMJCJFKGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOKMJCJFKGM { static constexpr ::std::uintptr_t rva = 0x17A19F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOKMJCJFKGM"; using Fn = Fn_AOKMJCJFKGM; };
    ::System::Void AOKMJCJFKGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJHFAIAGMM_AOKMJCJFKGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJHFAIAGMM_AOKMJCJFKGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOILLOKMKPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOILLOKMKPG { static constexpr ::std::uintptr_t rva = 0x17A1A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOILLOKMKPG"; using Fn = Fn_FOILLOKMKPG; };
    ::System::Void FOILLOKMKPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJHFAIAGMM_FOILLOKMKPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJHFAIAGMM_FOILLOKMKPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0x17A1A480u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJHFAIAGMM_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJHFAIAGMM_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0x17A1A530u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJHFAIAGMM_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJHFAIAGMM_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFJHFAIAGMM) == 0x50, "IFJHFAIAGMM size mismatch");
static_assert(offsetof(IFJHFAIAGMM, DMBMOHJLNEN) == 0x10, "IFJHFAIAGMM.DMBMOHJLNEN offset mismatch");
static_assert(offsetof(IFJHFAIAGMM, IEMGKEFBPCG) == 0x18, "IFJHFAIAGMM.IEMGKEFBPCG offset mismatch");
static_assert(offsetof(IFJHFAIAGMM, EHAGPHLMPEJ) == 0x20, "IFJHFAIAGMM.EHAGPHLMPEJ offset mismatch");
static_assert(offsetof(IFJHFAIAGMM, KNGMBOLJFPN) == 0x28, "IFJHFAIAGMM.KNGMBOLJFPN offset mismatch");
static_assert(offsetof(IFJHFAIAGMM, NPINECOCALC) == 0x30, "IFJHFAIAGMM.NPINECOCALC offset mismatch");
static_assert(offsetof(IFJHFAIAGMM, NINHNNILLLF) == 0x38, "IFJHFAIAGMM.NINHNNILLLF offset mismatch");
static_assert(offsetof(IFJHFAIAGMM, DNFOKAPGFHA) == 0x39, "IFJHFAIAGMM.DNFOKAPGFHA offset mismatch");
static_assert(offsetof(IFJHFAIAGMM, BBFOLEOPPPL) == 0x3C, "IFJHFAIAGMM.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(IFJHFAIAGMM, GJDEGANOCCO) == 0x48, "IFJHFAIAGMM.GJDEGANOCCO offset mismatch");
static_assert(offsetof(IFJHFAIAGMM, ELCCJDOLGNG) == 0x4C, "IFJHFAIAGMM.ELCCJDOLGNG offset mismatch");
UNITYSDK_DIAG_POP
