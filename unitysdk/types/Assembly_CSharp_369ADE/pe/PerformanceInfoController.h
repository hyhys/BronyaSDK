#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_TABS_PERFORMANCEINFOCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xFE51D40)

namespace SRDebugger::UI::Tabs {
namespace offsets {
struct PerformanceInfoController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49587u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InfoBlockPrefab = 0x48u;
    static constexpr ::std::size_t kField_LayoutContainer = 0x50u;
    static constexpr ::std::size_t kField_ToggleButton = 0x58u;
    static constexpr ::std::size_t kField_UpdateInterval = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE51D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceInfoController_TypeDefinitionIndex = 49587u;
#pragma pack(push, 1)
class PerformanceInfoController : public ::SRF::SRMonoBehaviourEx {
public:
    ::SRDebugger::UI::Controls::InfoBlock* InfoBlockPrefab; // 0x48
    ::UnityEngine::RectTransform* LayoutContainer; // 0x50
    ::SRF::UI::FlashGraphic* ToggleButton; // 0x58
    ::System::Single UpdateInterval; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE51D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_PERFORMANCEINFOCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_PERFORMANCEINFOCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceInfoController) == 0x68, "PerformanceInfoController size mismatch");
static_assert(offsetof(PerformanceInfoController, InfoBlockPrefab) == 0x48, "PerformanceInfoController.InfoBlockPrefab offset mismatch");
static_assert(offsetof(PerformanceInfoController, LayoutContainer) == 0x50, "PerformanceInfoController.LayoutContainer offset mismatch");
static_assert(offsetof(PerformanceInfoController, ToggleButton) == 0x58, "PerformanceInfoController.ToggleButton offset mismatch");
static_assert(offsetof(PerformanceInfoController, UpdateInterval) == 0x60, "PerformanceInfoController.UpdateInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Tabs
