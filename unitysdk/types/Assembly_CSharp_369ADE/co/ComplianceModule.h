#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE61CC0)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_HASFTCDROPLINK_OFFSET UNITYSDK_OFFSET(0xDE60F80)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_HASFTCDIRECTPURCHASE_OFFSET UNITYSDK_OFFSET(0xDE61170)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_DOFTCDIRECTPURCHASE_OFFSET UNITYSDK_OFFSET(0xDE61310)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_ONGETRECHARGEITEM_OFFSET UNITYSDK_OFFSET(0xDE61660)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_INITFTC_OFFSET UNITYSDK_OFFSET(0xDE616D0)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_ADDFTCNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDE61B70)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_GET_FTCDROPLINKS_OFFSET UNITYSDK_OFFSET(0xDE61C40)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_GET_FTCDIRECTPURCHASES_OFFSET UNITYSDK_OFFSET(0xDE61C80)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDE61CE0)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDE61D30)

namespace RPG::Client::Compliance {
namespace offsets {
struct ComplianceModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78224u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PayModule = 0x10u;
    static constexpr ::std::size_t kField_m_FtcDropLinkRepository = 0x18u;
    static constexpr ::std::size_t kField_m_FtcDirectPurchaseRepository = 0x20u;
    static constexpr ::std::size_t kField_m_HasPendingFtcDirectPurchase = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE61CC0u;
    static constexpr ::std::uintptr_t kRva_HasFtcDropLink = 0xDE60F80u;
    static constexpr ::std::uintptr_t kRva_HasFtcDirectPurchase = 0xDE61170u;
    static constexpr ::std::uintptr_t kRva_DoFtcDirectPurchase = 0xDE61310u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRechargeItem = 0xDE61660u;
    static constexpr ::std::uintptr_t kRva_m_InitFtc = 0xDE616D0u;
    static constexpr ::std::uintptr_t kRva_m_AddFtcNotifyHandlers = 0xDE61B70u;
    static constexpr ::std::uintptr_t kRva_get_FtcDropLinks = 0xDE61C40u;
    static constexpr ::std::uintptr_t kRva_get_FtcDirectPurchases = 0xDE61C80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE61CE0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDE61D30u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplianceModule_TypeDefinitionIndex = 78224u;
#pragma pack(push, 1)
class ComplianceModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::Compliance::ComplianceModule__u_u_c_u_DisplayClass2_0;
    ::RPG::Client::PayModule* m_PayModule; // 0x10
    ::RPG::Client::Compliance::Ftc::DropLink::FtcDropLinkRepository* m_FtcDropLinkRepository; // 0x18
    ::RPG::Client::Compliance::Ftc::DirectPurchase::FtcDirectPurchaseRepository* m_FtcDirectPurchaseRepository; // 0x20
    ::System::Boolean m_HasPendingFtcDirectPurchase; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE61CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasFtcDropLink = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasFtcDropLink { static constexpr ::std::uintptr_t rva = 0xDE60F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFtcDropLink"; using Fn = Fn_HasFtcDropLink; };
    ::System::Boolean HasFtcDropLink(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_HASFTCDROPLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_HASFTCDROPLINK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasFtcDirectPurchase = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasFtcDirectPurchase { static constexpr ::std::uintptr_t rva = 0xDE61170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFtcDirectPurchase"; using Fn = Fn_HasFtcDirectPurchase; };
    ::System::Boolean HasFtcDirectPurchase(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_HASFTCDIRECTPURCHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_HASFTCDIRECTPURCHASE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoFtcDirectPurchase = ::System::Void (*)(void*, ::RPG::Client::Compliance::Ftc::DirectPurchase::IFtcDirectPurchaseEntry*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DoFtcDirectPurchase { static constexpr ::std::uintptr_t rva = 0xDE61310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFtcDirectPurchase"; using Fn = Fn_DoFtcDirectPurchase; };
    ::System::Void DoFtcDirectPurchase(::RPG::Client::Compliance::Ftc::DirectPurchase::IFtcDirectPurchaseEntry* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_DOFTCDIRECTPURCHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Compliance::Ftc::DirectPurchase::IFtcDirectPurchaseEntry*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_DOFTCDIRECTPURCHASE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetRechargeItem = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetRechargeItem { static constexpr ::std::uintptr_t rva = 0xDE61660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRechargeItem"; using Fn = Fn_m_OnGetRechargeItem; };
    ::System::Void m_OnGetRechargeItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_ONGETRECHARGEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_ONGETRECHARGEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitFtc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFtc { static constexpr ::std::uintptr_t rva = 0xDE616D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFtc"; using Fn = Fn_m_InitFtc; };
    ::System::Void m_InitFtc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_INITFTC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_INITFTC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddFtcNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddFtcNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDE61B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddFtcNotifyHandlers"; using Fn = Fn_m_AddFtcNotifyHandlers; };
    ::System::Void m_AddFtcNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_ADDFTCNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_ADDFTCNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FtcDropLinks = ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkRepository* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FtcDropLinks { static constexpr ::std::uintptr_t rva = 0xDE61C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FtcDropLinks"; using Fn = Fn_get_FtcDropLinks; };
    ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkRepository* get_FtcDropLinks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_GET_FTCDROPLINKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkRepository* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_GET_FTCDROPLINKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FtcDirectPurchases = ::RPG::Client::Compliance::Ftc::DirectPurchase::IFtcDirectPurchaseRepository* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FtcDirectPurchases { static constexpr ::std::uintptr_t rva = 0xDE61C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FtcDirectPurchases"; using Fn = Fn_get_FtcDirectPurchases; };
    ::RPG::Client::Compliance::Ftc::DirectPurchase::IFtcDirectPurchaseRepository* get_FtcDirectPurchases(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_GET_FTCDIRECTPURCHASES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Compliance::Ftc::DirectPurchase::IFtcDirectPurchaseRepository* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_GET_FTCDIRECTPURCHASES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE61CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDE61D30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplianceModule) == 0x30, "ComplianceModule size mismatch");
static_assert(offsetof(ComplianceModule, m_PayModule) == 0x10, "ComplianceModule.m_PayModule offset mismatch");
static_assert(offsetof(ComplianceModule, m_FtcDropLinkRepository) == 0x18, "ComplianceModule.m_FtcDropLinkRepository offset mismatch");
static_assert(offsetof(ComplianceModule, m_FtcDirectPurchaseRepository) == 0x20, "ComplianceModule.m_FtcDirectPurchaseRepository offset mismatch");
static_assert(offsetof(ComplianceModule, m_HasPendingFtcDirectPurchase) == 0x28, "ComplianceModule.m_HasPendingFtcDirectPurchase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance
