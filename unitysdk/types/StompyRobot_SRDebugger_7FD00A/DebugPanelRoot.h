#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_DEBUGPANELROOT_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0A5F0)
#define SRDEBUGGER_UI_DEBUGPANELROOT_CLOSE_OFFSET UNITYSDK_OFFSET(0x20F0A420)
#define SRDEBUGGER_UI_DEBUGPANELROOT_CLOSEANDDESTROY_OFFSET UNITYSDK_OFFSET(0x20F0A560)

namespace SRDebugger::UI {
namespace offsets {
struct DebugPanelRoot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39571u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Canvas = 0x48u;
    static constexpr ::std::size_t kField_CanvasGroup = 0x50u;
    static constexpr ::std::size_t kField_TabController = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0A5F0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x20F0A420u;
    static constexpr ::std::uintptr_t kRva_CloseAndDestroy = 0x20F0A560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugPanelRoot_TypeDefinitionIndex = 39571u;
#pragma pack(push, 1)
class DebugPanelRoot : public ::SRF::SRMonoBehaviourEx {
public:
    ::UnityEngine::Canvas* Canvas; // 0x48
    ::UnityEngine::CanvasGroup* CanvasGroup; // 0x50
    ::SRDebugger::Scripts::DebuggerTabController* TabController; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_DEBUGPANELROOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_DEBUGPANELROOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x20F0A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_DEBUGPANELROOT_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_DEBUGPANELROOT_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseAndDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseAndDestroy { static constexpr ::std::uintptr_t rva = 0x20F0A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseAndDestroy"; using Fn = Fn_CloseAndDestroy; };
    ::System::Void CloseAndDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_DEBUGPANELROOT_CLOSEANDDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_DEBUGPANELROOT_CLOSEANDDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugPanelRoot) == 0x60, "DebugPanelRoot size mismatch");
static_assert(offsetof(DebugPanelRoot, Canvas) == 0x48, "DebugPanelRoot.Canvas offset mismatch");
static_assert(offsetof(DebugPanelRoot, CanvasGroup) == 0x50, "DebugPanelRoot.CanvasGroup offset mismatch");
static_assert(offsetof(DebugPanelRoot, TabController) == 0x58, "DebugPanelRoot.TabController offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI
