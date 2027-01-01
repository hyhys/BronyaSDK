#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxCostCalculateResult.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxCostExchangeRatio.h"

#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDB231A0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDB23360)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB239C0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDB23BA0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDB23D30)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ONBLINDBOXGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xDB23E00)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ONBLINDBOXOPENBOXSCRSP_OFFSET UNITYSDK_OFFSET(0xDB24AD0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ONFEATURESWITCHED_OFFSET UNITYSDK_OFFSET(0xDB24D40)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_CALCULATEOPENONEBLINDBOXCOST_OFFSET UNITYSDK_OFFSET(0xDB24DA0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_CALCULATEOPENBLINDBOXSETCOST_OFFSET UNITYSDK_OFFSET(0xDB24E20)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GETCOSTEXCHANGERATIO_OFFSET UNITYSDK_OFFSET(0xDB24EB0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_OPENONEBLINDBOX_OFFSET UNITYSDK_OFFSET(0xDB24F20)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_OPENBLINDBOXSET_OFFSET UNITYSDK_OFFSET(0xDB250A0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GETNEWPOOLIDLIST_OFFSET UNITYSDK_OFFSET(0xDB251E0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ISPOOLSEEN_OFFSET UNITYSDK_OFFSET(0xDB25CF0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_MARKPOOLSEEN_OFFSET UNITYSDK_OFFSET(0xDB25F00)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_HASCURPOOLGACHATICKET_OFFSET UNITYSDK_OFFSET(0xDB26100)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_REGISTERSCHEDULEWATCHERS_OFFSET UNITYSDK_OFFSET(0xDB24430)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_REGISTERSCHEDULEWATCHER_OFFSET UNITYSDK_OFFSET(0xDB26560)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_UNREGISTERALLSCHEDULEWATCHERS_OFFSET UNITYSDK_OFFSET(0xDB23A10)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ONPOOLSCHEDULEREACHED_OFFSET UNITYSDK_OFFSET(0xDB266A0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_LOGOPENBLINDBOX_OFFSET UNITYSDK_OFFSET(0xDB26720)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GET_POOLS_OFFSET UNITYSDK_OFFSET(0xDB27870)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GET_MCOINITEM_OFFSET UNITYSDK_OFFSET(0xDB278B0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_SET_MCOINITEM_OFFSET UNITYSDK_OFFSET(0xDB278C0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GETNEWPOOLIDLIST_B_13_0_OFFSET UNITYSDK_OFFSET(0xDB278D0)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct BlindBoxPoolModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78483u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Consts = 0x10u;
    static constexpr ::std::size_t kField_m_OpenResultFactory = 0x18u;
    static constexpr ::std::size_t kField_m_NetworkManager = 0x20u;
    static constexpr ::std::size_t kField_m_PoolFactory = 0x28u;
    static constexpr ::std::size_t kField_m_Pools = 0x30u;
    static constexpr ::std::size_t kField_m_TimerManager = 0x38u;
    static constexpr ::std::size_t kField_m_MCoinItem_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ScheduleWatchers = 0x48u;
    static constexpr ::std::size_t kField_m_CostCalculator = 0x50u;
    static constexpr ::std::size_t kField_m_NextOpenReqSeqId = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB231A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDB23360u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB239C0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDB23BA0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDB23D30u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBlindBoxGetDataScRsp = 0xDB23E00u;
    static constexpr ::std::uintptr_t kRva_m_OnBlindBoxOpenBoxScRsp = 0xDB24AD0u;
    static constexpr ::std::uintptr_t kRva_m_OnFeatureSwitched = 0xDB24D40u;
    static constexpr ::std::uintptr_t kRva_CalculateOpenOneBlindBoxCost = 0xDB24DA0u;
    static constexpr ::std::uintptr_t kRva_CalculateOpenBlindBoxSetCost = 0xDB24E20u;
    static constexpr ::std::uintptr_t kRva_GetCostExchangeRatio = 0xDB24EB0u;
    static constexpr ::std::uintptr_t kRva_OpenOneBlindBox = 0xDB24F20u;
    static constexpr ::std::uintptr_t kRva_OpenBlindBoxSet = 0xDB250A0u;
    static constexpr ::std::uintptr_t kRva_GetNewPoolIDList = 0xDB251E0u;
    static constexpr ::std::uintptr_t kRva_IsPoolSeen = 0xDB25CF0u;
    static constexpr ::std::uintptr_t kRva_MarkPoolSeen = 0xDB25F00u;
    static constexpr ::std::uintptr_t kRva_HasCurPoolGachaTicket = 0xDB26100u;
    static constexpr ::std::uintptr_t kRva_m_RegisterScheduleWatchers = 0xDB24430u;
    static constexpr ::std::uintptr_t kRva_m_RegisterScheduleWatcher = 0xDB26560u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterAllScheduleWatchers = 0xDB23A10u;
    static constexpr ::std::uintptr_t kRva_m_OnPoolScheduleReached = 0xDB266A0u;
    static constexpr ::std::uintptr_t kRva_m_LogOpenBlindBox = 0xDB26720u;
    static constexpr ::std::uintptr_t kRva_get_Pools = 0xDB27870u;
    static constexpr ::std::uintptr_t kRva_get_MCoinItem = 0xDB278B0u;
    static constexpr ::std::uintptr_t kRva_set_MCoinItem = 0xDB278C0u;
    static constexpr ::std::uintptr_t kRva_m_GetNewPoolIDList_b_u_13_0 = 0xDB278D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPoolModule_TypeDefinitionIndex = 78483u;
