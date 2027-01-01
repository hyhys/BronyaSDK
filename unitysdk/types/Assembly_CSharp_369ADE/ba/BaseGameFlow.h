#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameFlowState.h"

#define RPG_CLIENT_BASEGAMEFLOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD9E94C0)
#define RPG_CLIENT_BASEGAMEFLOW_GET_STATE_OFFSET UNITYSDK_OFFSET(0xD9E93F0)
#define RPG_CLIENT_BASEGAMEFLOW_SET_STATE_OFFSET UNITYSDK_OFFSET(0xD9E9400)
#define RPG_CLIENT_BASEGAMEFLOW_GET_ISAUTOEXITONLASTDETACH_OFFSET UNITYSDK_OFFSET(0xD9E9410)
#define RPG_CLIENT_BASEGAMEFLOW_SET_ISAUTOEXITONLASTDETACH_OFFSET UNITYSDK_OFFSET(0xD9E9420)
#define RPG_CLIENT_BASEGAMEFLOW_GET_ISNEEDAUTOEXIT_OFFSET UNITYSDK_OFFSET(0xD9E9430)
#define RPG_CLIENT_BASEGAMEFLOW_INIT_OFFSET UNITYSDK_OFFSET(0xD9E96D0)
#define RPG_CLIENT_BASEGAMEFLOW_CHECKCANENTER_OFFSET UNITYSDK_OFFSET(0xD9E9790)
#define RPG_CLIENT_BASEGAMEFLOW_ENTER_OFFSET UNITYSDK_OFFSET(0xD9E97D0)
#define RPG_CLIENT_BASEGAMEFLOW_ENTERFAILED_OFFSET UNITYSDK_OFFSET(0xD9E98E0)
#define RPG_CLIENT_BASEGAMEFLOW_EXIT_OFFSET UNITYSDK_OFFSET(0xD9E9A90)
#define RPG_CLIENT_BASEGAMEFLOW_CHECKCANGOTO_OFFSET UNITYSDK_OFFSET(0xD9EA240)
#define RPG_CLIENT_BASEGAMEFLOW_RECEIVEEVENT_OFFSET UNITYSDK_OFFSET(0xD9EA400)
#define RPG_CLIENT_BASEGAMEFLOW_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xD9EA470)
#define RPG_CLIENT_BASEGAMEFLOW_DESTROYCONTEXT_OFFSET UNITYSDK_OFFSET(0xD9EA4F0)
#define RPG_CLIENT_BASEGAMEFLOW_ONINITED_OFFSET UNITYSDK_OFFSET(0xD9EA710)
#define RPG_CLIENT_BASEGAMEFLOW_ONENTERED_OFFSET UNITYSDK_OFFSET(0xD9EA750)
#define RPG_CLIENT_BASEGAMEFLOW_ONENTERFAILED_OFFSET UNITYSDK_OFFSET(0xD9EA7D0)
#define RPG_CLIENT_BASEGAMEFLOW_ONCONTEXTATTACHED_OFFSET UNITYSDK_OFFSET(0xD9EA810)
#define RPG_CLIENT_BASEGAMEFLOW_ONCONTEXTDETACHED_OFFSET UNITYSDK_OFFSET(0xD9EA860)
#define RPG_CLIENT_BASEGAMEFLOW_ONEXITED_OFFSET UNITYSDK_OFFSET(0xD9EA8B0)
#define RPG_CLIENT_BASEGAMEFLOW_DESTROY_OFFSET UNITYSDK_OFFSET(0xD9E9A00)
#define RPG_CLIENT_BASEGAMEFLOW_ATTACH_OFFSET UNITYSDK_OFFSET(0xD9EA8F0)
#define RPG_CLIENT_BASEGAMEFLOW_DETACHALLCONTEXTS_OFFSET UNITYSDK_OFFSET(0xD9E9C70)
#define RPG_CLIENT_BASEGAMEFLOW_DETACHCONTEXT_OFFSET UNITYSDK_OFFSET(0xD9EA5D0)

