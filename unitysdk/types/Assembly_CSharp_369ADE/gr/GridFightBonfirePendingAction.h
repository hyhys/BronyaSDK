#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE40D230)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE40D0E0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE40D0F0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_HASSELECTED_OFFSET UNITYSDK_OFFSET(0xE40D100)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_HASSELECTED_OFFSET UNITYSDK_OFFSET(0xE40D110)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_NONRESTEVENTS_OFFSET UNITYSDK_OFFSET(0xE40D120)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_RESTEVENT_OFFSET UNITYSDK_OFFSET(0xE40D130)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_RESTEVENT_OFFSET UNITYSDK_OFFSET(0xE40D140)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_COINBASIC_OFFSET UNITYSDK_OFFSET(0xE40D150)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_COINBASIC_OFFSET UNITYSDK_OFFSET(0xE40D160)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_COINKEEPWIN_OFFSET UNITYSDK_OFFSET(0xE40D170)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_COINKEEPWIN_OFFSET UNITYSDK_OFFSET(0xE40D180)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_COININTEREST_OFFSET UNITYSDK_OFFSET(0xE40D190)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_COININTEREST_OFFSET UNITYSDK_OFFSET(0xE40D1A0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_FINALREWARDS_OFFSET UNITYSDK_OFFSET(0xE40D1B0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_ORBREWARDS_OFFSET UNITYSDK_OFFSET(0xE40D1F0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_UPDATEDATABYPROTO_OFFSET UNITYSDK_OFFSET(0xE40D340)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_INITCOIN_OFFSET UNITYSDK_OFFSET(0xE40D430)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_UPDATEHASSELECTED_OFFSET UNITYSDK_OFFSET(0xE40D4A0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_BUILDEVENTS_OFFSET UNITYSDK_OFFSET(0xE40D4F0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GETSTAGENODEBONFIREEVENTIDS_OFFSET UNITYSDK_OFFSET(0xE40E1B0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_BUILDRESTEVENT_OFFSET UNITYSDK_OFFSET(0xE40E340)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_BUILDFINALREWARDS_OFFSET UNITYSDK_OFFSET(0xE40DC30)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE40E450)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE40E490)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SELECTOPTION_OFFSET UNITYSDK_OFFSET(0xE40B570)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_TAKEDROP_OFFSET UNITYSDK_OFFSET(0xE40E5D0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_HEALHP_OFFSET UNITYSDK_OFFSET(0xE40E6A0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SYNCHANDLERSP_OFFSET UNITYSDK_OFFSET(0xE40E7A0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_TRYREJECTPENDINGPROMISES_OFFSET UNITYSDK_OFFSET(0xE40E910)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_TRYRESOLVEPENDINGPROMISES_OFFSET UNITYSDK_OFFSET(0xE40E9E0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE40EAF0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SHOWBONFIREMAINUI_OFFSET UNITYSDK_OFFSET(0xE40EB40)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE40ED90)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_CLOSEBONFIREMAINUI_OFFSET UNITYSDK_OFFSET(0xE40EE70)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GETBACKTIPS_OFFSET UNITYSDK_OFFSET(0xE40EED0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_ONPAUSE_OFFSET UNITYSDK_OFFSET(0xE40EFA0)
#define RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_ONRESUME_OFFSET UNITYSDK_OFFSET(0xE40F040)

