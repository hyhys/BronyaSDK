#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_OTHER_TRIGGERROOT_CTOR_OFFSET UNITYSDK_OFFSET(0x20F10500)

namespace SRDebugger::UI::Other {
namespace offsets {
struct TriggerRoot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39606u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Canvas = 0x48u;
    static constexpr ::std::size_t kField_TapHoldButton = 0x50u;
    static constexpr ::std::size_t kField_TriggerTransform = 0x58u;
    static constexpr ::std::size_t kField_ErrorNotifier = 0x60u;
    static constexpr ::std::size_t kField_TripleTapButton = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F10500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerRoot_TypeDefinitionIndex = 39606u;
#pragma pack(push, 1)
class TriggerRoot : public ::SRF::SRMonoBehaviourEx {
public:
    ::UnityEngine::Canvas* Canvas; // 0x48
    ::SRF::UI::LongPressButton* TapHoldButton; // 0x50
    ::UnityEngine::RectTransform* TriggerTransform; // 0x58
    ::SRDebugger::UI::Other::ErrorNotifier* ErrorNotifier; // 0x60
    ::SRDebugger::UI::Controls::MultiTapButton* TripleTapButton; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F10500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_TRIGGERROOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_TRIGGERROOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerRoot) == 0x70, "TriggerRoot size mismatch");
static_assert(offsetof(TriggerRoot, Canvas) == 0x48, "TriggerRoot.Canvas offset mismatch");
static_assert(offsetof(TriggerRoot, TapHoldButton) == 0x50, "TriggerRoot.TapHoldButton offset mismatch");
static_assert(offsetof(TriggerRoot, TriggerTransform) == 0x58, "TriggerRoot.TriggerTransform offset mismatch");
static_assert(offsetof(TriggerRoot, ErrorNotifier) == 0x60, "TriggerRoot.ErrorNotifier offset mismatch");
static_assert(offsetof(TriggerRoot, TripleTapButton) == 0x68, "TriggerRoot.TripleTapButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
