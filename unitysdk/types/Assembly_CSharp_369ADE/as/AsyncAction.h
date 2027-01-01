#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseAction.h"

#define RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7AD1C0)
#define RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xF7ACB30)
#define RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xF7ACC10)
#define RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF7ACD60)
#define RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_PNPAIJFMICP_OFFSET UNITYSDK_OFFSET(0xF7ACF20)
#define RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_ELPPOONIMFI_OFFSET UNITYSDK_OFFSET(0xF7ACFE0)
#define RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_LJCLGKCBKLE_OFFSET UNITYSDK_OFFSET(0xF7AD160)
#define RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_GET_CURRENTCOSTTIME_OFFSET UNITYSDK_OFFSET(0xF7AD1A0)
#define RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_SET_CURRENTCOSTTIME_OFFSET UNITYSDK_OFFSET(0xF7AD1B0)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct AsyncAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77457u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentCostTime_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7AD1C0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xF7ACB30u;
    static constexpr int kSlot_DAMDMJJKLON = 4;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xF7ACC10u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF7ACD60u;
    static constexpr ::std::uintptr_t kRva_PNPAIJFMICP = 0xF7ACF20u;
    static constexpr int kSlot_PNPAIJFMICP = 5;
    static constexpr ::std::uintptr_t kRva_ELPPOONIMFI = 0xF7ACFE0u;
    static constexpr int kSlot_ELPPOONIMFI = 8;
    static constexpr ::std::uintptr_t kRva_LJCLGKCBKLE = 0xF7AD160u;
    static constexpr int kSlot_LJCLGKCBKLE = 14;
    static constexpr ::std::uintptr_t kRva_get_CurrentCostTime = 0xF7AD1A0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentCostTime = 0xF7AD1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncAction_TypeDefinitionIndex = 77457u;
#pragma pack(push, 1)
class AsyncAction : public ::RPG::Client::UI::UIStateCtrl::BaseAction {
public:
    ::System::Single Duration; // 0x20
    ::System::Single m_CurrentCostTime_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7AD1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xF7ACB30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(::RPG::Client::UIStateCtrl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_DAMDMJJKLON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON(::RPG::Client::UIStateCtrl* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xF7ACC10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF7ACD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNPAIJFMICP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNPAIJFMICP { static constexpr ::std::uintptr_t rva = 0xF7ACF20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PNPAIJFMICP"; using Fn = Fn_PNPAIJFMICP; };
    ::System::Void PNPAIJFMICP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_PNPAIJFMICP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_PNPAIJFMICP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PNPAIJFMICP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ELPPOONIMFI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ELPPOONIMFI { static constexpr ::std::uintptr_t rva = 0xF7ACFE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ELPPOONIMFI"; using Fn = Fn_ELPPOONIMFI; };
    ::System::String* ELPPOONIMFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_ELPPOONIMFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_ELPPOONIMFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ELPPOONIMFI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LJCLGKCBKLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LJCLGKCBKLE { static constexpr ::std::uintptr_t rva = 0xF7AD160u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LJCLGKCBKLE"; using Fn = Fn_LJCLGKCBKLE; };
    ::System::Boolean LJCLGKCBKLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_LJCLGKCBKLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_LJCLGKCBKLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LJCLGKCBKLE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_CurrentCostTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCostTime { static constexpr ::std::uintptr_t rva = 0xF7AD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCostTime"; using Fn = Fn_get_CurrentCostTime; };
    ::System::Single get_CurrentCostTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_GET_CURRENTCOSTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_GET_CURRENTCOSTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentCostTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentCostTime { static constexpr ::std::uintptr_t rva = 0xF7AD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCostTime"; using Fn = Fn_set_CurrentCostTime; };
    ::System::Void set_CurrentCostTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_SET_CURRENTCOSTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_ASYNCACTION_SET_CURRENTCOSTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncAction) == 0x28, "AsyncAction size mismatch");
static_assert(offsetof(AsyncAction, Duration) == 0x20, "AsyncAction.Duration offset mismatch");
static_assert(offsetof(AsyncAction, m_CurrentCostTime_k_u_BackingField) == 0x24, "AsyncAction.m_CurrentCostTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
