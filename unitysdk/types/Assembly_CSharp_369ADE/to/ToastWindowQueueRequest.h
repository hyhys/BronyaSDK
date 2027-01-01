#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0xF713C60)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_QUEUETAG_OFFSET UNITYSDK_OFFSET(0xF713B60)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_QUEUETAG_OFFSET UNITYSDK_OFFSET(0xF713B70)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xF713B80)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xF713B90)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_WINDOW_OFFSET UNITYSDK_OFFSET(0xF713BA0)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_WINDOW_OFFSET UNITYSDK_OFFSET(0xF713BB0)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_INBATTLE_OFFSET UNITYSDK_OFFSET(0xF713BC0)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_INBATTLE_OFFSET UNITYSDK_OFFSET(0xF713BD0)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_NEEDWAITMAINPAGE_OFFSET UNITYSDK_OFFSET(0xF713BE0)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_NEEDWAITMAINPAGE_OFFSET UNITYSDK_OFFSET(0xF713BF0)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_NEEDCHECKCONTINUOUSLOADING_OFFSET UNITYSDK_OFFSET(0xF713C00)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_NEEDCHECKCONTINUOUSLOADING_OFFSET UNITYSDK_OFFSET(0xF713C10)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_NEEDCHECKWAITINGPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF713C20)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_NEEDCHECKWAITINGPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF713C30)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_EXTRATAG_OFFSET UNITYSDK_OFFSET(0xF713C40)
#define RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_EXTRATAG_OFFSET UNITYSDK_OFFSET(0xF713C50)

