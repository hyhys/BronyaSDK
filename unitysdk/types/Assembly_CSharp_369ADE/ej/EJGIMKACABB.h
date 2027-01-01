#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIStateCtrlStatus.h"

#define EJGIMKACABB_CTOR_OFFSET UNITYSDK_OFFSET(0x16EDACE0)
#define EJGIMKACABB_HJKJIPCBCHE_OFFSET UNITYSDK_OFFSET(0x16EDA900)
#define EJGIMKACABB_BOFJIFJLFJF_OFFSET UNITYSDK_OFFSET(0x16EDAA70)
#define EJGIMKACABB_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0x16EDAAC0)
#define EJGIMKACABB_FCGFGCICKCD_OFFSET UNITYSDK_OFFSET(0x16EDAB20)
#define EJGIMKACABB_FPOOACMAEPJ_OFFSET UNITYSDK_OFFSET(0x16EDAB70)
#define EJGIMKACABB_DHBABKMMHKC_OFFSET UNITYSDK_OFFSET(0x16EDABF0)
#define EJGIMKACABB_JIIGKOHLFAO_OFFSET UNITYSDK_OFFSET(0x16EDAA00)
#define EJGIMKACABB_GET_CURRENTSTATEDATA_OFFSET UNITYSDK_OFFSET(0x16EDAC40)
#define EJGIMKACABB_SET_CURRENTSTATEDATA_OFFSET UNITYSDK_OFFSET(0x16EDAC50)
#define EJGIMKACABB_GET_ONUISTATEPLAYCOMPLETEDACTION_OFFSET UNITYSDK_OFFSET(0x16EDAC60)
#define EJGIMKACABB_SET_ONUISTATEPLAYCOMPLETEDACTION_OFFSET UNITYSDK_OFFSET(0x16EDAC70)
#define EJGIMKACABB_GET_CURRENTPLAYTIME_OFFSET UNITYSDK_OFFSET(0x16EDAC80)
#define EJGIMKACABB_SET_CURRENTPLAYTIME_OFFSET UNITYSDK_OFFSET(0x16EDAC90)
#define EJGIMKACABB_GET_CURRENTSTATUS_OFFSET UNITYSDK_OFFSET(0x16EDACA0)
#define EJGIMKACABB_SET_CURRENTSTATUS_OFFSET UNITYSDK_OFFSET(0x16EDACB0)
#define EJGIMKACABB_GET_PARENTUISTATECTRL_OFFSET UNITYSDK_OFFSET(0x16EDACC0)
#define EJGIMKACABB_SET_PARENTUISTATECTRL_OFFSET UNITYSDK_OFFSET(0x16EDACD0)

