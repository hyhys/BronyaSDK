#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhase_07494549.h"

#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA8830)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONENTER_OFFSET UNITYSDK_OFFSET(0xDCA8870)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONLEAVE_OFFSET UNITYSDK_OFFSET(0xDCA8990)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_REQUESTUSEHANDCARD_OFFSET UNITYSDK_OFFSET(0xDCA8A20)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONCHENLINGUSEHANDCARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDCA8DA0)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_NOTIFYTUTORIALUSEHANDCARDSUCCESS_OFFSET UNITYSDK_OFFSET(0xDCA9020)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_REQUESTSELLHANDCARD_OFFSET UNITYSDK_OFFSET(0xDCA9220)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONCHENLINGSELLHANDCARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDCA9450)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_REQUESTFINISHPREPARE_OFFSET UNITYSDK_OFFSET(0xDCA96E0)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONCHENLINGFINISHPREPARESCRSP_OFFSET UNITYSDK_OFFSET(0xDCA9C80)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_REQUESTMOVEENTITY_OFFSET UNITYSDK_OFFSET(0xDCA9F00)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONCHENLINGMOVEENTITYSCRSP_OFFSET UNITYSDK_OFFSET(0xDCAA160)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ASKWAITINGPROMISE_OFFSET UNITYSDK_OFFSET(0xDCAA3E0)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_RESOLVEPROMISE_OFFSET UNITYSDK_OFFSET(0xDCAA590)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_GET_WAITENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDCAA600)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_SET_WAITENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDCAA610)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct PrepareEditPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79880u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WaitingPromises = 0x18u;
    static constexpr ::std::size_t kField_m_ExecutingPromise = 0x20u;
    static constexpr ::std::size_t kField_m_WaitEnterBattle_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA8830u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xDCA8870u;
    static constexpr int kSlot_OnEnter = 6;
    static constexpr ::std::uintptr_t kRva_OnLeave = 0xDCA8990u;
    static constexpr int kSlot_OnLeave = 7;
    static constexpr ::std::uintptr_t kRva_RequestUseHandCard = 0xDCA8A20u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingUseHandCardScRsp = 0xDCA8DA0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyTutorialUseHandCardSuccess = 0xDCA9020u;
    static constexpr ::std::uintptr_t kRva_RequestSellHandCard = 0xDCA9220u;
    static constexpr int kSlot_RequestSellHandCard = 8;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingSellHandCardScRsp = 0xDCA9450u;
    static constexpr ::std::uintptr_t kRva_RequestFinishPrepare = 0xDCA96E0u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingFinishPrepareScRsp = 0xDCA9C80u;
    static constexpr ::std::uintptr_t kRva_RequestMoveEntity = 0xDCA9F00u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingMoveEntityScRsp = 0xDCAA160u;
    static constexpr ::std::uintptr_t kRva_AskWaitingPromise = 0xDCAA3E0u;
    static constexpr ::std::uintptr_t kRva_ResolvePromise = 0xDCAA590u;
    static constexpr ::std::uintptr_t kRva_get_WaitEnterBattle = 0xDCAA600u;
    static constexpr ::std::uintptr_t kRva_set_WaitEnterBattle = 0xDCAA610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrepareEditPhase_TypeDefinitionIndex = 79880u;
