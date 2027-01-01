#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhase_07494549.h"

#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDCAC710)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONENTER_OFFSET UNITYSDK_OFFSET(0xDCAC720)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONLEAVE_OFFSET UNITYSDK_OFFSET(0xDCACD30)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_REFRESHCARD_OFFSET UNITYSDK_OFFSET(0xDCACED0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONCHENLINGREFRESHCARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDCAD0F0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_SELECTCARD_OFFSET UNITYSDK_OFFSET(0xDCAD370)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONCHENLINGSELECTCARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDCAD690)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_REQUESTSELLHANDCARD_OFFSET UNITYSDK_OFFSET(0xDCAD8A0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONCHENLINGSELLHANDCARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDCADAD0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ENTERPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xDCADD60)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_EXITPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xDCADF50)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_FINISHREFRESHCARD_OFFSET UNITYSDK_OFFSET(0xDCAE330)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_SELECTCARD_B_5_0_OFFSET UNITYSDK_OFFSET(0xDCAE390)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SelectCardPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79890u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreviewSnapshot = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCAC710u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xDCAC720u;
    static constexpr int kSlot_OnEnter = 6;
    static constexpr ::std::uintptr_t kRva_OnLeave = 0xDCACD30u;
    static constexpr int kSlot_OnLeave = 7;
    static constexpr ::std::uintptr_t kRva_RefreshCard = 0xDCACED0u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingRefreshCardScRsp = 0xDCAD0F0u;
    static constexpr ::std::uintptr_t kRva_SelectCard = 0xDCAD370u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingSelectCardScRsp = 0xDCAD690u;
    static constexpr ::std::uintptr_t kRva_RequestSellHandCard = 0xDCAD8A0u;
    static constexpr int kSlot_RequestSellHandCard = 10;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingSellHandCardScRsp = 0xDCADAD0u;
    static constexpr ::std::uintptr_t kRva_EnterPreviewMode = 0xDCADD60u;
    static constexpr int kSlot_EnterPreviewMode = 8;
    static constexpr ::std::uintptr_t kRva_ExitPreviewMode = 0xDCADF50u;
    static constexpr int kSlot_ExitPreviewMode = 9;
    static constexpr ::std::uintptr_t kRva_FinishRefreshCard = 0xDCAE330u;
    static constexpr ::std::uintptr_t kRva_m_SelectCard_b_u_5_0 = 0xDCAE390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectCardPhase_TypeDefinitionIndex = 79890u;
#pragma pack(push, 1)
class SelectCardPhase : public ::RPG::Client::ChenLingBattle::GamePhase {
public:
    using u_u_c = ::RPG::Client::ChenLingBattle::SelectCardPhase__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::ChenLingBattle::SelectCardPhase__u_u_c_u_DisplayClass5_0;
    ::RPG::Client::ChenLingBattle::SelectCardPreviewSnapshot* m_PreviewSnapshot; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCAC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GOCODBMFHPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnter = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xDCAC720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::RPG::Client::Promises::IPromise* OnEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONENTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEnter(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnLeave = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OnLeave { static constexpr ::std::uintptr_t rva = 0xDCACD30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLeave"; using Fn = Fn_OnLeave; };
    ::RPG::Client::Promises::IPromise* OnLeave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONLEAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONLEAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnLeave() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RefreshCard = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCard { static constexpr ::std::uintptr_t rva = 0xDCACED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCard"; using Fn = Fn_RefreshCard; };
    ::RPG::Client::Promises::IPromise* RefreshCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_REFRESHCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_REFRESHCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnChenLingRefreshCardScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::FAHNFMCOJCH*, const ::MethodInfo*);
    struct Hook_m_OnChenLingRefreshCardScRsp { static constexpr ::std::uintptr_t rva = 0xDCAD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingRefreshCardScRsp"; using Fn = Fn_m_OnChenLingRefreshCardScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingRefreshCardScRsp(::FAHNFMCOJCH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONCHENLINGREFRESHCARDSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::FAHNFMCOJCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONCHENLINGREFRESHCARDSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectCard = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectCard { static constexpr ::std::uintptr_t rva = 0xDCAD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectCard"; using Fn = Fn_SelectCard; };
    ::RPG::Client::Promises::IPromise* SelectCard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_SELECTCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_SELECTCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChenLingSelectCardScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::HLCAKAJLKGO*, const ::MethodInfo*);
    struct Hook_m_OnChenLingSelectCardScRsp { static constexpr ::std::uintptr_t rva = 0xDCAD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingSelectCardScRsp"; using Fn = Fn_m_OnChenLingSelectCardScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingSelectCardScRsp(::HLCAKAJLKGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONCHENLINGSELECTCARDSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::HLCAKAJLKGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONCHENLINGSELECTCARDSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestSellHandCard = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*);
    struct Hook_RequestSellHandCard { static constexpr ::std::uintptr_t rva = 0xDCAD8A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RequestSellHandCard"; using Fn = Fn_RequestSellHandCard; };
    ::RPG::Client::Promises::IPromise* RequestSellHandCard(::RPG::Client::ChenLingBattle::HandCard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_REQUESTSELLHANDCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_REQUESTSELLHANDCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_RequestSellHandCard(::RPG::Client::ChenLingBattle::HandCard* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_OnChenLingSellHandCardScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::GEPCOHMCAAJ*, const ::MethodInfo*);
    struct Hook_m_OnChenLingSellHandCardScRsp { static constexpr ::std::uintptr_t rva = 0xDCADAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingSellHandCardScRsp"; using Fn = Fn_m_OnChenLingSellHandCardScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingSellHandCardScRsp(::GEPCOHMCAAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONCHENLINGSELLHANDCARDSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::GEPCOHMCAAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ONCHENLINGSELLHANDCARDSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterPreviewMode = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::PreviewSnapshot*, const ::MethodInfo*);
    struct Hook_EnterPreviewMode { static constexpr ::std::uintptr_t rva = 0xDCADD60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EnterPreviewMode"; using Fn = Fn_EnterPreviewMode; };
    ::System::Void EnterPreviewMode(::RPG::Client::ChenLingBattle::PreviewSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ENTERPREVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::PreviewSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_ENTERPREVIEWMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EnterPreviewMode(::RPG::Client::ChenLingBattle::PreviewSnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ExitPreviewMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitPreviewMode { static constexpr ::std::uintptr_t rva = 0xDCADF50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ExitPreviewMode"; using Fn = Fn_ExitPreviewMode; };
    ::System::Void ExitPreviewMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_EXITPREVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_EXITPREVIEWMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ExitPreviewMode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FinishRefreshCard = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SelectCardPhaseInfo*, const ::MethodInfo*);
    struct Hook_FinishRefreshCard { static constexpr ::std::uintptr_t rva = 0xDCAE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishRefreshCard"; using Fn = Fn_FinishRefreshCard; };
    ::System::Void FinishRefreshCard(::RPG::Client::ChenLingBattle::SelectCardPhaseInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_FINISHREFRESHCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SelectCardPhaseInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_FINISHREFRESHCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectCard_b_u_5_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_SelectCard_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xDCAE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectCard>b__5_0"; using Fn = Fn_m_SelectCard_b_u_5_0; };
    ::RPG::Client::Promises::IPromise* m_SelectCard_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_SELECTCARD_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_SELECTCARD_B_5_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectCardPhase) == 0x20, "SelectCardPhase size mismatch");
static_assert(offsetof(SelectCardPhase, m_PreviewSnapshot) == 0x18, "SelectCardPhase.m_PreviewSnapshot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
