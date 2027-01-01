#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlow.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF09FA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_CREATE_OFFSET UNITYSDK_OFFSET(0xDF09EF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONINITED_OFFSET UNITYSDK_OFFSET(0xDF0A080)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_CHECKCANENTER_OFFSET UNITYSDK_OFFSET(0xDF0AC90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_CHECKCANGOTO_OFFSET UNITYSDK_OFFSET(0xDF0ACD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONENTERED_OFFSET UNITYSDK_OFFSET(0xDF0AEB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONCONTEXTATTACHED_OFFSET UNITYSDK_OFFSET(0xDF0B150)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONCONTEXTDETACHED_OFFSET UNITYSDK_OFFSET(0xDF0B1A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONEXITED_OFFSET UNITYSDK_OFFSET(0xDF0B1F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_HANDLEINITPARAMS_OFFSET UNITYSDK_OFFSET(0xDF0B560)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_REGISTERCONTEXTS_OFFSET UNITYSDK_OFFSET(0xDF0AB10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONNETWORKRECONNECTED_OFFSET UNITYSDK_OFFSET(0xDF0C640)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONGOTOEVENT_OFFSET UNITYSDK_OFFSET(0xDF0C6B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_HANDLEGOTO_OFFSET UNITYSDK_OFFSET(0xDF0BCD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDF0AE60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_GET_DATACONTAINER_OFFSET UNITYSDK_OFFSET(0xDF0C710)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2GameFlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79753u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetShowSuppressor = 0x40u;
    static constexpr ::std::size_t kField_m_DataContainer = 0x48u;
    static constexpr ::std::size_t kField_m_GameFlowUIManager = 0x50u;
    static constexpr ::std::size_t kField_m_Director = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF09FA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF09EF0u;
    static constexpr ::std::uintptr_t kRva_OnInited = 0xDF0A080u;
    static constexpr int kSlot_OnInited = 8;
    static constexpr ::std::uintptr_t kRva_CheckCanEnter = 0xDF0AC90u;
    static constexpr int kSlot_CheckCanEnter = 6;
    static constexpr ::std::uintptr_t kRva_CheckCanGoto = 0xDF0ACD0u;
    static constexpr int kSlot_CheckCanGoto = 7;
    static constexpr ::std::uintptr_t kRva_OnEntered = 0xDF0AEB0u;
    static constexpr int kSlot_OnEntered = 9;
    static constexpr ::std::uintptr_t kRva_m_OnContextAttached = 0xDF0B150u;
    static constexpr int kSlot_m_OnContextAttached = 11;
    static constexpr ::std::uintptr_t kRva_m_OnContextDetached = 0xDF0B1A0u;
    static constexpr int kSlot_m_OnContextDetached = 12;
    static constexpr ::std::uintptr_t kRva_m_OnExited = 0xDF0B1F0u;
    static constexpr int kSlot_m_OnExited = 13;
    static constexpr ::std::uintptr_t kRva_m_HandleInitParams = 0xDF0B560u;
    static constexpr ::std::uintptr_t kRva_m_RegisterContexts = 0xDF0AB10u;
    static constexpr ::std::uintptr_t kRva_m_OnNetworkReconnected = 0xDF0C640u;
    static constexpr ::std::uintptr_t kRva_m_OnGotoEvent = 0xDF0C6B0u;
    static constexpr ::std::uintptr_t kRva_m_HandleGoTo = 0xDF0BCD0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDF0AE60u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_DataContainer = 0xDF0C710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2GameFlow_TypeDefinitionIndex = 79753u;
