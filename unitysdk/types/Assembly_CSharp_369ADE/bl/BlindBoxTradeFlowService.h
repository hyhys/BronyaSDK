#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xDB2E7C0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB2E990)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ADDCONFIRMORDERALWAYSRSPHANDLERS_OFFSET UNITYSDK_OFFSET(0xDB2E830)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REMOVECONFIRMORDERALWAYSRSPHANDLERS_OFFSET UNITYSDK_OFFSET(0xDB2EA30)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_PUBLISHPUBLICORDER_OFFSET UNITYSDK_OFFSET(0xDB2EB90)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPUBLICORDER_OFFSET UNITYSDK_OFFSET(0xDB2F590)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMPUBLICORDER_OFFSET UNITYSDK_OFFSET(0xDB2FDD0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CANCELPUBLICORDER_OFFSET UNITYSDK_OFFSET(0xDB2FE50)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_WITHDRAWORDER_OFFSET UNITYSDK_OFFSET(0xDB2FED0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CANCELPUBLICORDERANDCHECK_OFFSET UNITYSDK_OFFSET(0xDB30630)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CANCELPRIVATEORDERANDCHECK_OFFSET UNITYSDK_OFFSET(0xDB30300)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_GRANTCOMPLETEDORDER_OFFSET UNITYSDK_OFFSET(0xDB30960)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_PUBLISHPRIVATEORDER_OFFSET UNITYSDK_OFFSET(0xDB30CF0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_PUBLISHPRIVATEHIDDENORDER_OFFSET UNITYSDK_OFFSET(0xDB31290)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPRIVATEORDER_OFFSET UNITYSDK_OFFSET(0xDB31610)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPRIVATEHIDDENORDER_OFFSET UNITYSDK_OFFSET(0xDB31A20)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPRIVATEORDER_OFFSET_2 UNITYSDK_OFFSET(0xDB31680)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPRIVATEORDERASSELLER_OFFSET UNITYSDK_OFFSET(0xDB31EF0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REJECTPRIVATEORDERASSELLER_OFFSET UNITYSDK_OFFSET(0xDB322B0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REJECTPRIVATEORDER_OFFSET UNITYSDK_OFFSET(0xDB324A0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CREATEREWARDDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xDB32690)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_HANDLEPRIVATEORDERPUBLISHRESPONSE_OFFSET UNITYSDK_OFFSET(0xDB32960)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_TRYBLOCKBYPLAYERFORBID_OFFSET UNITYSDK_OFFSET(0xDB2FCC0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ISVALIDNORMALORDER_OFFSET UNITYSDK_OFFSET(0xDB2F950)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ISVALIDNORMALORDERPET_OFFSET UNITYSDK_OFFSET(0xDB2F300)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CREATEFAILEDPROMISE_OFFSET UNITYSDK_OFFSET(0xDB2F360)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CREATENULLITEMDISPLAYPROMISE_OFFSET UNITYSDK_OFFSET(0xDB2FC20)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ONPUBLISHPRIVATEORDERRSP_OFFSET UNITYSDK_OFFSET(0xDB32B50)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ONCONFIRMORDERRSP_OFFSET UNITYSDK_OFFSET(0xDB32C60)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_TRYGETCONFIRMORDERFAILEDRETCODE_OFFSET UNITYSDK_OFFSET(0xDB32DD0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ISINVALIDTRADEORDERRETCODE_OFFSET UNITYSDK_OFFSET(0xDB32E60)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_GETRECEIVEDPETFROMORDER_OFFSET UNITYSDK_OFFSET(0xDB32ED0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_PUBLISHPUBLICORDER_B_4_1_OFFSET UNITYSDK_OFFSET(0xDB33260)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REJECTPRIVATEORDERASSELLER_B_18_0_OFFSET UNITYSDK_OFFSET(0xDB33290)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REJECTPRIVATEORDER_B_19_0_OFFSET UNITYSDK_OFFSET(0xDB332C0)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeFlowService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78464u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OrderRepository = 0x10u;
    static constexpr ::std::size_t kField_m_FriendSettings = 0x18u;
    static constexpr ::std::size_t kField_m_NetworkService = 0x20u;
    static constexpr ::std::size_t kField_m_LastPrivateOrderBuyerUid = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB2E7C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB2E990u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_AddConfirmOrderAlwaysRspHandlers = 0xDB2E830u;
    static constexpr ::std::uintptr_t kRva_m_RemoveConfirmOrderAlwaysRspHandlers = 0xDB2EA30u;
    static constexpr ::std::uintptr_t kRva_PublishPublicOrder = 0xDB2EB90u;
    static constexpr ::std::uintptr_t kRva_ConfirmChangePublicOrder = 0xDB2F590u;
    static constexpr ::std::uintptr_t kRva_ConfirmPublicOrder = 0xDB2FDD0u;
    static constexpr ::std::uintptr_t kRva_CancelPublicOrder = 0xDB2FE50u;
    static constexpr ::std::uintptr_t kRva_WithdrawOrder = 0xDB2FED0u;
    static constexpr ::std::uintptr_t kRva_CancelPublicOrderAndCheck = 0xDB30630u;
    static constexpr ::std::uintptr_t kRva_CancelPrivateOrderAndCheck = 0xDB30300u;
    static constexpr ::std::uintptr_t kRva_GrantCompletedOrder = 0xDB30960u;
    static constexpr ::std::uintptr_t kRva_PublishPrivateOrder = 0xDB30CF0u;
    static constexpr ::std::uintptr_t kRva_PublishPrivateHiddenOrder = 0xDB31290u;
    static constexpr ::std::uintptr_t kRva_ConfirmChangePrivateOrder = 0xDB31610u;
    static constexpr ::std::uintptr_t kRva_ConfirmChangePrivateHiddenOrder = 0xDB31A20u;
    static constexpr ::std::uintptr_t kRva_m_ConfirmChangePrivateOrder = 0xDB31680u;
    static constexpr ::std::uintptr_t kRva_ConfirmChangePrivateOrderAsSeller = 0xDB31EF0u;
    static constexpr ::std::uintptr_t kRva_RejectPrivateOrderAsSeller = 0xDB322B0u;
    static constexpr ::std::uintptr_t kRva_RejectPrivateOrder = 0xDB324A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateRewardDisplayData = 0xDB32690u;
    static constexpr ::std::uintptr_t kRva_m_HandlePrivateOrderPublishResponse = 0xDB32960u;
    static constexpr ::std::uintptr_t kRva_m_TryBlockByPlayerForbid = 0xDB2FCC0u;
    static constexpr ::std::uintptr_t kRva_m_IsValidNormalOrder = 0xDB2F950u;
    static constexpr ::std::uintptr_t kRva_m_IsValidNormalOrderPet = 0xDB2F300u;
    static constexpr ::std::uintptr_t kRva_m_CreateFailedPromise = 0xDB2F360u;
    static constexpr ::std::uintptr_t kRva_m_CreateNullItemDisplayPromise = 0xDB2FC20u;
    static constexpr ::std::uintptr_t kRva_m_OnPublishPrivateOrderRsp = 0xDB32B50u;
    static constexpr ::std::uintptr_t kRva_m_OnConfirmOrderRsp = 0xDB32C60u;
    static constexpr ::std::uintptr_t kRva_m_TryGetConfirmOrderFailedRetcode = 0xDB32DD0u;
    static constexpr ::std::uintptr_t kRva_m_IsInvalidTradeOrderRetcode = 0xDB32E60u;
    static constexpr ::std::uintptr_t kRva_m_GetReceivedPetFromOrder = 0xDB32ED0u;
    static constexpr ::std::uintptr_t kRva_m_PublishPublicOrder_b_u_4_1 = 0xDB33260u;
    static constexpr ::std::uintptr_t kRva_m_RejectPrivateOrderAsSeller_b_u_18_0 = 0xDB33290u;
    static constexpr ::std::uintptr_t kRva_m_RejectPrivateOrder_b_u_19_0 = 0xDB332C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeFlowService_TypeDefinitionIndex = 78464u;
