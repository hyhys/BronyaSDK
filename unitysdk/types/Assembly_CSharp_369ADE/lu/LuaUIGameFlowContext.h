#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlowContext.h"

#define RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE90A710)
#define RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_GET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0xE90A610)
#define RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_SET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0xE90A620)
#define RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE90A630)
#define RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xE90A6A0)
#define RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_INIT_OFFSET UNITYSDK_OFFSET(0xE90A720)
#define RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_SYNCSHOW_OFFSET UNITYSDK_OFFSET(0xE90A780)
#define RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_ASYNCSHOW_OFFSET UNITYSDK_OFFSET(0xE90AC90)
#define RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_CREATEUI_OFFSET UNITYSDK_OFFSET(0xE90AAA0)
#define RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_EXIT_OFFSET UNITYSDK_OFFSET(0xE90AFB0)
#define RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_ONDESTROYED_OFFSET UNITYSDK_OFFSET(0xE90B000)
#define RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_DESTROYCONTEXT_OFFSET UNITYSDK_OFFSET(0xE90B050)
#define RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_RPG_CLIENT_IGAMEFLOWMESSAGERECEIVER_RECEIVEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE90B0A0)

namespace RPG::Client {
namespace offsets {
struct LuaUIGameFlowContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66961u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Table = 0x20u;
    static constexpr ::std::size_t kField_m_Controller_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OnMessageReceived = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE90A710u;
    static constexpr ::std::uintptr_t kRva_get_Controller = 0xE90A610u;
    static constexpr ::std::uintptr_t kRva_set_Controller = 0xE90A620u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE90A630u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE90A6A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE90A720u;
    static constexpr ::std::uintptr_t kRva_SyncShow = 0xE90A780u;
    static constexpr ::std::uintptr_t kRva_AsyncShow = 0xE90AC90u;
    static constexpr ::std::uintptr_t kRva_CreateUI = 0xE90AAA0u;
    static constexpr ::std::uintptr_t kRva_Exit = 0xE90AFB0u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroyed = 0xE90B000u;
    static constexpr int kSlot_m_OnDestroyed = 4;
    static constexpr ::std::uintptr_t kRva_m_DestroyContext = 0xE90B050u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage = 0xE90B0A0u;
    static constexpr int kSlot_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaUIGameFlowContext_TypeDefinitionIndex = 66961u;
#pragma pack(push, 1)
class LuaUIGameFlowContext : public ::RPG::Client::BaseGameFlowContext {
public:
    ::XLua::LuaTable* m_Table; // 0x20
    ::RPG::Client::LuaUIController* m_Controller_k_u_BackingField; // 0x28
    ::Il2CppObject* m_OnMessageReceived; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE90A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Controller = ::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Controller { static constexpr ::std::uintptr_t rva = 0xE90A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Controller"; using Fn = Fn_get_Controller; };
    ::RPG::Client::LuaUIController* get_Controller(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_GET_CONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_GET_CONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Controller = ::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*);
    struct Hook_set_Controller { static constexpr ::std::uintptr_t rva = 0xE90A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Controller"; using Fn = Fn_set_Controller; };
    ::System::Void set_Controller(::RPG::Client::LuaUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_SET_CONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_SET_CONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE90A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LuaUIGameFlowContext* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE90A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LuaUIGameFlowContext* Create(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIGameFlowContext* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE90A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::XLua::LuaTable* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncShow = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SyncShow { static constexpr ::std::uintptr_t rva = 0xE90A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncShow"; using Fn = Fn_SyncShow; };
    ::RPG::Client::Promises::IPromise* SyncShow(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_SYNCSHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_SYNCSHOW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncShow = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AsyncShow { static constexpr ::std::uintptr_t rva = 0xE90AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncShow"; using Fn = Fn_AsyncShow; };
    ::RPG::Client::Promises::IPromise* AsyncShow(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_ASYNCSHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_ASYNCSHOW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateUI = ::RPG::Client::LuaUIController* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateUI { static constexpr ::std::uintptr_t rva = 0xE90AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUI"; using Fn = Fn_CreateUI; };
    ::RPG::Client::LuaUIController* CreateUI(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_CREATEUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_CREATEUI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xE90AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroyed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroyed { static constexpr ::std::uintptr_t rva = 0xE90B000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnDestroyed"; using Fn = Fn_m_OnDestroyed; };
    ::System::Void m_OnDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_ONDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_ONDESTROYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroyed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_DestroyContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyContext { static constexpr ::std::uintptr_t rva = 0xE90B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyContext"; using Fn = Fn_m_DestroyContext; };
    ::System::Void m_DestroyContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_DESTROYCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_DESTROYCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage { static constexpr ::std::uintptr_t rva = 0xE90B0A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.IGameFlowMessageReceiver.ReceiveMessage"; using Fn = Fn_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage; };
    ::System::Void RPG_Client_IGameFlowMessageReceiver_ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_RPG_CLIENT_IGAMEFLOWMESSAGERECEIVER_RECEIVEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUIGAMEFLOWCONTEXT_RPG_CLIENT_IGAMEFLOWMESSAGERECEIVER_RECEIVEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaUIGameFlowContext) == 0x38, "LuaUIGameFlowContext size mismatch");
static_assert(offsetof(LuaUIGameFlowContext, m_Table) == 0x20, "LuaUIGameFlowContext.m_Table offset mismatch");
static_assert(offsetof(LuaUIGameFlowContext, m_Controller_k_u_BackingField) == 0x28, "LuaUIGameFlowContext.m_Controller_k_u_BackingField offset mismatch");
static_assert(offsetof(LuaUIGameFlowContext, m_OnMessageReceived) == 0x30, "LuaUIGameFlowContext.m_OnMessageReceived offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
