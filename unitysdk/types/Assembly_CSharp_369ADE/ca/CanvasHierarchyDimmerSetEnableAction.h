#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InstantAction.h"

#define RPG_CLIENT_UI_UISTATECTRL_CANVASHIERARCHYDIMMERSETENABLEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7AD4C0)
#define RPG_CLIENT_UI_UISTATECTRL_CANVASHIERARCHYDIMMERSETENABLEACTION_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF7AD420)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct CanvasHierarchyDimmerSetEnableAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77424u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Dimmer = 0x20u;
    static constexpr ::std::size_t kField_Enable = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7AD4C0u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xF7AD420u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CanvasHierarchyDimmerSetEnableAction_TypeDefinitionIndex = 77424u;
#pragma pack(push, 1)
class CanvasHierarchyDimmerSetEnableAction : public ::RPG::Client::UI::UIStateCtrl::InstantAction {
public:
    ::RPG::Client::CanvasHierarchyDimmer* Dimmer; // 0x20
    ::System::Boolean Enable; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7AD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_CANVASHIERARCHYDIMMERSETENABLEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_CANVASHIERARCHYDIMMERSETENABLEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xF7AD420u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_CANVASHIERARCHYDIMMERSETENABLEACTION_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_CANVASHIERARCHYDIMMERSETENABLEACTION_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CanvasHierarchyDimmerSetEnableAction) == 0x30, "CanvasHierarchyDimmerSetEnableAction size mismatch");
static_assert(offsetof(CanvasHierarchyDimmerSetEnableAction, Dimmer) == 0x20, "CanvasHierarchyDimmerSetEnableAction.Dimmer offset mismatch");
static_assert(offsetof(CanvasHierarchyDimmerSetEnableAction, Enable) == 0x28, "CanvasHierarchyDimmerSetEnableAction.Enable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