#pragma pack(push, 1)
class DiceCombatV2GameFlow : public ::RPG::Client::BaseGameFlow {
public:
    using u_u_O = ::RPG::Client::DiceCombat::DiceCombatV2GameFlow__u_u_O;
    using u_u_c = ::RPG::Client::DiceCombat::DiceCombatV2GameFlow__u_u_c;
    ::System::IDisposable* m_PetShowSuppressor; // 0x40
    ::RPG::Client::DiceCombat::DiceCombatV2GameFlowDataContainer* m_DataContainer; // 0x48
    ::NKKGEMBHBLA* m_GameFlowUIManager; // 0x50
    ::NLHACPDMPIC* m_Director; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF09FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2GameFlow* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF09EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2GameFlow* Create(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2GameFlow* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnInited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInited { static constexpr ::std::uintptr_t rva = 0xDF0A080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnInited"; using Fn = Fn_OnInited; };
    ::System::Void OnInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONINITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONINITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInited() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CheckCanEnter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanEnter { static constexpr ::std::uintptr_t rva = 0xDF0AC90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CheckCanEnter"; using Fn = Fn_CheckCanEnter; };
    ::System::Boolean CheckCanEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_CHECKCANENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_CHECKCANENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanEnter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CheckCanGoto = ::System::Boolean (*)(void*, ::NDNBAKIOMIC*, const ::MethodInfo*);
    struct Hook_CheckCanGoto { static constexpr ::std::uintptr_t rva = 0xDF0ACD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CheckCanGoto"; using Fn = Fn_CheckCanGoto; };
    ::System::Boolean CheckCanGoto(::NDNBAKIOMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_CHECKCANGOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NDNBAKIOMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_CHECKCANGOTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanGoto(::NDNBAKIOMIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnEntered = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OnEntered { static constexpr ::std::uintptr_t rva = 0xDF0AEB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEntered"; using Fn = Fn_OnEntered; };
    ::RPG::Client::Promises::IPromise* OnEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONENTERED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONENTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEntered() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnContextAttached = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_OnContextAttached { static constexpr ::std::uintptr_t rva = 0xDF0B150u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnContextAttached"; using Fn = Fn_m_OnContextAttached; };
    ::System::Void m_OnContextAttached(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONCONTEXTATTACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONCONTEXTATTACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnContextAttached(::RPG::Client::BaseGameFlowContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_m_OnContextDetached = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_OnContextDetached { static constexpr ::std::uintptr_t rva = 0xDF0B1A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnContextDetached"; using Fn = Fn_m_OnContextDetached; };
    ::System::Void m_OnContextDetached(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONCONTEXTDETACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONCONTEXTDETACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnContextDetached(::RPG::Client::BaseGameFlowContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_OnExited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExited { static constexpr ::std::uintptr_t rva = 0xDF0B1F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnExited"; using Fn = Fn_m_OnExited; };
    ::System::Void m_OnExited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONEXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONEXITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExited() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_HandleInitParams = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleInitParams { static constexpr ::std::uintptr_t rva = 0xDF0B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleInitParams"; using Fn = Fn_m_HandleInitParams; };
    ::RPG::Client::Promises::IPromise* m_HandleInitParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_HANDLEINITPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_HANDLEINITPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterContexts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterContexts { static constexpr ::std::uintptr_t rva = 0xDF0AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterContexts"; using Fn = Fn_m_RegisterContexts; };
    ::System::Void m_RegisterContexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_REGISTERCONTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_REGISTERCONTEXTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnNetworkReconnected = ::System::Void (*)(void*, ::DJNGLNNIAFL*, const ::MethodInfo*);
    struct Hook_m_OnNetworkReconnected { static constexpr ::std::uintptr_t rva = 0xDF0C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNetworkReconnected"; using Fn = Fn_m_OnNetworkReconnected; };
    ::System::Void m_OnNetworkReconnected(::DJNGLNNIAFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONNETWORKRECONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJNGLNNIAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONNETWORKRECONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGotoEvent = ::System::Void (*)(void*, ::JLNDGLGCJCG*, const ::MethodInfo*);
    struct Hook_m_OnGotoEvent { static constexpr ::std::uintptr_t rva = 0xDF0C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGotoEvent"; using Fn = Fn_m_OnGotoEvent; };
    ::System::Void m_OnGotoEvent(::JLNDGLGCJCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONGOTOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLNDGLGCJCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_ONGOTOEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleGoTo = ::RPG::Client::Promises::IPromise* (*)(void*, ::NDNBAKIOMIC*, const ::MethodInfo*);
    struct Hook_m_HandleGoTo { static constexpr ::std::uintptr_t rva = 0xDF0BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleGoTo"; using Fn = Fn_m_HandleGoTo; };
    ::RPG::Client::Promises::IPromise* m_HandleGoTo(::NDNBAKIOMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_HANDLEGOTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::NDNBAKIOMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_HANDLEGOTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDF0AE60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::GameFlowType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameFlowType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameFlowType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_DataContainer = ::RPG::Client::DiceCombat::DiceCombatV2GameFlowDataContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataContainer { static constexpr ::std::uintptr_t rva = 0xDF0C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataContainer"; using Fn = Fn_get_DataContainer; };
    ::RPG::Client::DiceCombat::DiceCombatV2GameFlowDataContainer* get_DataContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_GET_DATACONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2GameFlowDataContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2GAMEFLOW_GET_DATACONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2GameFlow) == 0x60, "DiceCombatV2GameFlow size mismatch");
static_assert(offsetof(DiceCombatV2GameFlow, m_PetShowSuppressor) == 0x40, "DiceCombatV2GameFlow.m_PetShowSuppressor offset mismatch");
static_assert(offsetof(DiceCombatV2GameFlow, m_DataContainer) == 0x48, "DiceCombatV2GameFlow.m_DataContainer offset mismatch");
static_assert(offsetof(DiceCombatV2GameFlow, m_GameFlowUIManager) == 0x50, "DiceCombatV2GameFlow.m_GameFlowUIManager offset mismatch");
static_assert(offsetof(DiceCombatV2GameFlow, m_Director) == 0x58, "DiceCombatV2GameFlow.m_Director offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