#pragma pack(push, 1)
class BlindBoxPoolModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::BlindBox::Pool::BlindBoxPoolModule__u_u_c;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::BlindBox::Pool::BlindBoxPoolModule__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::BlindBox::Pool::BlindBoxPoolModule__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::BlindBox::Pool::BlindBoxPoolModule__u_u_c_u_DisplayClass6_0;
    ::EKKLBCNOBIA* m_Consts; // 0x10
    ::CJIFOFPHIJO* m_OpenResultFactory; // 0x18
    ::RPG::Client::NetworkManager* m_NetworkManager; // 0x20
    ::ENFFIJPJHKN* m_PoolFactory; // 0x28
    ::RPG::Client::BlindBox::Pool::BlindBoxPoolRepository* m_Pools; // 0x30
    ::RPG::Client::TimerManager* m_TimerManager; // 0x38
    ::RPG::Client::ItemData* m_MCoinItem_k_u_BackingField; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_ScheduleWatchers; // 0x48
    ::EJOMCEBMHPA* m_CostCalculator; // 0x50
    ::System::UInt32 m_NextOpenReqSeqId; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB231A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDB23360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB239C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDB23BA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDB23D30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnBlindBoxGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBlindBoxGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xDB23E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBlindBoxGetDataScRsp"; using Fn = Fn_m_OnBlindBoxGetDataScRsp; };
    ::System::Void m_OnBlindBoxGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ONBLINDBOXGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ONBLINDBOXGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnBlindBoxOpenBoxScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBlindBoxOpenBoxScRsp { static constexpr ::std::uintptr_t rva = 0xDB24AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBlindBoxOpenBoxScRsp"; using Fn = Fn_m_OnBlindBoxOpenBoxScRsp; };
    ::System::Void m_OnBlindBoxOpenBoxScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ONBLINDBOXOPENBOXSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ONBLINDBOXOPENBOXSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFeatureSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFeatureSwitched { static constexpr ::std::uintptr_t rva = 0xDB24D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFeatureSwitched"; using Fn = Fn_m_OnFeatureSwitched; };
    ::System::Void m_OnFeatureSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ONFEATURESWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ONFEATURESWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateOpenOneBlindBoxCost = ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateOpenOneBlindBoxCost { static constexpr ::std::uintptr_t rva = 0xDB24DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateOpenOneBlindBoxCost"; using Fn = Fn_CalculateOpenOneBlindBoxCost; };
    ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult CalculateOpenOneBlindBoxCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_CALCULATEOPENONEBLINDBOXCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_CALCULATEOPENONEBLINDBOXCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateOpenBlindBoxSetCost = ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateOpenBlindBoxSetCost { static constexpr ::std::uintptr_t rva = 0xDB24E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateOpenBlindBoxSetCost"; using Fn = Fn_CalculateOpenBlindBoxSetCost; };
    ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult CalculateOpenBlindBoxSetCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_CALCULATEOPENBLINDBOXSETCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_CALCULATEOPENBLINDBOXSETCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCostExchangeRatio = ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio (*)(void*, const ::MethodInfo*);
    struct Hook_GetCostExchangeRatio { static constexpr ::std::uintptr_t rva = 0xDB24EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCostExchangeRatio"; using Fn = Fn_GetCostExchangeRatio; };
    ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio GetCostExchangeRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GETCOSTEXCHANGERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GETCOSTEXCHANGERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenOneBlindBox = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Pool::IBlindBoxPool*, ::RPG::Client::BlindBox::Pool::IBlindBox*, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, const ::MethodInfo*);
    struct Hook_OpenOneBlindBox { static constexpr ::std::uintptr_t rva = 0xDB24F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenOneBlindBox"; using Fn = Fn_OpenOneBlindBox; };
    ::System::Void OpenOneBlindBox(::RPG::Client::BlindBox::Pool::IBlindBoxPool* a1, ::RPG::Client::BlindBox::Pool::IBlindBox* a2, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_OPENONEBLINDBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Pool::IBlindBoxPool*, ::RPG::Client::BlindBox::Pool::IBlindBox*, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_OPENONEBLINDBOX_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OpenBlindBoxSet = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Pool::IBlindBoxPool*, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, const ::MethodInfo*);
    struct Hook_OpenBlindBoxSet { static constexpr ::std::uintptr_t rva = 0xDB250A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenBlindBoxSet"; using Fn = Fn_OpenBlindBoxSet; };
    ::System::Void OpenBlindBoxSet(::RPG::Client::BlindBox::Pool::IBlindBoxPool* a1, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_OPENBLINDBOXSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Pool::IBlindBoxPool*, ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_OPENBLINDBOXSET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNewPoolIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewPoolIDList { static constexpr ::std::uintptr_t rva = 0xDB251E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewPoolIDList"; using Fn = Fn_GetNewPoolIDList; };
    ::Il2CppList<::System::UInt32>* GetNewPoolIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GETNEWPOOLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GETNEWPOOLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPoolSeen = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPoolSeen { static constexpr ::std::uintptr_t rva = 0xDB25CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPoolSeen"; using Fn = Fn_IsPoolSeen; };
    ::System::Boolean IsPoolSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ISPOOLSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ISPOOLSEEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkPoolSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MarkPoolSeen { static constexpr ::std::uintptr_t rva = 0xDB25F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkPoolSeen"; using Fn = Fn_MarkPoolSeen; };
    ::System::Void MarkPoolSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_MARKPOOLSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_MARKPOOLSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasCurPoolGachaTicket = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasCurPoolGachaTicket { static constexpr ::std::uintptr_t rva = 0xDB26100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCurPoolGachaTicket"; using Fn = Fn_HasCurPoolGachaTicket; };
    ::System::Boolean HasCurPoolGachaTicket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_HASCURPOOLGACHATICKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_HASCURPOOLGACHATICKET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterScheduleWatchers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterScheduleWatchers { static constexpr ::std::uintptr_t rva = 0xDB24430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterScheduleWatchers"; using Fn = Fn_m_RegisterScheduleWatchers; };
    ::System::Void m_RegisterScheduleWatchers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_REGISTERSCHEDULEWATCHERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_REGISTERSCHEDULEWATCHERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterScheduleWatcher = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RegisterScheduleWatcher { static constexpr ::std::uintptr_t rva = 0xDB26560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterScheduleWatcher"; using Fn = Fn_m_RegisterScheduleWatcher; };
    ::System::Void m_RegisterScheduleWatcher(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_REGISTERSCHEDULEWATCHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_REGISTERSCHEDULEWATCHER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UnregisterAllScheduleWatchers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterAllScheduleWatchers { static constexpr ::std::uintptr_t rva = 0xDB23A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterAllScheduleWatchers"; using Fn = Fn_m_UnregisterAllScheduleWatchers; };
    ::System::Void m_UnregisterAllScheduleWatchers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_UNREGISTERALLSCHEDULEWATCHERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_UNREGISTERALLSCHEDULEWATCHERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPoolScheduleReached = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnPoolScheduleReached { static constexpr ::std::uintptr_t rva = 0xDB266A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPoolScheduleReached"; using Fn = Fn_m_OnPoolScheduleReached; };
    ::System::Void m_OnPoolScheduleReached(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ONPOOLSCHEDULEREACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_ONPOOLSCHEDULEREACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LogOpenBlindBox = ::System::Void (*)(void*, ::ABOIDFLIHMB*, const ::MethodInfo*);
    struct Hook_m_LogOpenBlindBox { static constexpr ::std::uintptr_t rva = 0xDB26720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LogOpenBlindBox"; using Fn = Fn_m_LogOpenBlindBox; };
    ::System::Void m_LogOpenBlindBox(::ABOIDFLIHMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_LOGOPENBLINDBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOIDFLIHMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_LOGOPENBLINDBOX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pools = ::RPG::Client::BlindBox::Pool::IBlindBoxPoolRepository* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pools { static constexpr ::std::uintptr_t rva = 0xDB27870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pools"; using Fn = Fn_get_Pools; };
    ::RPG::Client::BlindBox::Pool::IBlindBoxPoolRepository* get_Pools(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GET_POOLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::IBlindBoxPoolRepository* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GET_POOLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MCoinItem = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MCoinItem { static constexpr ::std::uintptr_t rva = 0xDB278B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MCoinItem"; using Fn = Fn_get_MCoinItem; };
    ::RPG::Client::ItemData* get_MCoinItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GET_MCOINITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GET_MCOINITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MCoinItem = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_MCoinItem { static constexpr ::std::uintptr_t rva = 0xDB278C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MCoinItem"; using Fn = Fn_set_MCoinItem; };
    ::System::Void set_MCoinItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_SET_MCOINITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_SET_MCOINITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNewPoolIDList_b_u_13_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetNewPoolIDList_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xDB278D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNewPoolIDList>b__13_0"; using Fn = Fn_m_GetNewPoolIDList_b_u_13_0; };
    ::System::Boolean m_GetNewPoolIDList_b_u_13_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GETNEWPOOLIDLIST_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLMODULE_GETNEWPOOLIDLIST_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPoolModule) == 0x60, "BlindBoxPoolModule size mismatch");
static_assert(offsetof(BlindBoxPoolModule, m_Consts) == 0x10, "BlindBoxPoolModule.m_Consts offset mismatch");
static_assert(offsetof(BlindBoxPoolModule, m_OpenResultFactory) == 0x18, "BlindBoxPoolModule.m_OpenResultFactory offset mismatch");
static_assert(offsetof(BlindBoxPoolModule, m_NetworkManager) == 0x20, "BlindBoxPoolModule.m_NetworkManager offset mismatch");
static_assert(offsetof(BlindBoxPoolModule, m_PoolFactory) == 0x28, "BlindBoxPoolModule.m_PoolFactory offset mismatch");
static_assert(offsetof(BlindBoxPoolModule, m_Pools) == 0x30, "BlindBoxPoolModule.m_Pools offset mismatch");
static_assert(offsetof(BlindBoxPoolModule, m_TimerManager) == 0x38, "BlindBoxPoolModule.m_TimerManager offset mismatch");
static_assert(offsetof(BlindBoxPoolModule, m_MCoinItem_k_u_BackingField) == 0x40, "BlindBoxPoolModule.m_MCoinItem_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxPoolModule, m_ScheduleWatchers) == 0x48, "BlindBoxPoolModule.m_ScheduleWatchers offset mismatch");
static_assert(offsetof(BlindBoxPoolModule, m_CostCalculator) == 0x50, "BlindBoxPoolModule.m_CostCalculator offset mismatch");
static_assert(offsetof(BlindBoxPoolModule, m_NextOpenReqSeqId) == 0x58, "BlindBoxPoolModule.m_NextOpenReqSeqId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
