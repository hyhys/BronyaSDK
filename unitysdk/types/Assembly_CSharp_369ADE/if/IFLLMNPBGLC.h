#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cr/CRPCameraBackgroundData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define IFLLMNPBGLC_CTOR_OFFSET UNITYSDK_OFFSET(0x17A22DE0)
#define IFLLMNPBGLC_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x17A21A10)
#define IFLLMNPBGLC_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17A21B70)
#define IFLLMNPBGLC_JALBJFMCHEG_OFFSET UNITYSDK_OFFSET(0x17A21CB0)
#define IFLLMNPBGLC_CCNDNFDJJCO_OFFSET UNITYSDK_OFFSET(0x17A226C0)

namespace offsets {
struct IFLLMNPBGLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49763u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENNACIEALGC = 0x10u;
    static constexpr ::std::size_t kField_EAIBFDAPANI = 0x18u;
    static constexpr ::std::size_t kField_IODONKMPNHA = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A22DE0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0x17A21A10u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x17A21B70u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_JALBJFMCHEG = 0x17A21CB0u;
    static constexpr ::std::uintptr_t kRva_CCNDNFDJJCO = 0x17A226C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFLLMNPBGLC_TypeDefinitionIndex = 49763u;
#pragma pack(push, 1)
class IFLLMNPBGLC : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::MFFGCMFIFNA* ENNACIEALGC; // 0x10
    ::RPGTools::Timeline::CRPCameraBackgroundData EAIBFDAPANI; // 0x18
    ::RPGTools::Timeline::CRPCameraBackgroundData IODONKMPNHA; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A22DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLLMNPBGLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLLMNPBGLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0x17A21A10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLLMNPBGLC_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLLMNPBGLC_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x17A21B70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLLMNPBGLC_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLLMNPBGLC_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_JALBJFMCHEG = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JALBJFMCHEG { static constexpr ::std::uintptr_t rva = 0x17A21CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JALBJFMCHEG"; using Fn = Fn_JALBJFMCHEG; };
    ::System::Void JALBJFMCHEG(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLLMNPBGLC_JALBJFMCHEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLLMNPBGLC_JALBJFMCHEG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CCNDNFDJJCO = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CCNDNFDJJCO { static constexpr ::std::uintptr_t rva = 0x17A226C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCNDNFDJJCO"; using Fn = Fn_CCNDNFDJJCO; };
    ::System::Void CCNDNFDJJCO(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLLMNPBGLC_CCNDNFDJJCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLLMNPBGLC_CCNDNFDJJCO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFLLMNPBGLC) == 0x98, "IFLLMNPBGLC size mismatch");
static_assert(offsetof(IFLLMNPBGLC, ENNACIEALGC) == 0x10, "IFLLMNPBGLC.ENNACIEALGC offset mismatch");
static_assert(offsetof(IFLLMNPBGLC, EAIBFDAPANI) == 0x18, "IFLLMNPBGLC.EAIBFDAPANI offset mismatch");
static_assert(offsetof(IFLLMNPBGLC, IODONKMPNHA) == 0x58, "IFLLMNPBGLC.IODONKMPNHA offset mismatch");
UNITYSDK_DIAG_POP
