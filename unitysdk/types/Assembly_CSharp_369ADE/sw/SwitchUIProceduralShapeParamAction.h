#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InstantAction.h"

#define RPG_CLIENT_UI_UISTATECTRL_SWITCHUIPROCEDURALSHAPEPARAMACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B5570)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHUIPROCEDURALSHAPEPARAMACTION_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF7B4E00)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct SwitchUIProceduralShapeParamAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77442u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Target = 0x20u;
    static constexpr ::std::size_t kField_m_Params = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B5570u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xF7B4E00u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchUIProceduralShapeParamAction_TypeDefinitionIndex = 77442u;
#pragma pack(push, 1)
class SwitchUIProceduralShapeParamAction : public ::RPG::Client::UI::UIStateCtrl::InstantAction {
public:
    ::RPG::Client::UIProceduralShape* m_Target; // 0x20
    ::Il2CppList<::RPG::Client::UI::UIStateCtrl::UIProceduralShapeParam*>* m_Params; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHUIPROCEDURALSHAPEPARAMACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHUIPROCEDURALSHAPEPARAMACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xF7B4E00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHUIPROCEDURALSHAPEPARAMACTION_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHUIPROCEDURALSHAPEPARAMACTION_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchUIProceduralShapeParamAction) == 0x30, "SwitchUIProceduralShapeParamAction size mismatch");
static_assert(offsetof(SwitchUIProceduralShapeParamAction, m_Target) == 0x20, "SwitchUIProceduralShapeParamAction.m_Target offset mismatch");
static_assert(offsetof(SwitchUIProceduralShapeParamAction, m_Params) == 0x28, "SwitchUIProceduralShapeParamAction.m_Params offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
