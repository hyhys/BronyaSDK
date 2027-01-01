#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseAction.h"

#define RPG_CLIENT_UI_UISTATECTRL_INSTANTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7AD410)
#define RPG_CLIENT_UI_UISTATECTRL_INSTANTACTION_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xF7AE0E0)
#define RPG_CLIENT_UI_UISTATECTRL_INSTANTACTION_PNPAIJFMICP_OFFSET UNITYSDK_OFFSET(0xF7AE1D0)
#define RPG_CLIENT_UI_UISTATECTRL_INSTANTACTION_ELPPOONIMFI_OFFSET UNITYSDK_OFFSET(0xF7AE2C0)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct InstantAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77460u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7AD410u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xF7AE0E0u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_PNPAIJFMICP = 0xF7AE1D0u;
    static constexpr int kSlot_PNPAIJFMICP = 5;
    static constexpr ::std::uintptr_t kRva_ELPPOONIMFI = 0xF7AE2C0u;
    static constexpr int kSlot_ELPPOONIMFI = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InstantAction_TypeDefinitionIndex = 77460u;
#pragma pack(push, 1)
class InstantAction : public ::RPG::Client::UI::UIStateCtrl::BaseAction {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7AD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_INSTANTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_INSTANTACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xF7AE0E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_INSTANTACTION_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_INSTANTACTION_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PNPAIJFMICP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNPAIJFMICP { static constexpr ::std::uintptr_t rva = 0xF7AE1D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PNPAIJFMICP"; using Fn = Fn_PNPAIJFMICP; };
    ::System::Void PNPAIJFMICP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_INSTANTACTION_PNPAIJFMICP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_INSTANTACTION_PNPAIJFMICP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PNPAIJFMICP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ELPPOONIMFI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ELPPOONIMFI { static constexpr ::std::uintptr_t rva = 0xF7AE2C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ELPPOONIMFI"; using Fn = Fn_ELPPOONIMFI; };
    ::System::String* ELPPOONIMFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_INSTANTACTION_ELPPOONIMFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_INSTANTACTION_ELPPOONIMFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ELPPOONIMFI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InstantAction) == 0x20, "InstantAction size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