#pragma pack(push, 1)
class BlindBoxTradeFlowService : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::BlindBox::Trade::BlindBoxTradeFlowService__u_u_c_u_DisplayClass5_0;
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository* m_OrderRepository; // 0x10
    ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderFriendSettings* m_FriendSettings; // 0x18
    ::CJAKLOAEGKK* m_NetworkService; // 0x20
    ::System::UInt32 m_LastPrivateOrderBuyerUid; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CJAKLOAEGKK*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderFriendSettings*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB2E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CJAKLOAEGKK* a1, ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository* a2, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderFriendSettings* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJAKLOAEGKK*, ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderFriendSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB2E990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_AddConfirmOrderAlwaysRspHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddConfirmOrderAlwaysRspHandlers { static constexpr ::std::uintptr_t rva = 0xDB2E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddConfirmOrderAlwaysRspHandlers"; using Fn = Fn_m_AddConfirmOrderAlwaysRspHandlers; };
    ::System::Void m_AddConfirmOrderAlwaysRspHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ADDCONFIRMORDERALWAYSRSPHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ADDCONFIRMORDERALWAYSRSPHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveConfirmOrderAlwaysRspHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveConfirmOrderAlwaysRspHandlers { static constexpr ::std::uintptr_t rva = 0xDB2EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveConfirmOrderAlwaysRspHandlers"; using Fn = Fn_m_RemoveConfirmOrderAlwaysRspHandlers; };
    ::System::Void m_RemoveConfirmOrderAlwaysRspHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REMOVECONFIRMORDERALWAYSRSPHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REMOVECONFIRMORDERALWAYSRSPHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PublishPublicOrder = ::Il2CppObject* (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PublishPublicOrder { static constexpr ::std::uintptr_t rva = 0xDB2EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PublishPublicOrder"; using Fn = Fn_PublishPublicOrder; };
    ::Il2CppObject* PublishPublicOrder(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_PUBLISHPUBLICORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_PUBLISHPUBLICORDER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ConfirmChangePublicOrder = ::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_ConfirmChangePublicOrder { static constexpr ::std::uintptr_t rva = 0xDB2F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmChangePublicOrder"; using Fn = Fn_ConfirmChangePublicOrder; };
    ::Il2CppObject* ConfirmChangePublicOrder(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPUBLICORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPUBLICORDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConfirmPublicOrder = ::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ConfirmPublicOrder { static constexpr ::std::uintptr_t rva = 0xDB2FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmPublicOrder"; using Fn = Fn_ConfirmPublicOrder; };
    ::Il2CppObject* ConfirmPublicOrder(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMPUBLICORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMPUBLICORDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelPublicOrder = ::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CancelPublicOrder { static constexpr ::std::uintptr_t rva = 0xDB2FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelPublicOrder"; using Fn = Fn_CancelPublicOrder; };
    ::Il2CppObject* CancelPublicOrder(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CANCELPUBLICORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CANCELPUBLICORDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WithdrawOrder = ::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_WithdrawOrder { static constexpr ::std::uintptr_t rva = 0xDB2FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithdrawOrder"; using Fn = Fn_WithdrawOrder; };
    ::Il2CppObject* WithdrawOrder(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_WITHDRAWORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_WITHDRAWORDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelPublicOrderAndCheck = ::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CancelPublicOrderAndCheck { static constexpr ::std::uintptr_t rva = 0xDB30630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelPublicOrderAndCheck"; using Fn = Fn_CancelPublicOrderAndCheck; };
    ::Il2CppObject* CancelPublicOrderAndCheck(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CANCELPUBLICORDERANDCHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CANCELPUBLICORDERANDCHECK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelPrivateOrderAndCheck = ::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CancelPrivateOrderAndCheck { static constexpr ::std::uintptr_t rva = 0xDB30300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelPrivateOrderAndCheck"; using Fn = Fn_CancelPrivateOrderAndCheck; };
    ::Il2CppObject* CancelPrivateOrderAndCheck(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CANCELPRIVATEORDERANDCHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CANCELPRIVATEORDERANDCHECK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GrantCompletedOrder = ::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_GrantCompletedOrder { static constexpr ::std::uintptr_t rva = 0xDB30960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrantCompletedOrder"; using Fn = Fn_GrantCompletedOrder; };
    ::Il2CppObject* GrantCompletedOrder(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_GRANTCOMPLETEDORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_GRANTCOMPLETEDORDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PublishPrivateOrder = ::Il2CppObject* (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PublishPrivateOrder { static constexpr ::std::uintptr_t rva = 0xDB30CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PublishPrivateOrder"; using Fn = Fn_PublishPrivateOrder; };
    ::Il2CppObject* PublishPrivateOrder(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_PUBLISHPRIVATEORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_PUBLISHPRIVATEORDER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PublishPrivateHiddenOrder = ::Il2CppObject* (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PublishPrivateHiddenOrder { static constexpr ::std::uintptr_t rva = 0xDB31290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PublishPrivateHiddenOrder"; using Fn = Fn_PublishPrivateHiddenOrder; };
    ::Il2CppObject* PublishPrivateHiddenOrder(::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_PUBLISHPRIVATEHIDDENORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_PUBLISHPRIVATEHIDDENORDER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConfirmChangePrivateOrder = ::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_ConfirmChangePrivateOrder { static constexpr ::std::uintptr_t rva = 0xDB31610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmChangePrivateOrder"; using Fn = Fn_ConfirmChangePrivateOrder; };
    ::Il2CppObject* ConfirmChangePrivateOrder(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPRIVATEORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPRIVATEORDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConfirmChangePrivateHiddenOrder = ::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, const ::MethodInfo*);
    struct Hook_ConfirmChangePrivateHiddenOrder { static constexpr ::std::uintptr_t rva = 0xDB31A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmChangePrivateHiddenOrder"; using Fn = Fn_ConfirmChangePrivateHiddenOrder; };
    ::Il2CppObject* ConfirmChangePrivateHiddenOrder(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPRIVATEHIDDENORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPRIVATEHIDDENORDER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ConfirmChangePrivateOrder = ::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_m_ConfirmChangePrivateOrder { static constexpr ::std::uintptr_t rva = 0xDB31680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConfirmChangePrivateOrder"; using Fn = Fn_m_ConfirmChangePrivateOrder; };
    ::Il2CppObject* m_ConfirmChangePrivateOrder(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPRIVATEORDER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPRIVATEORDER_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConfirmChangePrivateOrderAsSeller = ::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_ConfirmChangePrivateOrderAsSeller { static constexpr ::std::uintptr_t rva = 0xDB31EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmChangePrivateOrderAsSeller"; using Fn = Fn_ConfirmChangePrivateOrderAsSeller; };
    ::Il2CppObject* ConfirmChangePrivateOrderAsSeller(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPRIVATEORDERASSELLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CONFIRMCHANGEPRIVATEORDERASSELLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RejectPrivateOrderAsSeller = ::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_RejectPrivateOrderAsSeller { static constexpr ::std::uintptr_t rva = 0xDB322B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RejectPrivateOrderAsSeller"; using Fn = Fn_RejectPrivateOrderAsSeller; };
    ::Il2CppObject* RejectPrivateOrderAsSeller(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REJECTPRIVATEORDERASSELLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REJECTPRIVATEORDERASSELLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RejectPrivateOrder = ::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_RejectPrivateOrder { static constexpr ::std::uintptr_t rva = 0xDB324A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RejectPrivateOrder"; using Fn = Fn_RejectPrivateOrder; };
    ::Il2CppObject* RejectPrivateOrder(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REJECTPRIVATEORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REJECTPRIVATEORDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateRewardDisplayData = ::RPG::Client::ItemDisplayData* (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_m_CreateRewardDisplayData { static constexpr ::std::uintptr_t rva = 0xDB32690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRewardDisplayData"; using Fn = Fn_m_CreateRewardDisplayData; };
    static ::RPG::Client::ItemDisplayData* m_CreateRewardDisplayData(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CREATEREWARDDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CREATEREWARDDISPLAYDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_HandlePrivateOrderPublishResponse = ::System::Boolean (*)(void*, ::FNKHNOMEMFD*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HandlePrivateOrderPublishResponse { static constexpr ::std::uintptr_t rva = 0xDB32960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlePrivateOrderPublishResponse"; using Fn = Fn_m_HandlePrivateOrderPublishResponse; };
    ::System::Boolean m_HandlePrivateOrderPublishResponse(::FNKHNOMEMFD* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_HANDLEPRIVATEORDERPUBLISHRESPONSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FNKHNOMEMFD*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_HANDLEPRIVATEORDERPUBLISHRESPONSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryBlockByPlayerForbid = ::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*);
    struct Hook_m_TryBlockByPlayerForbid { static constexpr ::std::uintptr_t rva = 0xDB2FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryBlockByPlayerForbid"; using Fn = Fn_m_TryBlockByPlayerForbid; };
    static ::System::Boolean m_TryBlockByPlayerForbid(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_TRYBLOCKBYPLAYERFORBID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_TRYBLOCKBYPLAYERFORBID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsValidNormalOrder = ::System::Boolean (*)(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_m_IsValidNormalOrder { static constexpr ::std::uintptr_t rva = 0xDB2F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidNormalOrder"; using Fn = Fn_m_IsValidNormalOrder; };
    static ::System::Boolean m_IsValidNormalOrder(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ISVALIDNORMALORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ISVALIDNORMALORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsValidNormalOrderPet = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_m_IsValidNormalOrderPet { static constexpr ::std::uintptr_t rva = 0xDB2F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidNormalOrderPet"; using Fn = Fn_m_IsValidNormalOrderPet; };
    static ::System::Boolean m_IsValidNormalOrderPet(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ISVALIDNORMALORDERPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ISVALIDNORMALORDERPET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateFailedPromise = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_m_CreateFailedPromise { static constexpr ::std::uintptr_t rva = 0xDB2F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateFailedPromise"; using Fn = Fn_m_CreateFailedPromise; };
    static ::Il2CppObject* m_CreateFailedPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CREATEFAILEDPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CREATEFAILEDPROMISE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CreateNullItemDisplayPromise = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_m_CreateNullItemDisplayPromise { static constexpr ::std::uintptr_t rva = 0xDB2FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateNullItemDisplayPromise"; using Fn = Fn_m_CreateNullItemDisplayPromise; };
    static ::Il2CppObject* m_CreateNullItemDisplayPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CREATENULLITEMDISPLAYPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_CREATENULLITEMDISPLAYPROMISE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_OnPublishPrivateOrderRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPublishPrivateOrderRsp { static constexpr ::std::uintptr_t rva = 0xDB32B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPublishPrivateOrderRsp"; using Fn = Fn_m_OnPublishPrivateOrderRsp; };
    ::System::Void m_OnPublishPrivateOrderRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ONPUBLISHPRIVATEORDERRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ONPUBLISHPRIVATEORDERRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnConfirmOrderRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnConfirmOrderRsp { static constexpr ::std::uintptr_t rva = 0xDB32C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnConfirmOrderRsp"; using Fn = Fn_m_OnConfirmOrderRsp; };
    ::System::Void m_OnConfirmOrderRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ONCONFIRMORDERRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ONCONFIRMORDERRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetConfirmOrderFailedRetcode = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_TryGetConfirmOrderFailedRetcode { static constexpr ::std::uintptr_t rva = 0xDB32DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetConfirmOrderFailedRetcode"; using Fn = Fn_m_TryGetConfirmOrderFailedRetcode; };
    static ::System::Boolean m_TryGetConfirmOrderFailedRetcode(::Il2CppObject* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_TRYGETCONFIRMORDERFAILEDRETCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_TRYGETCONFIRMORDERFAILEDRETCODE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsInvalidTradeOrderRetcode = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsInvalidTradeOrderRetcode { static constexpr ::std::uintptr_t rva = 0xDB32E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInvalidTradeOrderRetcode"; using Fn = Fn_m_IsInvalidTradeOrderRetcode; };
    static ::System::Boolean m_IsInvalidTradeOrderRetcode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ISINVALIDTRADEORDERRETCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_ISINVALIDTRADEORDERRETCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetReceivedPetFromOrder = ::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_m_GetReceivedPetFromOrder { static constexpr ::std::uintptr_t rva = 0xDB32ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetReceivedPetFromOrder"; using Fn = Fn_m_GetReceivedPetFromOrder; };
    static ::RPG::Client::Pet::BlindBox::IBlindBoxPet* m_GetReceivedPetFromOrder(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_GETRECEIVEDPETFROMORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_GETRECEIVEDPETFROMORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_PublishPublicOrder_b_u_4_1 = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PublishPublicOrder_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xDB33260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PublishPublicOrder>b__4_1"; using Fn = Fn_m_PublishPublicOrder_b_u_4_1; };
    ::System::Boolean m_PublishPublicOrder_b_u_4_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_PUBLISHPUBLICORDER_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_PUBLISHPUBLICORDER_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RejectPrivateOrderAsSeller_b_u_18_0 = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RejectPrivateOrderAsSeller_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xDB33290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RejectPrivateOrderAsSeller>b__18_0"; using Fn = Fn_m_RejectPrivateOrderAsSeller_b_u_18_0; };
    ::System::Boolean m_RejectPrivateOrderAsSeller_b_u_18_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REJECTPRIVATEORDERASSELLER_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REJECTPRIVATEORDERASSELLER_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RejectPrivateOrder_b_u_19_0 = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RejectPrivateOrder_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xDB332C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RejectPrivateOrder>b__19_0"; using Fn = Fn_m_RejectPrivateOrder_b_u_19_0; };
    ::System::Boolean m_RejectPrivateOrder_b_u_19_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REJECTPRIVATEORDER_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEFLOWSERVICE_REJECTPRIVATEORDER_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeFlowService) == 0x30, "BlindBoxTradeFlowService size mismatch");
static_assert(offsetof(BlindBoxTradeFlowService, m_OrderRepository) == 0x10, "BlindBoxTradeFlowService.m_OrderRepository offset mismatch");
static_assert(offsetof(BlindBoxTradeFlowService, m_FriendSettings) == 0x18, "BlindBoxTradeFlowService.m_FriendSettings offset mismatch");
static_assert(offsetof(BlindBoxTradeFlowService, m_NetworkService) == 0x20, "BlindBoxTradeFlowService.m_NetworkService offset mismatch");
static_assert(offsetof(BlindBoxTradeFlowService, m_LastPrivateOrderBuyerUid) == 0x28, "BlindBoxTradeFlowService.m_LastPrivateOrderBuyerUid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
