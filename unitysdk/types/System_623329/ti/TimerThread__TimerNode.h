#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ti/TimerThread__Timer.h"
#include "unitysdk/types/System_623329/ti/TimerThread__TimerNode__TimerState.h"

#define SYSTEM_NET_TIMERTHREAD_TIMERNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x21237A00)
#define SYSTEM_NET_TIMERTHREAD_TIMERNODE_GET_NEXT_OFFSET UNITYSDK_OFFSET(0x21237A60)
#define SYSTEM_NET_TIMERTHREAD_TIMERNODE_SET_NEXT_OFFSET UNITYSDK_OFFSET(0x21237A70)
#define SYSTEM_NET_TIMERTHREAD_TIMERNODE_GET_PREV_OFFSET UNITYSDK_OFFSET(0x21237A80)
#define SYSTEM_NET_TIMERTHREAD_TIMERNODE_SET_PREV_OFFSET UNITYSDK_OFFSET(0x21237A90)
#define SYSTEM_NET_TIMERTHREAD_TIMERNODE_CANCEL_OFFSET UNITYSDK_OFFSET(0x212378A0)

namespace System::Net {
namespace offsets {
struct TimerThread__TimerNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2790u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QueueLock = 0x18u;
    static constexpr ::std::size_t kField_prev = 0x20u;
    static constexpr ::std::size_t kField_m_Context = 0x28u;
    static constexpr ::std::size_t kField_m_Callback = 0x30u;
    static constexpr ::std::size_t kField_next = 0x38u;
    static constexpr ::std::size_t kField_m_TimerState = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21237A00u;
    static constexpr ::std::uintptr_t kRva_get_Next = 0x21237A60u;
    static constexpr ::std::uintptr_t kRva_set_Next = 0x21237A70u;
    static constexpr ::std::uintptr_t kRva_get_Prev = 0x21237A80u;
    static constexpr ::std::uintptr_t kRva_set_Prev = 0x21237A90u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0x212378A0u;
    static constexpr int kSlot_Cancel = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimerThread__TimerNode_TypeDefinitionIndex = 2790u;
#pragma pack(push, 1)
class TimerThread__TimerNode : public ::System::Net::TimerThread__Timer {
public:
    using TimerState = ::System::Net::TimerThread__TimerNode__TimerState;
    ::Il2CppObject* m_QueueLock; // 0x18
    ::System::Net::TimerThread__TimerNode* prev; // 0x20
    ::Il2CppObject* m_Context; // 0x28
    ::System::Net::TimerThread__Callback* m_Callback; // 0x30
    ::System::Net::TimerThread__TimerNode* next; // 0x38
    ::System::Net::TimerThread__TimerNode__TimerState m_TimerState; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21237A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_TIMERNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_TIMERNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Next = ::System::Net::TimerThread__TimerNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Next { static constexpr ::std::uintptr_t rva = 0x21237A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Next"; using Fn = Fn_get_Next; };
    ::System::Net::TimerThread__TimerNode* get_Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_TIMERNODE_GET_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::TimerThread__TimerNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_TIMERNODE_GET_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Next = ::System::Void (*)(void*, ::System::Net::TimerThread__TimerNode*, const ::MethodInfo*);
    struct Hook_set_Next { static constexpr ::std::uintptr_t rva = 0x21237A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Next"; using Fn = Fn_set_Next; };
    ::System::Void set_Next(::System::Net::TimerThread__TimerNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_TIMERNODE_SET_NEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::TimerThread__TimerNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_TIMERNODE_SET_NEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Prev = ::System::Net::TimerThread__TimerNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prev { static constexpr ::std::uintptr_t rva = 0x21237A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prev"; using Fn = Fn_get_Prev; };
    ::System::Net::TimerThread__TimerNode* get_Prev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_TIMERNODE_GET_PREV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::TimerThread__TimerNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_TIMERNODE_GET_PREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Prev = ::System::Void (*)(void*, ::System::Net::TimerThread__TimerNode*, const ::MethodInfo*);
    struct Hook_set_Prev { static constexpr ::std::uintptr_t rva = 0x21237A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Prev"; using Fn = Fn_set_Prev; };
    ::System::Void set_Prev(::System::Net::TimerThread__TimerNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_TIMERNODE_SET_PREV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::TimerThread__TimerNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_TIMERNODE_SET_PREV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cancel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0x212378A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Boolean Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_TIMERNODE_CANCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_TIMERNODE_CANCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Cancel() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimerThread__TimerNode) == 0x48, "TimerThread__TimerNode size mismatch");
static_assert(offsetof(TimerThread__TimerNode, m_QueueLock) == 0x18, "TimerThread__TimerNode.m_QueueLock offset mismatch");
static_assert(offsetof(TimerThread__TimerNode, prev) == 0x20, "TimerThread__TimerNode.prev offset mismatch");
static_assert(offsetof(TimerThread__TimerNode, m_Context) == 0x28, "TimerThread__TimerNode.m_Context offset mismatch");
static_assert(offsetof(TimerThread__TimerNode, m_Callback) == 0x30, "TimerThread__TimerNode.m_Callback offset mismatch");
static_assert(offsetof(TimerThread__TimerNode, next) == 0x38, "TimerThread__TimerNode.next offset mismatch");
static_assert(offsetof(TimerThread__TimerNode, m_TimerState) == 0x40, "TimerThread__TimerNode.m_TimerState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
