#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlow.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDCFB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_CREATE_OFFSET UNITYSDK_OFFSET(0xDEDCED0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONINITED_OFFSET UNITYSDK_OFFSET(0xDEDD160)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_CHECKCANENTER_OFFSET UNITYSDK_OFFSET(0xDEDDD80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONENTERED_OFFSET UNITYSDK_OFFSET(0xDEDDDC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONCONTEXTATTACHED_OFFSET UNITYSDK_OFFSET(0xDEDE070)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONCONTEXTDETACHED_OFFSET UNITYSDK_OFFSET(0xDEDE170)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONEXITED_OFFSET UNITYSDK_OFFSET(0xDEDE1E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_HANDLEINITPARAMS_OFFSET UNITYSDK_OFFSET(0xDEDE660)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_REGISTERCONTEXTS_OFFSET UNITYSDK_OFFSET(0xDEDDC00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONGOTOEVENT_OFFSET UNITYSDK_OFFSET(0xDEDFA00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_HANDLEGOTO_OFFSET UNITYSDK_OFFSET(0xDEDF090)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDEDFAE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_GET_DATACONTAINER_OFFSET UNITYSDK_OFFSET(0xDEDFB30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_GET_ISINPVE_OFFSET UNITYSDK_OFFSET(0xDEDFB70)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatGameFlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79677u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameFlowUIManager = 0x40u;
    static constexpr ::std::size_t kField_m_PVPInviteToastController = 0x48u;
    static constexpr ::std::size_t kField_m_DataContainer = 0x50u;
    static constexpr ::std::size_t kField_PVPMatchContext = 0x58u;
    static constexpr ::std::size_t kField_m_Director = 0x60u;
    static constexpr ::std::size_t kField_m_PetShowSuppressor = 0x68u;
    static constexpr ::std::size_t kField_BattleContext = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDCFB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEDCED0u;
    static constexpr ::std::uintptr_t kRva_OnInited = 0xDEDD160u;
    static constexpr int kSlot_OnInited = 8;
    static constexpr ::std::uintptr_t kRva_CheckCanEnter = 0xDEDDD80u;
    static constexpr int kSlot_CheckCanEnter = 6;
    static constexpr ::std::uintptr_t kRva_OnEntered = 0xDEDDDC0u;
    static constexpr int kSlot_OnEntered = 9;
    static constexpr ::std::uintptr_t kRva_m_OnContextAttached = 0xDEDE070u;
    static constexpr int kSlot_m_OnContextAttached = 11;
    static constexpr ::std::uintptr_t kRva_m_OnContextDetached = 0xDEDE170u;
    static constexpr int kSlot_m_OnContextDetached = 12;
    static constexpr ::std::uintptr_t kRva_m_OnExited = 0xDEDE1E0u;
    static constexpr int kSlot_m_OnExited = 13;
    static constexpr ::std::uintptr_t kRva_m_HandleInitParams = 0xDEDE660u;
    static constexpr ::std::uintptr_t kRva_m_RegisterContexts = 0xDEDDC00u;
    static constexpr ::std::uintptr_t kRva_m_OnGotoEvent = 0xDEDFA00u;
    static constexpr ::std::uintptr_t kRva_m_HandleGoTo = 0xDEDF090u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDEDFAE0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_DataContainer = 0xDEDFB30u;
    static constexpr ::std::uintptr_t kRva_get_IsInPVE = 0xDEDFB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatGameFlow_TypeDefinitionIndex = 79677u;
