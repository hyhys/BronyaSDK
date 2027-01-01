#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_UISTATECTRL_STATEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B15E0)
#define RPG_CLIENT_UI_UISTATECTRL_STATEDATA_BPDIGKDIJKN_OFFSET UNITYSDK_OFFSET(0xF7B1010)
#define RPG_CLIENT_UI_UISTATECTRL_STATEDATA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF7B1070)
#define RPG_CLIENT_UI_UISTATECTRL_STATEDATA_ADFBIFMIJHM_OFFSET UNITYSDK_OFFSET(0xF7B1270)
#define RPG_CLIENT_UI_UISTATECTRL_STATEDATA_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0xF7B0B00)
#define RPG_CLIENT_UI_UISTATECTRL_STATEDATA_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xF7B1360)
#define RPG_CLIENT_UI_UISTATECTRL_STATEDATA_HBFMDJAGMLL_OFFSET UNITYSDK_OFFSET(0xF7B1500)
#define RPG_CLIENT_UI_UISTATECTRL_STATEDATA_GET_OWNERUISTATECTRL_OFFSET UNITYSDK_OFFSET(0xF7B15C0)
#define RPG_CLIENT_UI_UISTATECTRL_STATEDATA_SET_OWNERUISTATECTRL_OFFSET UNITYSDK_OFFSET(0xF7B15D0)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct StateData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77462u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x10u;
    static constexpr ::std::size_t kField_Actions = 0x18u;
    static constexpr ::std::size_t kField_m_OwnerUIStateCtrl_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B15E0u;
    static constexpr ::std::uintptr_t kRva_BPDIGKDIJKN = 0xF7B1010u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF7B1070u;
    static constexpr ::std::uintptr_t kRva_ADFBIFMIJHM = 0xF7B1270u;
    static constexpr ::std::uintptr_t kRva_HDOFEPFEOEB = 0xF7B0B00u;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0xF7B1360u;
    static constexpr ::std::uintptr_t kRva_HBFMDJAGMLL = 0xF7B1500u;
    static constexpr ::std::uintptr_t kRva_get_OwnerUIStateCtrl = 0xF7B15C0u;
    static constexpr ::std::uintptr_t kRva_set_OwnerUIStateCtrl = 0xF7B15D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateData_TypeDefinitionIndex = 77462u;
#pragma pack(push, 1)
class StateData : public ::Il2CppObject {
public:
    ::System::String* StateName; // 0x10
    ::Il2CppList<::RPG::Client::UI::UIStateCtrl::BaseAction*>* Actions; // 0x18
    ::RPG::Client::UIStateCtrl* m_OwnerUIStateCtrl_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_STATEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_STATEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPDIGKDIJKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPDIGKDIJKN { static constexpr ::std::uintptr_t rva = 0xF7B1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDIGKDIJKN"; using Fn = Fn_BPDIGKDIJKN; };
    ::System::Boolean BPDIGKDIJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_STATEDATA_BPDIGKDIJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_STATEDATA_BPDIGKDIJKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF7B1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::UIStateCtrl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_STATEDATA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_STATEDATA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADFBIFMIJHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADFBIFMIJHM { static constexpr ::std::uintptr_t rva = 0xF7B1270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFBIFMIJHM"; using Fn = Fn_ADFBIFMIJHM; };
    ::System::Void ADFBIFMIJHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_STATEDATA_ADFBIFMIJHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_STATEDATA_ADFBIFMIJHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDOFEPFEOEB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HDOFEPFEOEB { static constexpr ::std::uintptr_t rva = 0xF7B0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDOFEPFEOEB"; using Fn = Fn_HDOFEPFEOEB; };
    ::System::Single HDOFEPFEOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_STATEDATA_HDOFEPFEOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_STATEDATA_HDOFEPFEOEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0xF7B1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_STATEDATA_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_STATEDATA_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBFMDJAGMLL = ::System::Int32 (*)(void*, ::RPG::Client::UI::UIStateCtrl::BaseAction*, ::RPG::Client::UI::UIStateCtrl::BaseAction*, const ::MethodInfo*);
    struct Hook_HBFMDJAGMLL { static constexpr ::std::uintptr_t rva = 0xF7B1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFMDJAGMLL"; using Fn = Fn_HBFMDJAGMLL; };
    ::System::Int32 HBFMDJAGMLL(::RPG::Client::UI::UIStateCtrl::BaseAction* a1, ::RPG::Client::UI::UIStateCtrl::BaseAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_STATEDATA_HBFMDJAGMLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::UI::UIStateCtrl::BaseAction*, ::RPG::Client::UI::UIStateCtrl::BaseAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_STATEDATA_HBFMDJAGMLL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_OwnerUIStateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerUIStateCtrl { static constexpr ::std::uintptr_t rva = 0xF7B15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerUIStateCtrl"; using Fn = Fn_get_OwnerUIStateCtrl; };
    ::RPG::Client::UIStateCtrl* get_OwnerUIStateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_STATEDATA_GET_OWNERUISTATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_STATEDATA_GET_OWNERUISTATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerUIStateCtrl = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook_set_OwnerUIStateCtrl { static constexpr ::std::uintptr_t rva = 0xF7B15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerUIStateCtrl"; using Fn = Fn_set_OwnerUIStateCtrl; };
    ::System::Void set_OwnerUIStateCtrl(::RPG::Client::UIStateCtrl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_STATEDATA_SET_OWNERUISTATECTRL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_STATEDATA_SET_OWNERUISTATECTRL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateData) == 0x28, "StateData size mismatch");
static_assert(offsetof(StateData, StateName) == 0x10, "StateData.StateName offset mismatch");
static_assert(offsetof(StateData, Actions) == 0x18, "StateData.Actions offset mismatch");
static_assert(offsetof(StateData, m_OwnerUIStateCtrl_k_u_BackingField) == 0x20, "StateData.m_OwnerUIStateCtrl_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
