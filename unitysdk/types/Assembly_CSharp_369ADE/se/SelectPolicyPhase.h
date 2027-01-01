#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhase_07494549.h"

#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDCAEC50)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONENTER_OFFSET UNITYSDK_OFFSET(0xDCAEC60)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONLEAVE_OFFSET UNITYSDK_OFFSET(0xDCAF270)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_REFRESHPOLICY_OFFSET UNITYSDK_OFFSET(0xDCAF410)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_FINISHREFRESHPOLICY_OFFSET UNITYSDK_OFFSET(0xDCAF630)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONCHENLINGREFRESHPOLICYSCRSP_OFFSET UNITYSDK_OFFSET(0xDCAF690)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_SELECTPOLICY_OFFSET UNITYSDK_OFFSET(0xDCAF910)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONCHENLINGSELECTPOLICYSCRSP_OFFSET UNITYSDK_OFFSET(0xDCAFC30)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_REQUESTSELLHANDCARD_OFFSET UNITYSDK_OFFSET(0xDCAFE40)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONCHENLINGSELLHANDCARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDCB0070)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ENTERPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xDCB0300)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_EXITPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xDCB04F0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_SELECTPOLICY_B_6_0_OFFSET UNITYSDK_OFFSET(0xDCB08D0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SelectPolicyPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79893u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreviewSnapshot = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCAEC50u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xDCAEC60u;
    static constexpr int kSlot_OnEnter = 6;
    static constexpr ::std::uintptr_t kRva_OnLeave = 0xDCAF270u;
    static constexpr int kSlot_OnLeave = 7;
    static constexpr ::std::uintptr_t kRva_RefreshPolicy = 0xDCAF410u;
    static constexpr ::std::uintptr_t kRva_FinishRefreshPolicy = 0xDCAF630u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingRefreshPolicyScRsp = 0xDCAF690u;
    static constexpr ::std::uintptr_t kRva_SelectPolicy = 0xDCAF910u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingSelectPolicyScRsp = 0xDCAFC30u;
    static constexpr ::std::uintptr_t kRva_RequestSellHandCard = 0xDCAFE40u;
    static constexpr int kSlot_RequestSellHandCard = 10;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingSellHandCardScRsp = 0xDCB0070u;
    static constexpr ::std::uintptr_t kRva_EnterPreviewMode = 0xDCB0300u;
    static constexpr int kSlot_EnterPreviewMode = 8;
    static constexpr ::std::uintptr_t kRva_ExitPreviewMode = 0xDCB04F0u;
    static constexpr int kSlot_ExitPreviewMode = 9;
    static constexpr ::std::uintptr_t kRva_m_SelectPolicy_b_u_6_0 = 0xDCB08D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectPolicyPhase_TypeDefinitionIndex = 79893u;
