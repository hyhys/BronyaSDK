#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InstantAction.h"

#define RPG_CLIENT_UI_UISTATECTRL_SWITCHRAMPCOLORACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B4DB0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHRAMPCOLORACTION_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF7B4370)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHRAMPCOLORACTION_NHGKDJCCNKB_OFFSET UNITYSDK_OFFSET(0xF7B4560)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct SwitchRampColorAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77440u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SwitchRampColorDatas = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B4DB0u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xF7B4370u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_NHGKDJCCNKB = 0xF7B4560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchRampColorAction_TypeDefinitionIndex = 77440u;
#pragma pack(push, 1)
class SwitchRampColorAction : public ::RPG::Client::UI::UIStateCtrl::InstantAction {
public:
    ::Il2CppList<::RPG::Client::UI::UIStateCtrl::SwitchRampColorData*>* SwitchRampColorDatas; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHRAMPCOLORACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHRAMPCOLORACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xF7B4370u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHRAMPCOLORACTION_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHRAMPCOLORACTION_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NHGKDJCCNKB = ::System::Void (*)(void*, ::UnityEngine::UI::IRampColor*, ::RPG::Client::UI::UIStateCtrl::SwitchRampColorData*, const ::MethodInfo*);
    struct Hook_NHGKDJCCNKB { static constexpr ::std::uintptr_t rva = 0xF7B4560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHGKDJCCNKB"; using Fn = Fn_NHGKDJCCNKB; };
    ::System::Void NHGKDJCCNKB(::UnityEngine::UI::IRampColor* a1, ::RPG::Client::UI::UIStateCtrl::SwitchRampColorData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHRAMPCOLORACTION_NHGKDJCCNKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::IRampColor*, ::RPG::Client::UI::UIStateCtrl::SwitchRampColorData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHRAMPCOLORACTION_NHGKDJCCNKB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchRampColorAction) == 0x28, "SwitchRampColorAction size mismatch");
static_assert(offsetof(SwitchRampColorAction, SwitchRampColorDatas) == 0x20, "SwitchRampColorAction.SwitchRampColorDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
