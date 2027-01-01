#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_OTHER_PINNEDUIROOT_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0ECA0)

namespace SRDebugger::UI::Other {
namespace offsets {
struct PinnedUIRoot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39597u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Canvas = 0x48u;
    static constexpr ::std::size_t kField_Container = 0x50u;
    static constexpr ::std::size_t kField_DockConsoleController = 0x58u;
    static constexpr ::std::size_t kField_Options = 0x60u;
    static constexpr ::std::size_t kField_OptionsLayoutGroup = 0x68u;
    static constexpr ::std::size_t kField_Profiler = 0x70u;
    static constexpr ::std::size_t kField_ProfilerHandleManager = 0x78u;
    static constexpr ::std::size_t kField_ProfilerVerticalLayoutGroup = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0ECA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinnedUIRoot_TypeDefinitionIndex = 39597u;
#pragma pack(push, 1)
class PinnedUIRoot : public ::SRF::SRMonoBehaviourEx {
public:
    ::UnityEngine::Canvas* Canvas; // 0x48
    ::UnityEngine::RectTransform* Container; // 0x50
    ::SRDebugger::UI::Other::DockConsoleController* DockConsoleController; // 0x58
    ::UnityEngine::GameObject* Options; // 0x60
    ::SRF::UI::Layout::FlowLayoutGroup* OptionsLayoutGroup; // 0x68
    ::UnityEngine::GameObject* Profiler; // 0x70
    ::SRDebugger::UI::Other::HandleManager* ProfilerHandleManager; // 0x78
    ::UnityEngine::UI::VerticalLayoutGroup* ProfilerVerticalLayoutGroup; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_PINNEDUIROOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_PINNEDUIROOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinnedUIRoot) == 0x88, "PinnedUIRoot size mismatch");
static_assert(offsetof(PinnedUIRoot, Canvas) == 0x48, "PinnedUIRoot.Canvas offset mismatch");
static_assert(offsetof(PinnedUIRoot, Container) == 0x50, "PinnedUIRoot.Container offset mismatch");
static_assert(offsetof(PinnedUIRoot, DockConsoleController) == 0x58, "PinnedUIRoot.DockConsoleController offset mismatch");
static_assert(offsetof(PinnedUIRoot, Options) == 0x60, "PinnedUIRoot.Options offset mismatch");
static_assert(offsetof(PinnedUIRoot, OptionsLayoutGroup) == 0x68, "PinnedUIRoot.OptionsLayoutGroup offset mismatch");
static_assert(offsetof(PinnedUIRoot, Profiler) == 0x70, "PinnedUIRoot.Profiler offset mismatch");
static_assert(offsetof(PinnedUIRoot, ProfilerHandleManager) == 0x78, "PinnedUIRoot.ProfilerHandleManager offset mismatch");
static_assert(offsetof(PinnedUIRoot, ProfilerVerticalLayoutGroup) == 0x80, "PinnedUIRoot.ProfilerVerticalLayoutGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