namespace offsets {
struct EJGIMKACABB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77461u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnUIStatePlayCompletedAction_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentStateData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ParentUIStateCtrl_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentStatus_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentPlayTime_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EDACE0u;
    static constexpr ::std::uintptr_t kRva_HJKJIPCBCHE = 0x16EDA900u;
    static constexpr ::std::uintptr_t kRva_BOFJIFJLFJF = 0x16EDAA70u;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0x16EDAAC0u;
    static constexpr ::std::uintptr_t kRva_FCGFGCICKCD = 0x16EDAB20u;
    static constexpr ::std::uintptr_t kRva_FPOOACMAEPJ = 0x16EDAB70u;
    static constexpr ::std::uintptr_t kRva_DHBABKMMHKC = 0x16EDABF0u;
    static constexpr ::std::uintptr_t kRva_JIIGKOHLFAO = 0x16EDAA00u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStateData = 0x16EDAC40u;
    static constexpr ::std::uintptr_t kRva_set_CurrentStateData = 0x16EDAC50u;
    static constexpr ::std::uintptr_t kRva_get_OnUIStatePlayCompletedAction = 0x16EDAC60u;
    static constexpr ::std::uintptr_t kRva_set_OnUIStatePlayCompletedAction = 0x16EDAC70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlayTime = 0x16EDAC80u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPlayTime = 0x16EDAC90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStatus = 0x16EDACA0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentStatus = 0x16EDACB0u;
    static constexpr ::std::uintptr_t kRva_get_ParentUIStateCtrl = 0x16EDACC0u;
    static constexpr ::std::uintptr_t kRva_set_ParentUIStateCtrl = 0x16EDACD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJGIMKACABB_TypeDefinitionIndex = 77461u;
#pragma pack(push, 1)
class EJGIMKACABB : public ::Il2CppObject {
public:
    ::System::Action* m_OnUIStatePlayCompletedAction_k_u_BackingField; // 0x10
    ::RPG::Client::UI::UIStateCtrl::StateData* m_CurrentStateData_k_u_BackingField; // 0x18
    ::RPG::Client::UIStateCtrl* m_ParentUIStateCtrl_k_u_BackingField; // 0x20
    ::RPG::Client::UIStateCtrlStatus m_CurrentStatus_k_u_BackingField; // 0x28
    ::System::Single m_CurrentPlayTime_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EDACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJKJIPCBCHE = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrlStatus, const ::MethodInfo*);
    struct Hook_HJKJIPCBCHE { static constexpr ::std::uintptr_t rva = 0x16EDA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKJIPCBCHE"; using Fn = Fn_HJKJIPCBCHE; };
    ::System::Void HJKJIPCBCHE(::RPG::Client::UIStateCtrlStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_HJKJIPCBCHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrlStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_HJKJIPCBCHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOFJIFJLFJF = ::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::StateData*, const ::MethodInfo*);
    struct Hook_BOFJIFJLFJF { static constexpr ::std::uintptr_t rva = 0x16EDAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOFJIFJLFJF"; using Fn = Fn_BOFJIFJLFJF; };
    ::System::Void BOFJIFJLFJF(::RPG::Client::UI::UIStateCtrl::StateData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_BOFJIFJLFJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::StateData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_BOFJIFJLFJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0x16EDAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCGFGCICKCD = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook_FCGFGCICKCD { static constexpr ::std::uintptr_t rva = 0x16EDAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCGFGCICKCD"; using Fn = Fn_FCGFGCICKCD; };
    ::System::Void FCGFGCICKCD(::RPG::Client::UIStateCtrl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_FCGFGCICKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_FCGFGCICKCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPOOACMAEPJ = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FPOOACMAEPJ { static constexpr ::std::uintptr_t rva = 0x16EDAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPOOACMAEPJ"; using Fn = Fn_FPOOACMAEPJ; };
    ::System::Void FPOOACMAEPJ(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_FPOOACMAEPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_FPOOACMAEPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHBABKMMHKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHBABKMMHKC { static constexpr ::std::uintptr_t rva = 0x16EDABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBABKMMHKC"; using Fn = Fn_DHBABKMMHKC; };
    ::System::Void DHBABKMMHKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_DHBABKMMHKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_DHBABKMMHKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIIGKOHLFAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIIGKOHLFAO { static constexpr ::std::uintptr_t rva = 0x16EDAA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIIGKOHLFAO"; using Fn = Fn_JIIGKOHLFAO; };
    ::System::Void JIIGKOHLFAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_JIIGKOHLFAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_JIIGKOHLFAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStateData = ::RPG::Client::UI::UIStateCtrl::StateData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStateData { static constexpr ::std::uintptr_t rva = 0x16EDAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStateData"; using Fn = Fn_get_CurrentStateData; };
    ::RPG::Client::UI::UIStateCtrl::StateData* get_CurrentStateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_GET_CURRENTSTATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UI::UIStateCtrl::StateData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_GET_CURRENTSTATEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentStateData = ::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::StateData*, const ::MethodInfo*);
    struct Hook_set_CurrentStateData { static constexpr ::std::uintptr_t rva = 0x16EDAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStateData"; using Fn = Fn_set_CurrentStateData; };
    ::System::Void set_CurrentStateData(::RPG::Client::UI::UIStateCtrl::StateData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_SET_CURRENTSTATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::StateData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_SET_CURRENTSTATEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnUIStatePlayCompletedAction = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnUIStatePlayCompletedAction { static constexpr ::std::uintptr_t rva = 0x16EDAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnUIStatePlayCompletedAction"; using Fn = Fn_get_OnUIStatePlayCompletedAction; };
    ::System::Action* get_OnUIStatePlayCompletedAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_GET_ONUISTATEPLAYCOMPLETEDACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_GET_ONUISTATEPLAYCOMPLETEDACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnUIStatePlayCompletedAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnUIStatePlayCompletedAction { static constexpr ::std::uintptr_t rva = 0x16EDAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnUIStatePlayCompletedAction"; using Fn = Fn_set_OnUIStatePlayCompletedAction; };
    ::System::Void set_OnUIStatePlayCompletedAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_SET_ONUISTATEPLAYCOMPLETEDACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_SET_ONUISTATEPLAYCOMPLETEDACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPlayTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPlayTime { static constexpr ::std::uintptr_t rva = 0x16EDAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlayTime"; using Fn = Fn_get_CurrentPlayTime; };
    ::System::Single get_CurrentPlayTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_GET_CURRENTPLAYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_GET_CURRENTPLAYTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPlayTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentPlayTime { static constexpr ::std::uintptr_t rva = 0x16EDAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPlayTime"; using Fn = Fn_set_CurrentPlayTime; };
    ::System::Void set_CurrentPlayTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_SET_CURRENTPLAYTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_SET_CURRENTPLAYTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStatus = ::RPG::Client::UIStateCtrlStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStatus { static constexpr ::std::uintptr_t rva = 0x16EDACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStatus"; using Fn = Fn_get_CurrentStatus; };
    ::RPG::Client::UIStateCtrlStatus get_CurrentStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_GET_CURRENTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrlStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_GET_CURRENTSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentStatus = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrlStatus, const ::MethodInfo*);
    struct Hook_set_CurrentStatus { static constexpr ::std::uintptr_t rva = 0x16EDACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStatus"; using Fn = Fn_set_CurrentStatus; };
    ::System::Void set_CurrentStatus(::RPG::Client::UIStateCtrlStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_SET_CURRENTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrlStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_SET_CURRENTSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParentUIStateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentUIStateCtrl { static constexpr ::std::uintptr_t rva = 0x16EDACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentUIStateCtrl"; using Fn = Fn_get_ParentUIStateCtrl; };
    ::RPG::Client::UIStateCtrl* get_ParentUIStateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_GET_PARENTUISTATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_GET_PARENTUISTATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentUIStateCtrl = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook_set_ParentUIStateCtrl { static constexpr ::std::uintptr_t rva = 0x16EDACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentUIStateCtrl"; using Fn = Fn_set_ParentUIStateCtrl; };
    ::System::Void set_ParentUIStateCtrl(::RPG::Client::UIStateCtrl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGIMKACABB_SET_PARENTUISTATECTRL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGIMKACABB_SET_PARENTUISTATECTRL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJGIMKACABB) == 0x30, "EJGIMKACABB size mismatch");
static_assert(offsetof(EJGIMKACABB, m_OnUIStatePlayCompletedAction_k_u_BackingField) == 0x10, "EJGIMKACABB.m_OnUIStatePlayCompletedAction_k_u_BackingField offset mismatch");
static_assert(offsetof(EJGIMKACABB, m_CurrentStateData_k_u_BackingField) == 0x18, "EJGIMKACABB.m_CurrentStateData_k_u_BackingField offset mismatch");
static_assert(offsetof(EJGIMKACABB, m_ParentUIStateCtrl_k_u_BackingField) == 0x20, "EJGIMKACABB.m_ParentUIStateCtrl_k_u_BackingField offset mismatch");
static_assert(offsetof(EJGIMKACABB, m_CurrentStatus_k_u_BackingField) == 0x28, "EJGIMKACABB.m_CurrentStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(EJGIMKACABB, m_CurrentPlayTime_k_u_BackingField) == 0x2C, "EJGIMKACABB.m_CurrentPlayTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