namespace RPG::Client {
namespace offsets {
struct GridFightBonfirePendingAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67063u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RestEvent_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SelectOptionPromise = 0x28u;
    static constexpr ::std::size_t kField_m_BonfireMainUI = 0x30u;
    static constexpr ::std::size_t kField_m_NonRestEvents_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PreparationPage = 0x40u;
    static constexpr ::std::size_t kField_m_FinalRewards = 0x48u;
    static constexpr ::std::size_t kField_m_HealHpPromise = 0x50u;
    static constexpr ::std::size_t kField_m_OrbRewards = 0x58u;
    static constexpr ::std::size_t kField_m_TakeDropPromise = 0x60u;
    static constexpr ::std::size_t kField_m_CoinInterest_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_HasSelected_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_PendingEndingDialogID = 0x70u;
    static constexpr ::std::size_t kField_m_CoinKeepWin_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_CoinBasic_k_u_BackingField = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE40D230u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE40D0E0u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE40D0F0u;
    static constexpr ::std::uintptr_t kRva_get_HasSelected = 0xE40D100u;
    static constexpr ::std::uintptr_t kRva_set_HasSelected = 0xE40D110u;
    static constexpr ::std::uintptr_t kRva_get_NonRestEvents = 0xE40D120u;
    static constexpr ::std::uintptr_t kRva_get_RestEvent = 0xE40D130u;
    static constexpr ::std::uintptr_t kRva_set_RestEvent = 0xE40D140u;
    static constexpr ::std::uintptr_t kRva_get_CoinBasic = 0xE40D150u;
    static constexpr ::std::uintptr_t kRva_set_CoinBasic = 0xE40D160u;
    static constexpr ::std::uintptr_t kRva_get_CoinKeepWin = 0xE40D170u;
    static constexpr ::std::uintptr_t kRva_set_CoinKeepWin = 0xE40D180u;
    static constexpr ::std::uintptr_t kRva_get_CoinInterest = 0xE40D190u;
    static constexpr ::std::uintptr_t kRva_set_CoinInterest = 0xE40D1A0u;
    static constexpr ::std::uintptr_t kRva_get_FinalRewards = 0xE40D1B0u;
    static constexpr ::std::uintptr_t kRva_get_OrbRewards = 0xE40D1F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDataByProto = 0xE40D340u;
    static constexpr ::std::uintptr_t kRva_m_InitCoin = 0xE40D430u;
    static constexpr ::std::uintptr_t kRva_m_UpdateHasSelected = 0xE40D4A0u;
    static constexpr ::std::uintptr_t kRva_m_BuildEvents = 0xE40D4F0u;
    static constexpr ::std::uintptr_t kRva_m_GetStageNodeBonfireEventIds = 0xE40E1B0u;
    static constexpr ::std::uintptr_t kRva_m_BuildRestEvent = 0xE40E340u;
    static constexpr ::std::uintptr_t kRva_m_BuildFinalRewards = 0xE40DC30u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE40E450u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE40E490u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_SelectOption = 0xE40B570u;
    static constexpr ::std::uintptr_t kRva_TakeDrop = 0xE40E5D0u;
    static constexpr ::std::uintptr_t kRva_HealHp = 0xE40E6A0u;
    static constexpr ::std::uintptr_t kRva_SyncHandleRsp = 0xE40E7A0u;
    static constexpr int kSlot_SyncHandleRsp = 13;
    static constexpr ::std::uintptr_t kRva_m_TryRejectPendingPromises = 0xE40E910u;
    static constexpr ::std::uintptr_t kRva_m_TryResolvePendingPromises = 0xE40E9E0u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE40EAF0u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_ShowBonfireMainUI = 0xE40EB40u;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE40ED90u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_CloseBonfireMainUI = 0xE40EE70u;
    static constexpr ::std::uintptr_t kRva_GetBackTips = 0xE40EED0u;
    static constexpr int kSlot_GetBackTips = 14;
    static constexpr ::std::uintptr_t kRva_OnPause = 0xE40EFA0u;
    static constexpr int kSlot_OnPause = 15;
    static constexpr ::std::uintptr_t kRva_OnResume = 0xE40F040u;
    static constexpr int kSlot_OnResume = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonfirePendingAction_TypeDefinitionIndex = 67063u;
#pragma pack(push, 1)
class GridFightBonfirePendingAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::RPG::Client::GridFightBonfireEvent* m_RestEvent_k_u_BackingField; // 0x20
    ::Il2CppObject* m_SelectOptionPromise; // 0x28
    ::RPG::Client::LuaUIController* m_BonfireMainUI; // 0x30
    ::Il2CppList<::RPG::Client::GridFightBonfireEvent*>* m_NonRestEvents_k_u_BackingField; // 0x38
    ::RPG::Client::LuaUIController* m_PreparationPage; // 0x40
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* m_FinalRewards; // 0x48
    ::Il2CppObject* m_HealHpPromise; // 0x50
    ::Il2CppList<::RPG::Client::GridFightOrbData*>* m_OrbRewards; // 0x58
    ::RPG::Client::Promises::Promise* m_TakeDropPromise; // 0x60
    ::System::UInt32 m_CoinInterest_k_u_BackingField; // 0x68
    ::System::Boolean m_HasSelected_k_u_BackingField; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::UInt32 m_PendingEndingDialogID; // 0x70
    ::System::UInt32 m_CoinKeepWin_k_u_BackingField; // 0x74
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x78
    ::System::UInt32 m_CoinBasic_k_u_BackingField; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE40D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE40D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE40D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSelected { static constexpr ::std::uintptr_t rva = 0xE40D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSelected"; using Fn = Fn_get_HasSelected; };
    ::System::Boolean get_HasSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_HASSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_HASSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSelected { static constexpr ::std::uintptr_t rva = 0xE40D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSelected"; using Fn = Fn_set_HasSelected; };
    ::System::Void set_HasSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_HASSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_HASSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NonRestEvents = ::Il2CppList<::RPG::Client::GridFightBonfireEvent*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NonRestEvents { static constexpr ::std::uintptr_t rva = 0xE40D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NonRestEvents"; using Fn = Fn_get_NonRestEvents; };
    ::Il2CppList<::RPG::Client::GridFightBonfireEvent*>* get_NonRestEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_NONRESTEVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBonfireEvent*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_NONRESTEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RestEvent = ::RPG::Client::GridFightBonfireEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RestEvent { static constexpr ::std::uintptr_t rva = 0xE40D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RestEvent"; using Fn = Fn_get_RestEvent; };
    ::RPG::Client::GridFightBonfireEvent* get_RestEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_RESTEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonfireEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_RESTEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RestEvent = ::System::Void (*)(void*, ::RPG::Client::GridFightBonfireEvent*, const ::MethodInfo*);
    struct Hook_set_RestEvent { static constexpr ::std::uintptr_t rva = 0xE40D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RestEvent"; using Fn = Fn_set_RestEvent; };
    ::System::Void set_RestEvent(::RPG::Client::GridFightBonfireEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_RESTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonfireEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_RESTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinBasic = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinBasic { static constexpr ::std::uintptr_t rva = 0xE40D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinBasic"; using Fn = Fn_get_CoinBasic; };
    ::System::UInt32 get_CoinBasic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_COINBASIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_COINBASIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinBasic = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinBasic { static constexpr ::std::uintptr_t rva = 0xE40D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinBasic"; using Fn = Fn_set_CoinBasic; };
    ::System::Void set_CoinBasic(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_COINBASIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_COINBASIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinKeepWin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinKeepWin { static constexpr ::std::uintptr_t rva = 0xE40D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinKeepWin"; using Fn = Fn_get_CoinKeepWin; };
    ::System::UInt32 get_CoinKeepWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_COINKEEPWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_COINKEEPWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinKeepWin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinKeepWin { static constexpr ::std::uintptr_t rva = 0xE40D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinKeepWin"; using Fn = Fn_set_CoinKeepWin; };
    ::System::Void set_CoinKeepWin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_COINKEEPWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_COINKEEPWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinInterest = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinInterest { static constexpr ::std::uintptr_t rva = 0xE40D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinInterest"; using Fn = Fn_get_CoinInterest; };
    ::System::UInt32 get_CoinInterest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_COININTEREST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_COININTEREST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinInterest = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinInterest { static constexpr ::std::uintptr_t rva = 0xE40D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinInterest"; using Fn = Fn_set_CoinInterest; };
    ::System::Void set_CoinInterest(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_COININTEREST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SET_COININTEREST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalRewards = ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalRewards { static constexpr ::std::uintptr_t rva = 0xE40D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalRewards"; using Fn = Fn_get_FinalRewards; };
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* get_FinalRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_FINALREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_FINALREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrbRewards = ::Il2CppList<::RPG::Client::GridFightOrbData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrbRewards { static constexpr ::std::uintptr_t rva = 0xE40D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrbRewards"; using Fn = Fn_get_OrbRewards; };
    ::Il2CppList<::RPG::Client::GridFightOrbData*>* get_OrbRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_ORBREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightOrbData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GET_ORBREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateDataByProto = ::System::Void (*)(void*, ::NCEPOLNLNKH*, const ::MethodInfo*);
    struct Hook_m_UpdateDataByProto { static constexpr ::std::uintptr_t rva = 0xE40D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDataByProto"; using Fn = Fn_m_UpdateDataByProto; };
    ::System::Void m_UpdateDataByProto(::NCEPOLNLNKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_UPDATEDATABYPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCEPOLNLNKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_UPDATEDATABYPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitCoin = ::System::Void (*)(void*, ::NCEPOLNLNKH*, const ::MethodInfo*);
    struct Hook_m_InitCoin { static constexpr ::std::uintptr_t rva = 0xE40D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCoin"; using Fn = Fn_m_InitCoin; };
    ::System::Void m_InitCoin(::NCEPOLNLNKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_INITCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCEPOLNLNKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_INITCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateHasSelected = ::System::Void (*)(void*, ::KMJMHDPPAKH, const ::MethodInfo*);
    struct Hook_m_UpdateHasSelected { static constexpr ::std::uintptr_t rva = 0xE40D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateHasSelected"; using Fn = Fn_m_UpdateHasSelected; };
    ::System::Void m_UpdateHasSelected(::KMJMHDPPAKH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_UPDATEHASSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KMJMHDPPAKH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_UPDATEHASSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildEvents = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildEvents { static constexpr ::std::uintptr_t rva = 0xE40D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildEvents"; using Fn = Fn_m_BuildEvents; };
    ::System::Void m_BuildEvents(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_BUILDEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_BUILDEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetStageNodeBonfireEventIds = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetStageNodeBonfireEventIds { static constexpr ::std::uintptr_t rva = 0xE40E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStageNodeBonfireEventIds"; using Fn = Fn_m_GetStageNodeBonfireEventIds; };
    ::Il2CppList<::System::UInt32>* m_GetStageNodeBonfireEventIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GETSTAGENODEBONFIREEVENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GETSTAGENODEBONFIREEVENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildRestEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildRestEvent { static constexpr ::std::uintptr_t rva = 0xE40E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildRestEvent"; using Fn = Fn_m_BuildRestEvent; };
    ::System::Void m_BuildRestEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_BUILDRESTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_BUILDRESTEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildFinalRewards = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildFinalRewards { static constexpr ::std::uintptr_t rva = 0xE40DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildFinalRewards"; using Fn = Fn_m_BuildFinalRewards; };
    ::System::Void m_BuildFinalRewards(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_BUILDFINALREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_BUILDFINALREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE40E450u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE40E490u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_SelectOption = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightBonfireEventOption*, const ::MethodInfo*);
    struct Hook_SelectOption { static constexpr ::std::uintptr_t rva = 0xE40B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectOption"; using Fn = Fn_SelectOption; };
    ::Il2CppObject* SelectOption(::RPG::Client::GridFightBonfireEventOption* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SELECTOPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightBonfireEventOption*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SELECTOPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TakeDrop = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_TakeDrop { static constexpr ::std::uintptr_t rva = 0xE40E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeDrop"; using Fn = Fn_TakeDrop; };
    ::RPG::Client::Promises::IPromise* TakeDrop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_TAKEDROP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_TAKEDROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HealHp = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HealHp { static constexpr ::std::uintptr_t rva = 0xE40E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HealHp"; using Fn = Fn_HealHp; };
    ::Il2CppObject* HealHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_HEALHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_HEALHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncHandleRsp = ::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*);
    struct Hook_SyncHandleRsp { static constexpr ::std::uintptr_t rva = 0xE40E7A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SyncHandleRsp"; using Fn = Fn_SyncHandleRsp; };
    ::System::Void SyncHandleRsp(::CJLEJIGIKOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SYNCHANDLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SYNCHANDLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncHandleRsp(::CJLEJIGIKOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_m_TryRejectPendingPromises = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_TryRejectPendingPromises { static constexpr ::std::uintptr_t rva = 0xE40E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRejectPendingPromises"; using Fn = Fn_m_TryRejectPendingPromises; };
    ::System::Void m_TryRejectPendingPromises(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_TRYREJECTPENDINGPROMISES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_TRYREJECTPENDINGPROMISES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryResolvePendingPromises = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResolvePendingPromises { static constexpr ::std::uintptr_t rva = 0xE40E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolvePendingPromises"; using Fn = Fn_m_TryResolvePendingPromises; };
    ::System::Void m_TryResolvePendingPromises(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_TRYRESOLVEPENDINGPROMISES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_TRYRESOLVEPENDINGPROMISES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE40EAF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_ShowBonfireMainUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBonfireMainUI { static constexpr ::std::uintptr_t rva = 0xE40EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowBonfireMainUI"; using Fn = Fn_m_ShowBonfireMainUI; };
    ::System::Void m_ShowBonfireMainUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SHOWBONFIREMAINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_SHOWBONFIREMAINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE40ED90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_CloseBonfireMainUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CloseBonfireMainUI { static constexpr ::std::uintptr_t rva = 0xE40EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloseBonfireMainUI"; using Fn = Fn_m_CloseBonfireMainUI; };
    ::System::Void m_CloseBonfireMainUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_CLOSEBONFIREMAINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_CLOSEBONFIREMAINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackTips = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackTips { static constexpr ::std::uintptr_t rva = 0xE40EED0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetBackTips"; using Fn = Fn_GetBackTips; };
    ::System::String* GetBackTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GETBACKTIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_GETBACKTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetBackTips() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnPause = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnPause { static constexpr ::std::uintptr_t rva = 0xE40EFA0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPause"; using Fn = Fn_OnPause; };
    ::System::Void OnPause(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_ONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_ONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPause(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnResume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnResume { static constexpr ::std::uintptr_t rva = 0xE40F040u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnResume"; using Fn = Fn_OnResume; };
    ::System::Void OnResume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_ONRESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREPENDINGACTION_ONRESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnResume() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonfirePendingAction) == 0x80, "GridFightBonfirePendingAction size mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_RestEvent_k_u_BackingField) == 0x20, "GridFightBonfirePendingAction.m_RestEvent_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_SelectOptionPromise) == 0x28, "GridFightBonfirePendingAction.m_SelectOptionPromise offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_BonfireMainUI) == 0x30, "GridFightBonfirePendingAction.m_BonfireMainUI offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_NonRestEvents_k_u_BackingField) == 0x38, "GridFightBonfirePendingAction.m_NonRestEvents_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_PreparationPage) == 0x40, "GridFightBonfirePendingAction.m_PreparationPage offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_FinalRewards) == 0x48, "GridFightBonfirePendingAction.m_FinalRewards offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_HealHpPromise) == 0x50, "GridFightBonfirePendingAction.m_HealHpPromise offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_OrbRewards) == 0x58, "GridFightBonfirePendingAction.m_OrbRewards offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_TakeDropPromise) == 0x60, "GridFightBonfirePendingAction.m_TakeDropPromise offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_CoinInterest_k_u_BackingField) == 0x68, "GridFightBonfirePendingAction.m_CoinInterest_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_HasSelected_k_u_BackingField) == 0x6C, "GridFightBonfirePendingAction.m_HasSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_PendingEndingDialogID) == 0x70, "GridFightBonfirePendingAction.m_PendingEndingDialogID offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_CoinKeepWin_k_u_BackingField) == 0x74, "GridFightBonfirePendingAction.m_CoinKeepWin_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_ActionID_k_u_BackingField) == 0x78, "GridFightBonfirePendingAction.m_ActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfirePendingAction, m_CoinBasic_k_u_BackingField) == 0x7C, "GridFightBonfirePendingAction.m_CoinBasic_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