#pragma pack(push, 1)
class SelectPolicyPhase : public ::RPG::Client::ChenLingBattle::GamePhase {
public:
    using u_u_c = ::RPG::Client::ChenLingBattle::SelectPolicyPhase__u_u_c;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ChenLingBattle::SelectPolicyPhase__u_u_c_u_DisplayClass6_0;
    ::RPG::Client::ChenLingBattle::SelectPolicyPreviewSnapshot* m_PreviewSnapshot; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCAEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GOCODBMFHPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnter = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xDCAEC60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::RPG::Client::Promises::IPromise* OnEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONENTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEnter(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnLeave = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OnLeave { static constexpr ::std::uintptr_t rva = 0xDCAF270u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLeave"; using Fn = Fn_OnLeave; };
    ::RPG::Client::Promises::IPromise* OnLeave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONLEAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONLEAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnLeave() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RefreshPolicy = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPolicy { static constexpr ::std::uintptr_t rva = 0xDCAF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPolicy"; using Fn = Fn_RefreshPolicy; };
    ::RPG::Client::Promises::IPromise* RefreshPolicy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_REFRESHPOLICY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_REFRESHPOLICY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishRefreshPolicy = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo*, const ::MethodInfo*);
    struct Hook_FinishRefreshPolicy { static constexpr ::std::uintptr_t rva = 0xDCAF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishRefreshPolicy"; using Fn = Fn_FinishRefreshPolicy; };
    ::System::Void FinishRefreshPolicy(::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_FINISHREFRESHPOLICY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_FINISHREFRESHPOLICY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChenLingRefreshPolicyScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::EIFJNMDDNPF*, const ::MethodInfo*);
    struct Hook_m_OnChenLingRefreshPolicyScRsp { static constexpr ::std::uintptr_t rva = 0xDCAF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingRefreshPolicyScRsp"; using Fn = Fn_m_OnChenLingRefreshPolicyScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingRefreshPolicyScRsp(::EIFJNMDDNPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONCHENLINGREFRESHPOLICYSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::EIFJNMDDNPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONCHENLINGREFRESHPOLICYSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectPolicy = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectPolicy { static constexpr ::std::uintptr_t rva = 0xDCAF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPolicy"; using Fn = Fn_SelectPolicy; };
    ::RPG::Client::Promises::IPromise* SelectPolicy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_SELECTPOLICY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_SELECTPOLICY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChenLingSelectPolicyScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::MJEMCKGBIPN*, const ::MethodInfo*);
    struct Hook_m_OnChenLingSelectPolicyScRsp { static constexpr ::std::uintptr_t rva = 0xDCAFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingSelectPolicyScRsp"; using Fn = Fn_m_OnChenLingSelectPolicyScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingSelectPolicyScRsp(::MJEMCKGBIPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONCHENLINGSELECTPOLICYSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::MJEMCKGBIPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONCHENLINGSELECTPOLICYSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestSellHandCard = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*);
    struct Hook_RequestSellHandCard { static constexpr ::std::uintptr_t rva = 0xDCAFE40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RequestSellHandCard"; using Fn = Fn_RequestSellHandCard; };
    ::RPG::Client::Promises::IPromise* RequestSellHandCard(::RPG::Client::ChenLingBattle::HandCard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_REQUESTSELLHANDCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_REQUESTSELLHANDCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_RequestSellHandCard(::RPG::Client::ChenLingBattle::HandCard* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_OnChenLingSellHandCardScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::GEPCOHMCAAJ*, const ::MethodInfo*);
    struct Hook_m_OnChenLingSellHandCardScRsp { static constexpr ::std::uintptr_t rva = 0xDCB0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingSellHandCardScRsp"; using Fn = Fn_m_OnChenLingSellHandCardScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingSellHandCardScRsp(::GEPCOHMCAAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONCHENLINGSELLHANDCARDSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::GEPCOHMCAAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ONCHENLINGSELLHANDCARDSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterPreviewMode = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::PreviewSnapshot*, const ::MethodInfo*);
    struct Hook_EnterPreviewMode { static constexpr ::std::uintptr_t rva = 0xDCB0300u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EnterPreviewMode"; using Fn = Fn_EnterPreviewMode; };
    ::System::Void EnterPreviewMode(::RPG::Client::ChenLingBattle::PreviewSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ENTERPREVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::PreviewSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_ENTERPREVIEWMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EnterPreviewMode(::RPG::Client::ChenLingBattle::PreviewSnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ExitPreviewMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitPreviewMode { static constexpr ::std::uintptr_t rva = 0xDCB04F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ExitPreviewMode"; using Fn = Fn_ExitPreviewMode; };
    ::System::Void ExitPreviewMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_EXITPREVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_EXITPREVIEWMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ExitPreviewMode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_SelectPolicy_b_u_6_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_SelectPolicy_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDCB08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectPolicy>b__6_0"; using Fn = Fn_m_SelectPolicy_b_u_6_0; };
    ::RPG::Client::Promises::IPromise* m_SelectPolicy_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_SELECTPOLICY_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_SELECTPOLICY_B_6_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectPolicyPhase) == 0x20, "SelectPolicyPhase size mismatch");
static_assert(offsetof(SelectPolicyPhase, m_PreviewSnapshot) == 0x18, "SelectPolicyPhase.m_PreviewSnapshot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
