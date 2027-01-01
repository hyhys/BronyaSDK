#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROMISES_PROMISETIMER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF1CD0)
#define RPG_CLIENT_PROMISES_PROMISETIMER_WAITFOR_OFFSET UNITYSDK_OFFSET(0x1EBF1570)
#define RPG_CLIENT_PROMISES_PROMISETIMER_WAITWHILE_OFFSET UNITYSDK_OFFSET(0x1EBF16E0)
#define RPG_CLIENT_PROMISES_PROMISETIMER_WAITUNTIL_OFFSET UNITYSDK_OFFSET(0x1EBF1630)
#define RPG_CLIENT_PROMISES_PROMISETIMER_CANCEL_OFFSET UNITYSDK_OFFSET(0x1EBF1790)
#define RPG_CLIENT_PROMISES_PROMISETIMER_FINDINWAITING_OFFSET UNITYSDK_OFFSET(0x1EBF1980)
#define RPG_CLIENT_PROMISES_PROMISETIMER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EBF1A10)
#define RPG_CLIENT_PROMISES_PROMISETIMER_REMOVENODE_OFFSET UNITYSDK_OFFSET(0x1EBF1C40)

namespace RPG::Client::Promises {
namespace offsets {
struct PromiseTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10041u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_waiting = 0x10u;
    static constexpr ::std::size_t kField_curTime = 0x18u;
    static constexpr ::std::size_t kField_curFrame = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF1CD0u;
    static constexpr ::std::uintptr_t kRva_WaitFor = 0x1EBF1570u;
    static constexpr int kSlot_WaitFor = 4;
    static constexpr ::std::uintptr_t kRva_WaitWhile = 0x1EBF16E0u;
    static constexpr int kSlot_WaitWhile = 6;
    static constexpr ::std::uintptr_t kRva_WaitUntil = 0x1EBF1630u;
    static constexpr int kSlot_WaitUntil = 5;
    static constexpr ::std::uintptr_t kRva_Cancel = 0x1EBF1790u;
    static constexpr int kSlot_Cancel = 8;
    static constexpr ::std::uintptr_t kRva_FindInWaiting = 0x1EBF1980u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EBF1A10u;
    static constexpr int kSlot_Update = 7;
    static constexpr ::std::uintptr_t kRva_RemoveNode = 0x1EBF1C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PromiseTimer_TypeDefinitionIndex = 10041u;
#pragma pack(push, 1)
class PromiseTimer : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::Promises::PromiseTimer__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::Promises::PromiseTimer__u_u_c_u_DisplayClass4_0;
    ::Il2CppObject* waiting; // 0x10
    ::System::Single curTime; // 0x18
    ::System::Int32 curFrame; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISETIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISETIMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WaitFor = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_WaitFor { static constexpr ::std::uintptr_t rva = 0x1EBF1570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "WaitFor"; using Fn = Fn_WaitFor; };
    ::RPG::Client::Promises::IPromise* WaitFor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISETIMER_WAITFOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISETIMER_WAITFOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_WaitFor(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_WaitWhile = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WaitWhile { static constexpr ::std::uintptr_t rva = 0x1EBF16E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WaitWhile"; using Fn = Fn_WaitWhile; };
    ::RPG::Client::Promises::IPromise* WaitWhile(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISETIMER_WAITWHILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISETIMER_WAITWHILE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_WaitWhile(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_WaitUntil = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WaitUntil { static constexpr ::std::uintptr_t rva = 0x1EBF1630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "WaitUntil"; using Fn = Fn_WaitUntil; };
    ::RPG::Client::Promises::IPromise* WaitUntil(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISETIMER_WAITUNTIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISETIMER_WAITUNTIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_WaitUntil(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Cancel = ::System::Boolean (*)(void*, ::RPG::Client::Promises::IPromise*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0x1EBF1790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Boolean Cancel(::RPG::Client::Promises::IPromise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISETIMER_CANCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Promises::IPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISETIMER_CANCEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Cancel(::RPG::Client::Promises::IPromise* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FindInWaiting = ::Il2CppObject* (*)(void*, ::RPG::Client::Promises::IPromise*, const ::MethodInfo*);
    struct Hook_FindInWaiting { static constexpr ::std::uintptr_t rva = 0x1EBF1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindInWaiting"; using Fn = Fn_FindInWaiting; };
    ::Il2CppObject* FindInWaiting(::RPG::Client::Promises::IPromise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISETIMER_FINDINWAITING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::Promises::IPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISETIMER_FINDINWAITING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EBF1A10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISETIMER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISETIMER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_RemoveNode = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveNode { static constexpr ::std::uintptr_t rva = 0x1EBF1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNode"; using Fn = Fn_RemoveNode; };
    ::Il2CppObject* RemoveNode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISETIMER_REMOVENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISETIMER_REMOVENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PromiseTimer) == 0x20, "PromiseTimer size mismatch");
static_assert(offsetof(PromiseTimer, waiting) == 0x10, "PromiseTimer.waiting offset mismatch");
static_assert(offsetof(PromiseTimer, curTime) == 0x18, "PromiseTimer.curTime offset mismatch");
static_assert(offsetof(PromiseTimer, curFrame) == 0x1C, "PromiseTimer.curFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
