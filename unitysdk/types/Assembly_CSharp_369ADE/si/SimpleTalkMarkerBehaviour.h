#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SimpleTalkBlackMaskColor.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_SIMPLETALKMARKERBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDED000)
#define RPGTOOLS_TIMELINE_SIMPLETALKMARKERBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDECC50)
#define RPGTOOLS_TIMELINE_SIMPLETALKMARKERBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDECD70)

namespace RPGTools::Timeline {
namespace offsets {
struct SimpleTalkMarkerBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50128u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlackMask = 0x10u;
    static constexpr ::std::size_t kField_BlackMaskColor = 0x14u;
    static constexpr ::std::size_t kField_NeedFadeBlackMask = 0x18u;
    static constexpr ::std::size_t kField_BlackMaskFadeDuration = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDED000u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDECC50u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDECD70u;
    static constexpr int kSlot_ProcessFrame = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleTalkMarkerBehaviour_TypeDefinitionIndex = 50128u;
#pragma pack(push, 1)
class SimpleTalkMarkerBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Boolean BlackMask; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::SimpleTalkBlackMaskColor BlackMaskColor; // 0x14
    ::System::Boolean NeedFadeBlackMask; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single BlackMaskFadeDuration; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDED000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SIMPLETALKMARKERBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SIMPLETALKMARKERBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDECC50u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SIMPLETALKMARKERBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SIMPLETALKMARKERBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDECD70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SIMPLETALKMARKERBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SIMPLETALKMARKERBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleTalkMarkerBehaviour) == 0x20, "SimpleTalkMarkerBehaviour size mismatch");
static_assert(offsetof(SimpleTalkMarkerBehaviour, BlackMask) == 0x10, "SimpleTalkMarkerBehaviour.BlackMask offset mismatch");
static_assert(offsetof(SimpleTalkMarkerBehaviour, BlackMaskColor) == 0x14, "SimpleTalkMarkerBehaviour.BlackMaskColor offset mismatch");
static_assert(offsetof(SimpleTalkMarkerBehaviour, NeedFadeBlackMask) == 0x18, "SimpleTalkMarkerBehaviour.NeedFadeBlackMask offset mismatch");
static_assert(offsetof(SimpleTalkMarkerBehaviour, BlackMaskFadeDuration) == 0x1C, "SimpleTalkMarkerBehaviour.BlackMaskFadeDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
