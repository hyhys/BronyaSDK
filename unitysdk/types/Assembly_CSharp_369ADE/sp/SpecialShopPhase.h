#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhase_07494549.h"

#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDCB9430)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ONENTER_OFFSET UNITYSDK_OFFSET(0xDCB9440)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ONLEAVE_OFFSET UNITYSDK_OFFSET(0xDCB9A40)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ENTERPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xDCB9BE0)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_EXITPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xDCB9DD0)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_SENDREFRESHSHOPMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCBA140)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_REQUESTREFRESHSHOP_OFFSET UNITYSDK_OFFSET(0xDCBA2A0)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ONCHENLINGREFRESHSHOPSCRSP_OFFSET UNITYSDK_OFFSET(0xDCBA4C0)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_FINISHREFRESHSHOP_OFFSET UNITYSDK_OFFSET(0xDCBA740)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_REQUESTBUYSHOPITEM_OFFSET UNITYSDK_OFFSET(0xDCBA790)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ONCHENLINGBUYSHOPITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xDCBA9B0)
#define RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_REQUESTFINISHSHOP_OFFSET UNITYSDK_OFFSET(0xDCBAD00)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SpecialShopPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79900u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RefreshCostList = 0x18u;
    static constexpr ::std::size_t kField_m_PreviewSnapshot = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCB9430u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xDCB9440u;
    static constexpr int kSlot_OnEnter = 6;
    static constexpr ::std::uintptr_t kRva_OnLeave = 0xDCB9A40u;
    static constexpr int kSlot_OnLeave = 7;
    static constexpr ::std::uintptr_t kRva_EnterPreviewMode = 0xDCB9BE0u;
    static constexpr int kSlot_EnterPreviewMode = 8;
    static constexpr ::std::uintptr_t kRva_ExitPreviewMode = 0xDCB9DD0u;
    static constexpr int kSlot_ExitPreviewMode = 9;
    static constexpr ::std::uintptr_t kRva_SendRefreshShopMessage = 0xDCBA140u;
    static constexpr ::std::uintptr_t kRva_RequestRefreshShop = 0xDCBA2A0u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingRefreshShopScRsp = 0xDCBA4C0u;
    static constexpr ::std::uintptr_t kRva_FinishRefreshShop = 0xDCBA740u;
    static constexpr ::std::uintptr_t kRva_RequestBuyShopItem = 0xDCBA790u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingBuyShopItemScRsp = 0xDCBA9B0u;
    static constexpr ::std::uintptr_t kRva_RequestFinishShop = 0xDCBAD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpecialShopPhase_TypeDefinitionIndex = 79900u;