namespace RPG::Client {
namespace offsets {
struct BaseGameFlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66963u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MessageRegistry = 0x10u;
    static constexpr ::std::size_t kField_Parameters = 0x18u;
    static constexpr ::std::size_t kField_ContextRegistry = 0x20u;
    static constexpr ::std::size_t kField_ContextFactory = 0x28u;
    static constexpr ::std::size_t kField_EventRegistry = 0x30u;
    static constexpr ::std::size_t kField_m_IsAutoExitOnLastDetach_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9E94C0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xD9E93F0u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xD9E9400u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoExitOnLastDetach = 0xD9E9410u;
    static constexpr ::std::uintptr_t kRva_set_IsAutoExitOnLastDetach = 0xD9E9420u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedAutoExit = 0xD9E9430u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD9E96D0u;
    static constexpr ::std::uintptr_t kRva_CheckCanEnter = 0xD9E9790u;
    static constexpr int kSlot_CheckCanEnter = 6;
    static constexpr ::std::uintptr_t kRva_Enter = 0xD9E97D0u;
    static constexpr ::std::uintptr_t kRva_EnterFailed = 0xD9E98E0u;
    static constexpr ::std::uintptr_t kRva_Exit = 0xD9E9A90u;
    static constexpr ::std::uintptr_t kRva_CheckCanGoto = 0xD9EA240u;
    static constexpr int kSlot_CheckCanGoto = 7;
    static constexpr ::std::uintptr_t kRva_ReceiveEvent = 0xD9EA400u;
    static constexpr int kSlot_ReceiveEvent = 4;
    static constexpr ::std::uintptr_t kRva_SendMessage_ = 0xD9EA470u;
    static constexpr ::std::uintptr_t kRva_DestroyContext = 0xD9EA4F0u;
    static constexpr ::std::uintptr_t kRva_OnInited = 0xD9EA710u;
    static constexpr int kSlot_OnInited = 8;
    static constexpr ::std::uintptr_t kRva_OnEntered = 0xD9EA750u;
    static constexpr int kSlot_OnEntered = 9;
    static constexpr ::std::uintptr_t kRva_m_OnEnterFailed = 0xD9EA7D0u;
    static constexpr int kSlot_m_OnEnterFailed = 10;
    static constexpr ::std::uintptr_t kRva_m_OnContextAttached = 0xD9EA810u;
    static constexpr int kSlot_m_OnContextAttached = 11;
    static constexpr ::std::uintptr_t kRva_m_OnContextDetached = 0xD9EA860u;
    static constexpr int kSlot_m_OnContextDetached = 12;
    static constexpr ::std::uintptr_t kRva_m_OnExited = 0xD9EA8B0u;
    static constexpr int kSlot_m_OnExited = 13;
    static constexpr ::std::uintptr_t kRva_m_Destroy = 0xD9E9A00u;
    static constexpr ::std::uintptr_t kRva_m_Attach = 0xD9EA8F0u;
    static constexpr ::std::uintptr_t kRva_m_DetachAllContexts = 0xD9E9C70u;
    static constexpr ::std::uintptr_t kRva_m_DetachContext = 0xD9EA5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseGameFlow_TypeDefinitionIndex = 66963u;
#pragma pack(push, 1)
class BaseGameFlow : public ::Il2CppObject {
public:
    ::PLLPNJOEDHF* MessageRegistry; // 0x10
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* Parameters; // 0x18
    ::HBAEJEHIOIO* ContextRegistry; // 0x20
    ::HPPIAJEAEOL* ContextFactory; // 0x28
    ::JJGCEENBHPJ* EventRegistry; // 0x30
    ::System::Boolean m_IsAutoExitOnLastDetach_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::Client::GameFlowState m_State_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9E94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::GameFlowState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xD9E93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::GameFlowState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GameFlowState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::GameFlowState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xD9E9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::GameFlowState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GameFlowState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAutoExitOnLastDetach = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoExitOnLastDetach { static constexpr ::std::uintptr_t rva = 0xD9E9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAutoExitOnLastDetach"; using Fn = Fn_get_IsAutoExitOnLastDetach; };
    ::System::Boolean get_IsAutoExitOnLastDetach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_GET_ISAUTOEXITONLASTDETACH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_GET_ISAUTOEXITONLASTDETACH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAutoExitOnLastDetach = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAutoExitOnLastDetach { static constexpr ::std::uintptr_t rva = 0xD9E9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAutoExitOnLastDetach"; using Fn = Fn_set_IsAutoExitOnLastDetach; };
    ::System::Void set_IsAutoExitOnLastDetach(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_SET_ISAUTOEXITONLASTDETACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_SET_ISAUTOEXITONLASTDETACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNeedAutoExit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedAutoExit { static constexpr ::std::uintptr_t rva = 0xD9E9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNeedAutoExit"; using Fn = Fn_get_IsNeedAutoExit; };
    ::System::Boolean get_IsNeedAutoExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_GET_ISNEEDAUTOEXIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_GET_ISNEEDAUTOEXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD9E96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCanEnter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanEnter { static constexpr ::std::uintptr_t rva = 0xD9E9790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CheckCanEnter"; using Fn = Fn_CheckCanEnter; };
    ::System::Boolean CheckCanEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_CHECKCANENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_CHECKCANENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanEnter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Enter = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xD9E97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::RPG::Client::Promises::IPromise* Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_ENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterFailed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterFailed { static constexpr ::std::uintptr_t rva = 0xD9E98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterFailed"; using Fn = Fn_EnterFailed; };
    ::System::Void EnterFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_ENTERFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_ENTERFAILED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xD9E9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCanGoto = ::System::Boolean (*)(void*, ::NDNBAKIOMIC*, const ::MethodInfo*);
    struct Hook_CheckCanGoto { static constexpr ::std::uintptr_t rva = 0xD9EA240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CheckCanGoto"; using Fn = Fn_CheckCanGoto; };
    ::System::Boolean CheckCanGoto(::NDNBAKIOMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_CHECKCANGOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NDNBAKIOMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_CHECKCANGOTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanGoto(::NDNBAKIOMIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ReceiveEvent = ::System::Void (*)(void*, ::KLJANPDNDBJ*, const ::MethodInfo*);
    struct Hook_ReceiveEvent { static constexpr ::std::uintptr_t rva = 0xD9EA400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReceiveEvent"; using Fn = Fn_ReceiveEvent; };
    ::System::Void ReceiveEvent(::KLJANPDNDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_RECEIVEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLJANPDNDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_RECEIVEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReceiveEvent(::KLJANPDNDBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SendMessage_ = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SendMessage_ { static constexpr ::std::uintptr_t rva = 0xD9EA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage_; };
    ::System::Void SendMessage_(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_SENDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DestroyContext = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_DestroyContext { static constexpr ::std::uintptr_t rva = 0xD9EA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyContext"; using Fn = Fn_DestroyContext; };
    ::System::Void DestroyContext(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_DESTROYCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_DESTROYCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInited { static constexpr ::std::uintptr_t rva = 0xD9EA710u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnInited"; using Fn = Fn_OnInited; };
    ::System::Void OnInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_ONINITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_ONINITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInited() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEntered = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OnEntered { static constexpr ::std::uintptr_t rva = 0xD9EA750u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEntered"; using Fn = Fn_OnEntered; };
    ::RPG::Client::Promises::IPromise* OnEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_ONENTERED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_ONENTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEntered() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnEnterFailed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnterFailed { static constexpr ::std::uintptr_t rva = 0xD9EA7D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnEnterFailed"; using Fn = Fn_m_OnEnterFailed; };
    ::System::Void m_OnEnterFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_ONENTERFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_ONENTERFAILED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEnterFailed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnContextAttached = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_OnContextAttached { static constexpr ::std::uintptr_t rva = 0xD9EA810u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnContextAttached"; using Fn = Fn_m_OnContextAttached; };
    ::System::Void m_OnContextAttached(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_ONCONTEXTATTACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_ONCONTEXTATTACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnContextAttached(::RPG::Client::BaseGameFlowContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_m_OnContextDetached = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_OnContextDetached { static constexpr ::std::uintptr_t rva = 0xD9EA860u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnContextDetached"; using Fn = Fn_m_OnContextDetached; };
    ::System::Void m_OnContextDetached(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_ONCONTEXTDETACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_ONCONTEXTDETACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnContextDetached(::RPG::Client::BaseGameFlowContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_OnExited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExited { static constexpr ::std::uintptr_t rva = 0xD9EA8B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnExited"; using Fn = Fn_m_OnExited; };
    ::System::Void m_OnExited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_ONEXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_ONEXITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExited() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Destroy { static constexpr ::std::uintptr_t rva = 0xD9E9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Destroy"; using Fn = Fn_m_Destroy; };
    ::System::Void m_Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Attach = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_Attach { static constexpr ::std::uintptr_t rva = 0xD9EA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Attach"; using Fn = Fn_m_Attach; };
    ::System::Void m_Attach(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_ATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_ATTACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DetachAllContexts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DetachAllContexts { static constexpr ::std::uintptr_t rva = 0xD9E9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetachAllContexts"; using Fn = Fn_m_DetachAllContexts; };
    ::System::Void m_DetachAllContexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_DETACHALLCONTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_DETACHALLCONTEXTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DetachContext = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_DetachContext { static constexpr ::std::uintptr_t rva = 0xD9EA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetachContext"; using Fn = Fn_m_DetachContext; };
    ::System::Void m_DetachContext(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOW_DETACHCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOW_DETACHCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseGameFlow) == 0x40, "BaseGameFlow size mismatch");
static_assert(offsetof(BaseGameFlow, MessageRegistry) == 0x10, "BaseGameFlow.MessageRegistry offset mismatch");
static_assert(offsetof(BaseGameFlow, Parameters) == 0x18, "BaseGameFlow.Parameters offset mismatch");
static_assert(offsetof(BaseGameFlow, ContextRegistry) == 0x20, "BaseGameFlow.ContextRegistry offset mismatch");
static_assert(offsetof(BaseGameFlow, ContextFactory) == 0x28, "BaseGameFlow.ContextFactory offset mismatch");
static_assert(offsetof(BaseGameFlow, EventRegistry) == 0x30, "BaseGameFlow.EventRegistry offset mismatch");
static_assert(offsetof(BaseGameFlow, m_IsAutoExitOnLastDetach_k_u_BackingField) == 0x38, "BaseGameFlow.m_IsAutoExitOnLastDetach_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseGameFlow, m_State_k_u_BackingField) == 0x3C, "BaseGameFlow.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
