#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF6890)
#define RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xDDF68A0)
#define RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDF6930)
#define RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_IMMEDIATELYEXECUTECOMMAND_OFFSET UNITYSDK_OFFSET(0xDDF6A50)
#define RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_ENQUEUE_OFFSET UNITYSDK_OFFSET(0xDDF6B70)
#define RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_EXECUTE_OFFSET UNITYSDK_OFFSET(0xDDF6C00)
#define RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_EXECUTEBYPROMISE_OFFSET UNITYSDK_OFFSET(0xDDF6F00)
#define RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_DEQUEUE_OFFSET UNITYSDK_OFFSET(0xDDF6D70)
#define RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_PEEK_OFFSET UNITYSDK_OFFSET(0xDDF6CF0)
#define RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0xDDF69D0)

namespace RPG::Client {
namespace offsets {
struct ChimeraSettleCommandManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66080u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PendingCommand = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF6890u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDDF68A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDF6930u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ImmediatelyExecuteCommand = 0xDDF6A50u;
    static constexpr ::std::uintptr_t kRva_Enqueue = 0xDDF6B70u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xDDF6C00u;
    static constexpr ::std::uintptr_t kRva_ExecuteByPromise = 0xDDF6F00u;
    static constexpr ::std::uintptr_t kRva_Dequeue = 0xDDF6D70u;
    static constexpr ::std::uintptr_t kRva_Peek = 0xDDF6CF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDDF69D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraSettleCommandManager_TypeDefinitionIndex = 66080u;
#pragma pack(push, 1)
class ChimeraSettleCommandManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ChimeraSettleCommandManager__u_u_c_u_DisplayClass3_0;
    ::Il2CppObject* m_PendingCommand; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDDF68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDF6930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ImmediatelyExecuteCommand = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChimeraSettleCommandType, const ::MethodInfo*);
    struct Hook_ImmediatelyExecuteCommand { static constexpr ::std::uintptr_t rva = 0xDDF6A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImmediatelyExecuteCommand"; using Fn = Fn_ImmediatelyExecuteCommand; };
    ::RPG::Client::Promises::IPromise* ImmediatelyExecuteCommand(::RPG::Client::ChimeraSettleCommandType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_IMMEDIATELYEXECUTECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChimeraSettleCommandType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_IMMEDIATELYEXECUTECOMMAND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Enqueue = ::System::Void (*)(void*, ::RPG::Client::IChimeraSettleCommand*, const ::MethodInfo*);
    struct Hook_Enqueue { static constexpr ::std::uintptr_t rva = 0xDDF6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enqueue"; using Fn = Fn_Enqueue; };
    ::System::Void Enqueue(::RPG::Client::IChimeraSettleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_ENQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IChimeraSettleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_ENQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xDDF6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExecuteByPromise = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_ExecuteByPromise { static constexpr ::std::uintptr_t rva = 0xDDF6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteByPromise"; using Fn = Fn_ExecuteByPromise; };
    ::RPG::Client::Promises::IPromise* ExecuteByPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_EXECUTEBYPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_EXECUTEBYPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dequeue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dequeue { static constexpr ::std::uintptr_t rva = 0xDDF6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dequeue"; using Fn = Fn_Dequeue; };
    ::System::Void Dequeue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_DEQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_DEQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Peek = ::RPG::Client::IChimeraSettleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0xDDF6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::RPG::Client::IChimeraSettleCommand* Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_PEEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraSettleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDDF69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraSettleCommandManager) == 0x18, "ChimeraSettleCommandManager size mismatch");
static_assert(offsetof(ChimeraSettleCommandManager, m_PendingCommand) == 0x10, "ChimeraSettleCommandManager.m_PendingCommand offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