#pragma pack(push, 1)
class SpecialShopPhase : public ::RPG::Client::ChenLingBattle::GamePhase {
public:
    using u_u_c = ::RPG::Client::ChenLingBattle::SpecialShopPhase__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::ChenLingBattle::SpecialShopPhase__u_u_c_u_DisplayClass11_0;
    ::Il2CppList<::System::UInt32>* m_RefreshCostList; // 0x18
    ::RPG::Client::ChenLingBattle::ShopPreviewSnapshot* m_PreviewSnapshot; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCB9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GOCODBMFHPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnter = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xDCB9440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::RPG::Client::Promises::IPromise* OnEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ONENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ONENTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEnter(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnLeave = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OnLeave { static constexpr ::std::uintptr_t rva = 0xDCB9A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLeave"; using Fn = Fn_OnLeave; };
    ::RPG::Client::Promises::IPromise* OnLeave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ONLEAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ONLEAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnLeave() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EnterPreviewMode = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::PreviewSnapshot*, const ::MethodInfo*);
    struct Hook_EnterPreviewMode { static constexpr ::std::uintptr_t rva = 0xDCB9BE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EnterPreviewMode"; using Fn = Fn_EnterPreviewMode; };
    ::System::Void EnterPreviewMode(::RPG::Client::ChenLingBattle::PreviewSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ENTERPREVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::PreviewSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ENTERPREVIEWMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EnterPreviewMode(::RPG::Client::ChenLingBattle::PreviewSnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ExitPreviewMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitPreviewMode { static constexpr ::std::uintptr_t rva = 0xDCB9DD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ExitPreviewMode"; using Fn = Fn_ExitPreviewMode; };
    ::System::Void ExitPreviewMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_EXITPREVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_EXITPREVIEWMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ExitPreviewMode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SendRefreshShopMessage = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ShopRefreshInfo*, const ::MethodInfo*);
    struct Hook_SendRefreshShopMessage { static constexpr ::std::uintptr_t rva = 0xDCBA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendRefreshShopMessage"; using Fn = Fn_SendRefreshShopMessage; };
    ::System::Void SendRefreshShopMessage(::RPG::Client::ChenLingBattle::ShopRefreshInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_SENDREFRESHSHOPMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ShopRefreshInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_SENDREFRESHSHOPMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestRefreshShop = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_RequestRefreshShop { static constexpr ::std::uintptr_t rva = 0xDCBA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRefreshShop"; using Fn = Fn_RequestRefreshShop; };
    ::RPG::Client::Promises::IPromise* RequestRefreshShop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_REQUESTREFRESHSHOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_REQUESTREFRESHSHOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnChenLingRefreshShopScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::JMLOJKGMBMC*, const ::MethodInfo*);
    struct Hook_m_OnChenLingRefreshShopScRsp { static constexpr ::std::uintptr_t rva = 0xDCBA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingRefreshShopScRsp"; using Fn = Fn_m_OnChenLingRefreshShopScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingRefreshShopScRsp(::JMLOJKGMBMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ONCHENLINGREFRESHSHOPSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::JMLOJKGMBMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ONCHENLINGREFRESHSHOPSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishRefreshShop = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ShopRefreshInfo*, const ::MethodInfo*);
    struct Hook_FinishRefreshShop { static constexpr ::std::uintptr_t rva = 0xDCBA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishRefreshShop"; using Fn = Fn_FinishRefreshShop; };
    ::System::Void FinishRefreshShop(::RPG::Client::ChenLingBattle::ShopRefreshInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_FINISHREFRESHSHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ShopRefreshInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_FINISHREFRESHSHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestBuyShopItem = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestBuyShopItem { static constexpr ::std::uintptr_t rva = 0xDCBA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestBuyShopItem"; using Fn = Fn_RequestBuyShopItem; };
    ::RPG::Client::Promises::IPromise* RequestBuyShopItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_REQUESTBUYSHOPITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_REQUESTBUYSHOPITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChenLingBuyShopItemScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::OMFFCGEINLF*, const ::MethodInfo*);
    struct Hook_m_OnChenLingBuyShopItemScRsp { static constexpr ::std::uintptr_t rva = 0xDCBA9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingBuyShopItemScRsp"; using Fn = Fn_m_OnChenLingBuyShopItemScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingBuyShopItemScRsp(::OMFFCGEINLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ONCHENLINGBUYSHOPITEMSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OMFFCGEINLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_ONCHENLINGBUYSHOPITEMSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestFinishShop = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_RequestFinishShop { static constexpr ::std::uintptr_t rva = 0xDCBAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestFinishShop"; using Fn = Fn_RequestFinishShop; };
    ::RPG::Client::Promises::IPromise* RequestFinishShop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_REQUESTFINISHSHOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SPECIALSHOPPHASE_REQUESTFINISHSHOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpecialShopPhase) == 0x28, "SpecialShopPhase size mismatch");
static_assert(offsetof(SpecialShopPhase, m_RefreshCostList) == 0x18, "SpecialShopPhase.m_RefreshCostList offset mismatch");
static_assert(offsetof(SpecialShopPhase, m_PreviewSnapshot) == 0x20, "SpecialShopPhase.m_PreviewSnapshot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