#pragma pack(push, 1)
class PrepareEditPhase : public ::RPG::Client::ChenLingBattle::GamePhase {
public:
    using u_u_c = ::RPG::Client::ChenLingBattle::PrepareEditPhase__u_u_c;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::ChenLingBattle::PrepareEditPhase__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ChenLingBattle::PrepareEditPhase__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::ChenLingBattle::PrepareEditPhase__u_u_c_u_DisplayClass8_0;
    ::Il2CppList<::RPG::Client::Promises::Promise*>* m_WaitingPromises; // 0x18
    ::RPG::Client::Promises::Promise* m_ExecutingPromise; // 0x20
    ::System::Boolean m_WaitEnterBattle_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GOCODBMFHPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnter = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xDCA8870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::RPG::Client::Promises::IPromise* OnEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONENTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEnter(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnLeave = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OnLeave { static constexpr ::std::uintptr_t rva = 0xDCA8990u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLeave"; using Fn = Fn_OnLeave; };
    ::RPG::Client::Promises::IPromise* OnLeave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONLEAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONLEAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnLeave() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RequestUseHandCard = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, ::RPG::Client::ChenLingBattle::Grid*, const ::MethodInfo*);
    struct Hook_RequestUseHandCard { static constexpr ::std::uintptr_t rva = 0xDCA8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUseHandCard"; using Fn = Fn_RequestUseHandCard; };
    ::RPG::Client::Promises::IPromise* RequestUseHandCard(::RPG::Client::ChenLingBattle::HandCard* a1, ::RPG::Client::ChenLingBattle::Grid* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_REQUESTUSEHANDCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, ::RPG::Client::ChenLingBattle::Grid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_REQUESTUSEHANDCARD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChenLingUseHandCardScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::LAECPMJAIIK*, const ::MethodInfo*);
    struct Hook_m_OnChenLingUseHandCardScRsp { static constexpr ::std::uintptr_t rva = 0xDCA8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingUseHandCardScRsp"; using Fn = Fn_m_OnChenLingUseHandCardScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingUseHandCardScRsp(::LAECPMJAIIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONCHENLINGUSEHANDCARDSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::LAECPMJAIIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONCHENLINGUSEHANDCARDSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyTutorialUseHandCardSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyTutorialUseHandCardSuccess { static constexpr ::std::uintptr_t rva = 0xDCA9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyTutorialUseHandCardSuccess"; using Fn = Fn_m_NotifyTutorialUseHandCardSuccess; };
    ::System::Void m_NotifyTutorialUseHandCardSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_NOTIFYTUTORIALUSEHANDCARDSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_NOTIFYTUTORIALUSEHANDCARDSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestSellHandCard = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*);
    struct Hook_RequestSellHandCard { static constexpr ::std::uintptr_t rva = 0xDCA9220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RequestSellHandCard"; using Fn = Fn_RequestSellHandCard; };
    ::RPG::Client::Promises::IPromise* RequestSellHandCard(::RPG::Client::ChenLingBattle::HandCard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_REQUESTSELLHANDCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_REQUESTSELLHANDCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_RequestSellHandCard(::RPG::Client::ChenLingBattle::HandCard* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_OnChenLingSellHandCardScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::GEPCOHMCAAJ*, const ::MethodInfo*);
    struct Hook_m_OnChenLingSellHandCardScRsp { static constexpr ::std::uintptr_t rva = 0xDCA9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingSellHandCardScRsp"; using Fn = Fn_m_OnChenLingSellHandCardScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingSellHandCardScRsp(::GEPCOHMCAAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONCHENLINGSELLHANDCARDSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::GEPCOHMCAAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONCHENLINGSELLHANDCARDSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestFinishPrepare = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_RequestFinishPrepare { static constexpr ::std::uintptr_t rva = 0xDCA96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestFinishPrepare"; using Fn = Fn_RequestFinishPrepare; };
    ::RPG::Client::Promises::IPromise* RequestFinishPrepare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_REQUESTFINISHPREPARE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_REQUESTFINISHPREPARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnChenLingFinishPrepareScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::PFELEGKDCBO*, const ::MethodInfo*);
    struct Hook_m_OnChenLingFinishPrepareScRsp { static constexpr ::std::uintptr_t rva = 0xDCA9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingFinishPrepareScRsp"; using Fn = Fn_m_OnChenLingFinishPrepareScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingFinishPrepareScRsp(::PFELEGKDCBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONCHENLINGFINISHPREPARESCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::PFELEGKDCBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONCHENLINGFINISHPREPARESCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestMoveEntity = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RequestMoveEntity { static constexpr ::std::uintptr_t rva = 0xDCA9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestMoveEntity"; using Fn = Fn_RequestMoveEntity; };
    ::RPG::Client::Promises::IPromise* RequestMoveEntity(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_REQUESTMOVEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_REQUESTMOVEENTITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnChenLingMoveEntityScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::DLGCDMBGIEB*, const ::MethodInfo*);
    struct Hook_m_OnChenLingMoveEntityScRsp { static constexpr ::std::uintptr_t rva = 0xDCAA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingMoveEntityScRsp"; using Fn = Fn_m_OnChenLingMoveEntityScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingMoveEntityScRsp(::DLGCDMBGIEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONCHENLINGMOVEENTITYSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::DLGCDMBGIEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ONCHENLINGMOVEENTITYSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AskWaitingPromise = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_AskWaitingPromise { static constexpr ::std::uintptr_t rva = 0xDCAA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AskWaitingPromise"; using Fn = Fn_AskWaitingPromise; };
    ::RPG::Client::Promises::IPromise* AskWaitingPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ASKWAITINGPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_ASKWAITINGPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResolvePromise = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_ResolvePromise { static constexpr ::std::uintptr_t rva = 0xDCAA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolvePromise"; using Fn = Fn_ResolvePromise; };
    ::System::Void ResolvePromise(::RPG::Client::Promises::Promise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_RESOLVEPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_RESOLVEPROMISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaitEnterBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitEnterBattle { static constexpr ::std::uintptr_t rva = 0xDCAA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitEnterBattle"; using Fn = Fn_get_WaitEnterBattle; };
    ::System::Boolean get_WaitEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_GET_WAITENTERBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_GET_WAITENTERBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitEnterBattle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WaitEnterBattle { static constexpr ::std::uintptr_t rva = 0xDCAA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitEnterBattle"; using Fn = Fn_set_WaitEnterBattle; };
    ::System::Void set_WaitEnterBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_SET_WAITENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_SET_WAITENTERBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrepareEditPhase) == 0x30, "PrepareEditPhase size mismatch");
static_assert(offsetof(PrepareEditPhase, m_WaitingPromises) == 0x18, "PrepareEditPhase.m_WaitingPromises offset mismatch");
static_assert(offsetof(PrepareEditPhase, m_ExecutingPromise) == 0x20, "PrepareEditPhase.m_ExecutingPromise offset mismatch");
static_assert(offsetof(PrepareEditPhase, m_WaitEnterBattle_k_u_BackingField) == 0x28, "PrepareEditPhase.m_WaitEnterBattle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