namespace RPG::Client::Toast {
namespace offsets {
struct ToastWindowQueueRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83686u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QueueTag_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Window_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExtraTag_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NeedCheckContinuousLoading_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_InBattle_k_u_BackingField = 0x2Du;
    static constexpr ::std::size_t kField_m_NeedWaitMainPage_k_u_BackingField = 0x2Eu;
    static constexpr ::std::size_t kField_m_NeedCheckWaitingPerformance_k_u_BackingField = 0x2Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF713C60u;
    static constexpr ::std::uintptr_t kRva_get_QueueTag = 0xF713B60u;
    static constexpr ::std::uintptr_t kRva_set_QueueTag = 0xF713B70u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xF713B80u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0xF713B90u;
    static constexpr ::std::uintptr_t kRva_get_Window = 0xF713BA0u;
    static constexpr ::std::uintptr_t kRva_set_Window = 0xF713BB0u;
    static constexpr ::std::uintptr_t kRva_get_InBattle = 0xF713BC0u;
    static constexpr ::std::uintptr_t kRva_set_InBattle = 0xF713BD0u;
    static constexpr ::std::uintptr_t kRva_get_NeedWaitMainPage = 0xF713BE0u;
    static constexpr ::std::uintptr_t kRva_set_NeedWaitMainPage = 0xF713BF0u;
    static constexpr ::std::uintptr_t kRva_get_NeedCheckContinuousLoading = 0xF713C00u;
    static constexpr ::std::uintptr_t kRva_set_NeedCheckContinuousLoading = 0xF713C10u;
    static constexpr ::std::uintptr_t kRva_get_NeedCheckWaitingPerformance = 0xF713C20u;
    static constexpr ::std::uintptr_t kRva_set_NeedCheckWaitingPerformance = 0xF713C30u;
    static constexpr ::std::uintptr_t kRva_get_ExtraTag = 0xF713C40u;
    static constexpr ::std::uintptr_t kRva_set_ExtraTag = 0xF713C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToastWindowQueueRequest_TypeDefinitionIndex = 83686u;
#pragma pack(push, 1)
class ToastWindowQueueRequest : public ::Il2CppObject {
public:
    ::System::String* m_QueueTag_k_u_BackingField; // 0x10
    ::Sofa::BaseSofaWindow* m_Window_k_u_BackingField; // 0x18
    ::System::String* m_ExtraTag_k_u_BackingField; // 0x20
    ::System::Int32 m_Priority_k_u_BackingField; // 0x28
    ::System::Boolean m_NeedCheckContinuousLoading_k_u_BackingField; // 0x2C
    ::System::Boolean m_InBattle_k_u_BackingField; // 0x2D
    ::System::Boolean m_NeedWaitMainPage_k_u_BackingField; // 0x2E
    ::System::Boolean m_NeedCheckWaitingPerformance_k_u_BackingField; // 0x2F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF713C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QueueTag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QueueTag { static constexpr ::std::uintptr_t rva = 0xF713B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QueueTag"; using Fn = Fn_get_QueueTag; };
    ::System::String* get_QueueTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_QUEUETAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_QUEUETAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QueueTag = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_QueueTag { static constexpr ::std::uintptr_t rva = 0xF713B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QueueTag"; using Fn = Fn_set_QueueTag; };
    ::System::Void set_QueueTag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_QUEUETAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_QUEUETAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xF713B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0xF713B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Window = ::Sofa::BaseSofaWindow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Window { static constexpr ::std::uintptr_t rva = 0xF713BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Window"; using Fn = Fn_get_Window; };
    ::Sofa::BaseSofaWindow* get_Window(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_WINDOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::BaseSofaWindow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_WINDOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Window = ::System::Void (*)(void*, ::Sofa::BaseSofaWindow*, const ::MethodInfo*);
    struct Hook_set_Window { static constexpr ::std::uintptr_t rva = 0xF713BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Window"; using Fn = Fn_set_Window; };
    ::System::Void set_Window(::Sofa::BaseSofaWindow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_WINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaWindow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_WINDOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InBattle { static constexpr ::std::uintptr_t rva = 0xF713BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InBattle"; using Fn = Fn_get_InBattle; };
    ::System::Boolean get_InBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_INBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_INBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InBattle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InBattle { static constexpr ::std::uintptr_t rva = 0xF713BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InBattle"; using Fn = Fn_set_InBattle; };
    ::System::Void set_InBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_INBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_INBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedWaitMainPage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedWaitMainPage { static constexpr ::std::uintptr_t rva = 0xF713BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedWaitMainPage"; using Fn = Fn_get_NeedWaitMainPage; };
    ::System::Boolean get_NeedWaitMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_NEEDWAITMAINPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_NEEDWAITMAINPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedWaitMainPage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedWaitMainPage { static constexpr ::std::uintptr_t rva = 0xF713BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedWaitMainPage"; using Fn = Fn_set_NeedWaitMainPage; };
    ::System::Void set_NeedWaitMainPage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_NEEDWAITMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_NEEDWAITMAINPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedCheckContinuousLoading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedCheckContinuousLoading { static constexpr ::std::uintptr_t rva = 0xF713C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedCheckContinuousLoading"; using Fn = Fn_get_NeedCheckContinuousLoading; };
    ::System::Boolean get_NeedCheckContinuousLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_NEEDCHECKCONTINUOUSLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_NEEDCHECKCONTINUOUSLOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedCheckContinuousLoading = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedCheckContinuousLoading { static constexpr ::std::uintptr_t rva = 0xF713C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedCheckContinuousLoading"; using Fn = Fn_set_NeedCheckContinuousLoading; };
    ::System::Void set_NeedCheckContinuousLoading(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_NEEDCHECKCONTINUOUSLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_NEEDCHECKCONTINUOUSLOADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedCheckWaitingPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedCheckWaitingPerformance { static constexpr ::std::uintptr_t rva = 0xF713C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedCheckWaitingPerformance"; using Fn = Fn_get_NeedCheckWaitingPerformance; };
    ::System::Boolean get_NeedCheckWaitingPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_NEEDCHECKWAITINGPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_NEEDCHECKWAITINGPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedCheckWaitingPerformance = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedCheckWaitingPerformance { static constexpr ::std::uintptr_t rva = 0xF713C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedCheckWaitingPerformance"; using Fn = Fn_set_NeedCheckWaitingPerformance; };
    ::System::Void set_NeedCheckWaitingPerformance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_NEEDCHECKWAITINGPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_NEEDCHECKWAITINGPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraTag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraTag { static constexpr ::std::uintptr_t rva = 0xF713C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraTag"; using Fn = Fn_get_ExtraTag; };
    ::System::String* get_ExtraTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_EXTRATAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_GET_EXTRATAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraTag = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ExtraTag { static constexpr ::std::uintptr_t rva = 0xF713C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraTag"; using Fn = Fn_set_ExtraTag; };
    ::System::Void set_ExtraTag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_EXTRATAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_TOASTWINDOWQUEUEREQUEST_SET_EXTRATAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToastWindowQueueRequest) == 0x30, "ToastWindowQueueRequest size mismatch");
static_assert(offsetof(ToastWindowQueueRequest, m_QueueTag_k_u_BackingField) == 0x10, "ToastWindowQueueRequest.m_QueueTag_k_u_BackingField offset mismatch");
static_assert(offsetof(ToastWindowQueueRequest, m_Window_k_u_BackingField) == 0x18, "ToastWindowQueueRequest.m_Window_k_u_BackingField offset mismatch");
static_assert(offsetof(ToastWindowQueueRequest, m_ExtraTag_k_u_BackingField) == 0x20, "ToastWindowQueueRequest.m_ExtraTag_k_u_BackingField offset mismatch");
static_assert(offsetof(ToastWindowQueueRequest, m_Priority_k_u_BackingField) == 0x28, "ToastWindowQueueRequest.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(ToastWindowQueueRequest, m_NeedCheckContinuousLoading_k_u_BackingField) == 0x2C, "ToastWindowQueueRequest.m_NeedCheckContinuousLoading_k_u_BackingField offset mismatch");
static_assert(offsetof(ToastWindowQueueRequest, m_InBattle_k_u_BackingField) == 0x2D, "ToastWindowQueueRequest.m_InBattle_k_u_BackingField offset mismatch");
static_assert(offsetof(ToastWindowQueueRequest, m_NeedWaitMainPage_k_u_BackingField) == 0x2E, "ToastWindowQueueRequest.m_NeedWaitMainPage_k_u_BackingField offset mismatch");
static_assert(offsetof(ToastWindowQueueRequest, m_NeedCheckWaitingPerformance_k_u_BackingField) == 0x2F, "ToastWindowQueueRequest.m_NeedCheckWaitingPerformance_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Toast
