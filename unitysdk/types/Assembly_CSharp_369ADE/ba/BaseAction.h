#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActionStatus.h"

#define RPG_CLIENT_UI_UISTATECTRL_BASEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7AD1D0)
#define RPG_CLIENT_UI_UISTATECTRL_BASEACTION_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0xF7ACD10)
#define RPG_CLIENT_UI_UISTATECTRL_BASEACTION_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xF7ACBC0)
#define RPG_CLIENT_UI_UISTATECTRL_BASEACTION_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xF7AD1E0)
#define RPG_CLIENT_UI_UISTATECTRL_BASEACTION_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF7AD220)
#define RPG_CLIENT_UI_UISTATECTRL_BASEACTION_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xF7AD230)
#define RPG_CLIENT_UI_UISTATECTRL_BASEACTION_GET_OWNERUISTATECTRL_OFFSET UNITYSDK_OFFSET(0xF7AD240)
#define RPG_CLIENT_UI_UISTATECTRL_BASEACTION_SET_OWNERUISTATECTRL_OFFSET UNITYSDK_OFFSET(0xF7AD250)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct BaseAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77458u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartTime = 0x10u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_OwnerUIStateCtrl_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7AD1D0u;
    static constexpr ::std::uintptr_t kRva_JIFPPKNBGMH = 0xF7ACD10u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xF7ACBC0u;
    static constexpr int kSlot_DAMDMJJKLON = 4;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0xF7AD1E0u;
    static constexpr int kSlot_FNACALDOOIF = 7;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF7AD220u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xF7AD230u;
    static constexpr ::std::uintptr_t kRva_get_OwnerUIStateCtrl = 0xF7AD240u;
    static constexpr ::std::uintptr_t kRva_set_OwnerUIStateCtrl = 0xF7AD250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseAction_TypeDefinitionIndex = 77458u;
#pragma pack(push, 1)
class BaseAction : public ::Il2CppObject {
public:
    ::System::Single StartTime; // 0x10
    ::RPG::Client::UI::UIStateCtrl::ActionStatus m_Status_k_u_BackingField; // 0x14
    ::RPG::Client::UIStateCtrl* m_OwnerUIStateCtrl_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7AD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_BASEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_BASEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIFPPKNBGMH = ::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::ActionStatus, const ::MethodInfo*);
    struct Hook_JIFPPKNBGMH { static constexpr ::std::uintptr_t rva = 0xF7ACD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFPPKNBGMH"; using Fn = Fn_JIFPPKNBGMH; };
    ::System::Void JIFPPKNBGMH(::RPG::Client::UI::UIStateCtrl::ActionStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_BASEACTION_JIFPPKNBGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::ActionStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_BASEACTION_JIFPPKNBGMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xF7ACBC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(::RPG::Client::UIStateCtrl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_BASEACTION_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_BASEACTION_DAMDMJJKLON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON(::RPG::Client::UIStateCtrl* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0xF7AD1E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_BASEACTION_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_BASEACTION_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNACALDOOIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Status = ::RPG::Client::UI::UIStateCtrl::ActionStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF7AD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::UI::UIStateCtrl::ActionStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_BASEACTION_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UI::UIStateCtrl::ActionStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_BASEACTION_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::ActionStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xF7AD230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::UI::UIStateCtrl::ActionStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_BASEACTION_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::ActionStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_BASEACTION_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerUIStateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerUIStateCtrl { static constexpr ::std::uintptr_t rva = 0xF7AD240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerUIStateCtrl"; using Fn = Fn_get_OwnerUIStateCtrl; };
    ::RPG::Client::UIStateCtrl* get_OwnerUIStateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_BASEACTION_GET_OWNERUISTATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_BASEACTION_GET_OWNERUISTATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerUIStateCtrl = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook_set_OwnerUIStateCtrl { static constexpr ::std::uintptr_t rva = 0xF7AD250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerUIStateCtrl"; using Fn = Fn_set_OwnerUIStateCtrl; };
    ::System::Void set_OwnerUIStateCtrl(::RPG::Client::UIStateCtrl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_BASEACTION_SET_OWNERUISTATECTRL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_BASEACTION_SET_OWNERUISTATECTRL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseAction) == 0x20, "BaseAction size mismatch");
static_assert(offsetof(BaseAction, StartTime) == 0x10, "BaseAction.StartTime offset mismatch");
static_assert(offsetof(BaseAction, m_Status_k_u_BackingField) == 0x14, "BaseAction.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseAction, m_OwnerUIStateCtrl_k_u_BackingField) == 0x18, "BaseAction.m_OwnerUIStateCtrl_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
