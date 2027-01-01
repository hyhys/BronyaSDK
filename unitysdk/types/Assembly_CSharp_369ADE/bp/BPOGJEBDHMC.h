#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define BPOGJEBDHMC_CTOR_OFFSET UNITYSDK_OFFSET(0xD50ED40)
#define BPOGJEBDHMC_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xD50EA60)
#define BPOGJEBDHMC_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xD50EAB0)
#define BPOGJEBDHMC_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0xD50EB80)
#define BPOGJEBDHMC_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xD50EC00)
#define BPOGJEBDHMC_GET_ANIMATORMOVECALLBACKORDER_OFFSET UNITYSDK_OFFSET(0xD50ED20)
#define BPOGJEBDHMC_KMHJFIODPCO_OFFSET UNITYSDK_OFFSET(0xD50ED30)

namespace offsets {
struct BPOGJEBDHMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49892u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_m_AnimatorMoveCallbackOrder_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD50ED40u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xD50EA60u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xD50EAB0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_PrepareFrame = 0xD50EB80u;
    static constexpr int kSlot_PrepareFrame = 19;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xD50EC00u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_get_AnimatorMoveCallbackOrder = 0xD50ED20u;
    static constexpr ::std::uintptr_t kRva_KMHJFIODPCO = 0xD50ED30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPOGJEBDHMC_TypeDefinitionIndex = 49892u;
#pragma pack(push, 1)
class BPOGJEBDHMC : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::CharacterStoryMoveSequenceData* EABKOHGCHFP; // 0x10
    ::System::Int32 m_AnimatorMoveCallbackOrder_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD50ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOGJEBDHMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOGJEBDHMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xD50EA60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOGJEBDHMC_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOGJEBDHMC_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xD50EAB0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOGJEBDHMC_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOGJEBDHMC_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_PrepareFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_PrepareFrame { static constexpr ::std::uintptr_t rva = 0xD50EB80u; static constexpr int slot = 19; static constexpr ::std::string_view name = "PrepareFrame"; using Fn = Fn_PrepareFrame; };
    ::System::Void PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOGJEBDHMC_PREPAREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOGJEBDHMC_PREPAREFRAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xD50EC00u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOGJEBDHMC_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOGJEBDHMC_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_get_AnimatorMoveCallbackOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatorMoveCallbackOrder { static constexpr ::std::uintptr_t rva = 0xD50ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimatorMoveCallbackOrder"; using Fn = Fn_get_AnimatorMoveCallbackOrder; };
    ::System::Int32 get_AnimatorMoveCallbackOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOGJEBDHMC_GET_ANIMATORMOVECALLBACKORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOGJEBDHMC_GET_ANIMATORMOVECALLBACKORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMHJFIODPCO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KMHJFIODPCO { static constexpr ::std::uintptr_t rva = 0xD50ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMHJFIODPCO"; using Fn = Fn_KMHJFIODPCO; };
    ::System::Boolean KMHJFIODPCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOGJEBDHMC_KMHJFIODPCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOGJEBDHMC_KMHJFIODPCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPOGJEBDHMC) == 0x20, "BPOGJEBDHMC size mismatch");
static_assert(offsetof(BPOGJEBDHMC, EABKOHGCHFP) == 0x10, "BPOGJEBDHMC.EABKOHGCHFP offset mismatch");
static_assert(offsetof(BPOGJEBDHMC, m_AnimatorMoveCallbackOrder_k_u_BackingField) == 0x18, "BPOGJEBDHMC.m_AnimatorMoveCallbackOrder_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