#pragma pack(push, 1)
class DiceCombatGameFlow : public ::RPG::Client::BaseGameFlow {
public:
    using u_u_O = ::RPG::Client::DiceCombat::DiceCombatGameFlow__u_u_O;
    using u_u_c = ::RPG::Client::DiceCombat::DiceCombatGameFlow__u_u_c;
    ::CLCHIFCAOPK* m_GameFlowUIManager; // 0x40
    ::LAGMOAPBAKM* m_PVPInviteToastController; // 0x48
    ::RPG::Client::DiceCombat::DiceCombatGameFlowDataContainer* m_DataContainer; // 0x50
    ::NMHELBLGPEC* PVPMatchContext; // 0x58
    ::LBKDBJPNCGI* m_Director; // 0x60
    ::System::IDisposable* m_PetShowSuppressor; // 0x68
    ::RPG::Client::DiceCombat::DiceCombatBattleContext* BattleContext; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDCFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatGameFlow* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEDCED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatGameFlow* Create(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatGameFlow* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnInited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInited { static constexpr ::std::uintptr_t rva = 0xDEDD160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnInited"; using Fn = Fn_OnInited; };
    ::System::Void OnInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONINITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONINITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInited() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CheckCanEnter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanEnter { static constexpr ::std::uintptr_t rva = 0xDEDDD80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CheckCanEnter"; using Fn = Fn_CheckCanEnter; };
    ::System::Boolean CheckCanEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_CHECKCANENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_CHECKCANENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanEnter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEntered = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OnEntered { static constexpr ::std::uintptr_t rva = 0xDEDDDC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEntered"; using Fn = Fn_OnEntered; };
    ::RPG::Client::Promises::IPromise* OnEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONENTERED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONENTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEntered() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnContextAttached = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_OnContextAttached { static constexpr ::std::uintptr_t rva = 0xDEDE070u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnContextAttached"; using Fn = Fn_m_OnContextAttached; };
    ::System::Void m_OnContextAttached(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONCONTEXTATTACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONCONTEXTATTACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnContextAttached(::RPG::Client::BaseGameFlowContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_m_OnContextDetached = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_OnContextDetached { static constexpr ::std::uintptr_t rva = 0xDEDE170u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnContextDetached"; using Fn = Fn_m_OnContextDetached; };
    ::System::Void m_OnContextDetached(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONCONTEXTDETACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONCONTEXTDETACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnContextDetached(::RPG::Client::BaseGameFlowContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_OnExited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExited { static constexpr ::std::uintptr_t rva = 0xDEDE1E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnExited"; using Fn = Fn_m_OnExited; };
    ::System::Void m_OnExited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONEXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONEXITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExited() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_HandleInitParams = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleInitParams { static constexpr ::std::uintptr_t rva = 0xDEDE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleInitParams"; using Fn = Fn_m_HandleInitParams; };
    ::RPG::Client::Promises::IPromise* m_HandleInitParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_HANDLEINITPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_HANDLEINITPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterContexts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterContexts { static constexpr ::std::uintptr_t rva = 0xDEDDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterContexts"; using Fn = Fn_m_RegisterContexts; };
    ::System::Void m_RegisterContexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_REGISTERCONTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_REGISTERCONTEXTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGotoEvent = ::System::Void (*)(void*, ::JLNDGLGCJCG*, const ::MethodInfo*);
    struct Hook_m_OnGotoEvent { static constexpr ::std::uintptr_t rva = 0xDEDFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGotoEvent"; using Fn = Fn_m_OnGotoEvent; };
    ::System::Void m_OnGotoEvent(::JLNDGLGCJCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONGOTOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLNDGLGCJCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_ONGOTOEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleGoTo = ::RPG::Client::Promises::IPromise* (*)(void*, ::NDNBAKIOMIC*, const ::MethodInfo*);
    struct Hook_m_HandleGoTo { static constexpr ::std::uintptr_t rva = 0xDEDF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleGoTo"; using Fn = Fn_m_HandleGoTo; };
    ::RPG::Client::Promises::IPromise* m_HandleGoTo(::NDNBAKIOMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_HANDLEGOTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::NDNBAKIOMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_HANDLEGOTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDEDFAE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::GameFlowType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameFlowType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameFlowType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_DataContainer = ::RPG::Client::DiceCombat::DiceCombatGameFlowDataContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataContainer { static constexpr ::std::uintptr_t rva = 0xDEDFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataContainer"; using Fn = Fn_get_DataContainer; };
    ::RPG::Client::DiceCombat::DiceCombatGameFlowDataContainer* get_DataContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_GET_DATACONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatGameFlowDataContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_GET_DATACONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInPVE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInPVE { static constexpr ::std::uintptr_t rva = 0xDEDFB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInPVE"; using Fn = Fn_get_IsInPVE; };
    ::System::Boolean get_IsInPVE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_GET_ISINPVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMEFLOW_GET_ISINPVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatGameFlow) == 0x78, "DiceCombatGameFlow size mismatch");
static_assert(offsetof(DiceCombatGameFlow, m_GameFlowUIManager) == 0x40, "DiceCombatGameFlow.m_GameFlowUIManager offset mismatch");
static_assert(offsetof(DiceCombatGameFlow, m_PVPInviteToastController) == 0x48, "DiceCombatGameFlow.m_PVPInviteToastController offset mismatch");
static_assert(offsetof(DiceCombatGameFlow, m_DataContainer) == 0x50, "DiceCombatGameFlow.m_DataContainer offset mismatch");
static_assert(offsetof(DiceCombatGameFlow, PVPMatchContext) == 0x58, "DiceCombatGameFlow.PVPMatchContext offset mismatch");
static_assert(offsetof(DiceCombatGameFlow, m_Director) == 0x60, "DiceCombatGameFlow.m_Director offset mismatch");
static_assert(offsetof(DiceCombatGameFlow, m_PetShowSuppressor) == 0x68, "DiceCombatGameFlow.m_PetShowSuppressor offset mismatch");
static_assert(offsetof(DiceCombatGameFlow, BattleContext) == 0x70, "DiceCombatGameFlow.BattleContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
