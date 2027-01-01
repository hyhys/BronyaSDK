#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERASETTLECOMMANDBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF6700)
#define RPG_CLIENT_CHIMERASETTLECOMMANDBASE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xDDF63F0)
#define RPG_CLIENT_CHIMERASETTLECOMMANDBASE_EXECUTEBYPROMISE_OFFSET UNITYSDK_OFFSET(0xDDF64A0)
#define RPG_CLIENT_CHIMERASETTLECOMMANDBASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDF6550)
#define RPG_CLIENT_CHIMERASETTLECOMMANDBASE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xDDF6600)
#define RPG_CLIENT_CHIMERASETTLECOMMANDBASE_EXECUTEBYPROMISEIMPL_OFFSET UNITYSDK_OFFSET(0xDDF6640)
#define RPG_CLIENT_CHIMERASETTLECOMMANDBASE_DISPOSEIMPL_OFFSET UNITYSDK_OFFSET(0xDDF66C0)

namespace RPG::Client {
namespace offsets {
struct ChimeraSettleCommandBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66089u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF6700u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xDDF63F0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_ExecuteByPromise = 0xDDF64A0u;
    static constexpr int kSlot_ExecuteByPromise = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDF6550u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_ExecuteImpl = 0xDDF6600u;
    static constexpr int kSlot_m_ExecuteImpl = 7;
    static constexpr ::std::uintptr_t kRva_m_ExecuteByPromiseImpl = 0xDDF6640u;
    static constexpr int kSlot_m_ExecuteByPromiseImpl = 8;
    static constexpr ::std::uintptr_t kRva_m_DisposeImpl = 0xDDF66C0u;
    static constexpr int kSlot_m_DisposeImpl = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraSettleCommandBase_TypeDefinitionIndex = 66089u;
#pragma pack(push, 1)
class ChimeraSettleCommandBase : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xDDF63F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDBASE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDBASE_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ExecuteByPromise = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_ExecuteByPromise { static constexpr ::std::uintptr_t rva = 0xDDF64A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ExecuteByPromise"; using Fn = Fn_ExecuteByPromise; };
    ::RPG::Client::Promises::IPromise* ExecuteByPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDBASE_EXECUTEBYPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDBASE_EXECUTEBYPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_ExecuteByPromise() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDF6550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDBASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDBASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_ExecuteImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteImpl { static constexpr ::std::uintptr_t rva = 0xDDF6600u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_ExecuteImpl"; using Fn = Fn_m_ExecuteImpl; };
    ::System::Void m_ExecuteImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDBASE_EXECUTEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDBASE_EXECUTEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ExecuteImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_ExecuteByPromiseImpl = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteByPromiseImpl { static constexpr ::std::uintptr_t rva = 0xDDF6640u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_ExecuteByPromiseImpl"; using Fn = Fn_m_ExecuteByPromiseImpl; };
    ::RPG::Client::Promises::IPromise* m_ExecuteByPromiseImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDBASE_EXECUTEBYPROMISEIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDBASE_EXECUTEBYPROMISEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_m_ExecuteByPromiseImpl() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_DisposeImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeImpl { static constexpr ::std::uintptr_t rva = 0xDDF66C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_DisposeImpl"; using Fn = Fn_m_DisposeImpl; };
    ::System::Void m_DisposeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDBASE_DISPOSEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDBASE_DISPOSEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DisposeImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraSettleCommandBase) == 0x10, "ChimeraSettleCommandBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
