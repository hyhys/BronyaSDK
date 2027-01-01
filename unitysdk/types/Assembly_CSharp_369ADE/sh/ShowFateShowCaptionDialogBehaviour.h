#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseShowDialogBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define RPGTOOLS_TIMELINE_SHOWFATESHOWCAPTIONDIALOGBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEAD40)
#define RPGTOOLS_TIMELINE_SHOWFATESHOWCAPTIONDIALOGBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFDEACC0)

namespace RPGTools::Timeline {
namespace offsets {
struct ShowFateShowCaptionDialogBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50196u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEAD40u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFDEACC0u;
    static constexpr int kSlot_OnBehaviourPause = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowFateShowCaptionDialogBehaviour_TypeDefinitionIndex = 50196u;
#pragma pack(push, 1)
class ShowFateShowCaptionDialogBehaviour : public ::RPGTools::Timeline::BaseShowDialogBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWFATESHOWCAPTIONDIALOGBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWFATESHOWCAPTIONDIALOGBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFDEACC0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWFATESHOWCAPTIONDIALOGBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWFATESHOWCAPTIONDIALOGBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowFateShowCaptionDialogBehaviour) == 0x28, "ShowFateShowCaptionDialogBehaviour size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
