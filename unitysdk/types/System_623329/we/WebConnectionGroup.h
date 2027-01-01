#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_NET_WEBCONNECTIONGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x212218A0)
#define SYSTEM_NET_WEBCONNECTIONGROUP_ADD_CONNECTIONCLOSED_OFFSET UNITYSDK_OFFSET(0x21221910)
#define SYSTEM_NET_WEBCONNECTIONGROUP_REMOVE_CONNECTIONCLOSED_OFFSET UNITYSDK_OFFSET(0x21241C10)
#define SYSTEM_NET_WEBCONNECTIONGROUP_ONCONNECTIONCLOSED_OFFSET UNITYSDK_OFFSET(0x21241C70)
#define SYSTEM_NET_WEBCONNECTIONGROUP_CLOSE_OFFSET UNITYSDK_OFFSET(0x212233E0)
#define SYSTEM_NET_WEBCONNECTIONGROUP_GETCONNECTION_OFFSET UNITYSDK_OFFSET(0x21222F40)
#define SYSTEM_NET_WEBCONNECTIONGROUP_PREPARESHARINGNTLM_OFFSET UNITYSDK_OFFSET(0x21241E10)
#define SYSTEM_NET_WEBCONNECTIONGROUP_FINDIDLECONNECTION_OFFSET UNITYSDK_OFFSET(0x21242140)
#define SYSTEM_NET_WEBCONNECTIONGROUP_CREATEORREUSECONNECTION_OFFSET UNITYSDK_OFFSET(0x21241C90)
#define SYSTEM_NET_WEBCONNECTIONGROUP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x212422A0)
#define SYSTEM_NET_WEBCONNECTIONGROUP_GET_QUEUE_OFFSET UNITYSDK_OFFSET(0x212422B0)
#define SYSTEM_NET_WEBCONNECTIONGROUP_TRYRECYCLE_OFFSET UNITYSDK_OFFSET(0x21222130)

namespace System::Net {
namespace offsets {
struct WebConnectionGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2886u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sPoint = 0x10u;
    static constexpr ::std::size_t kField_connections = 0x18u;
    static constexpr ::std::size_t kField_queue = 0x20u;
    static constexpr ::std::size_t kField_name = 0x28u;
    static constexpr ::std::size_t kField_ConnectionClosed = 0x30u;
    static constexpr ::std::size_t kField_closing = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212218A0u;
    static constexpr ::std::uintptr_t kRva_add_ConnectionClosed = 0x21221910u;
    static constexpr ::std::uintptr_t kRva_remove_ConnectionClosed = 0x21241C10u;
    static constexpr ::std::uintptr_t kRva_OnConnectionClosed = 0x21241C70u;
    static constexpr ::std::uintptr_t kRva_Close = 0x212233E0u;
    static constexpr ::std::uintptr_t kRva_GetConnection = 0x21222F40u;
    static constexpr ::std::uintptr_t kRva_PrepareSharingNtlm = 0x21241E10u;
    static constexpr ::std::uintptr_t kRva_FindIdleConnection = 0x21242140u;
    static constexpr ::std::uintptr_t kRva_CreateOrReuseConnection = 0x21241C90u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x212422A0u;
    static constexpr ::std::uintptr_t kRva_get_Queue = 0x212422B0u;
    static constexpr ::std::uintptr_t kRva_TryRecycle = 0x21222130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebConnectionGroup_TypeDefinitionIndex = 2886u;
#pragma pack(push, 1)
class WebConnectionGroup : public ::Il2CppObject {
public:
    using ConnectionState = ::System::Net::WebConnectionGroup__ConnectionState;
    ::System::Net::ServicePoint* sPoint; // 0x10
    ::Il2CppObject* connections; // 0x18
    ::System::Collections::Queue* queue; // 0x20
    ::System::String* name; // 0x28
    ::System::EventHandler* ConnectionClosed; // 0x30
    ::System::Boolean closing; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::ServicePoint*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212218A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::ServicePoint* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::ServicePoint*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_ConnectionClosed = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_ConnectionClosed { static constexpr ::std::uintptr_t rva = 0x21221910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ConnectionClosed"; using Fn = Fn_add_ConnectionClosed; };
    ::System::Void add_ConnectionClosed(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_ADD_CONNECTIONCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_ADD_CONNECTIONCLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ConnectionClosed = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_ConnectionClosed { static constexpr ::std::uintptr_t rva = 0x21241C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ConnectionClosed"; using Fn = Fn_remove_ConnectionClosed; };
    ::System::Void remove_ConnectionClosed(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_REMOVE_CONNECTIONCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_REMOVE_CONNECTIONCLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnConnectionClosed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnConnectionClosed { static constexpr ::std::uintptr_t rva = 0x21241C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConnectionClosed"; using Fn = Fn_OnConnectionClosed; };
    ::System::Void OnConnectionClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_ONCONNECTIONCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_ONCONNECTIONCLOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x212233E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConnection = ::System::Net::WebConnection* (*)(void*, ::System::Net::HttpWebRequest*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetConnection { static constexpr ::std::uintptr_t rva = 0x21222F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConnection"; using Fn = Fn_GetConnection; };
    ::System::Net::WebConnection* GetConnection(::System::Net::HttpWebRequest* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_GETCONNECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebConnection* (*)(void*, ::System::Net::HttpWebRequest*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_GETCONNECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PrepareSharingNtlm = ::System::Void (*)(::System::Net::WebConnection*, ::System::Net::HttpWebRequest*, const ::MethodInfo*);
    struct Hook_PrepareSharingNtlm { static constexpr ::std::uintptr_t rva = 0x21241E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareSharingNtlm"; using Fn = Fn_PrepareSharingNtlm; };
    static ::System::Void PrepareSharingNtlm(::System::Net::WebConnection* a1, ::System::Net::HttpWebRequest* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_PREPARESHARINGNTLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::WebConnection*, ::System::Net::HttpWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_PREPARESHARINGNTLM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindIdleConnection = ::System::Net::WebConnectionGroup__ConnectionState* (*)(void*, const ::MethodInfo*);
    struct Hook_FindIdleConnection { static constexpr ::std::uintptr_t rva = 0x21242140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindIdleConnection"; using Fn = Fn_FindIdleConnection; };
    ::System::Net::WebConnectionGroup__ConnectionState* FindIdleConnection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_FINDIDLECONNECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebConnectionGroup__ConnectionState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_FINDIDLECONNECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateOrReuseConnection = ::System::Net::WebConnection* (*)(void*, ::System::Net::HttpWebRequest*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_CreateOrReuseConnection { static constexpr ::std::uintptr_t rva = 0x21241C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOrReuseConnection"; using Fn = Fn_CreateOrReuseConnection; };
    ::System::Net::WebConnection* CreateOrReuseConnection(::System::Net::HttpWebRequest* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_CREATEORREUSECONNECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebConnection* (*)(void*, ::System::Net::HttpWebRequest*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_CREATEORREUSECONNECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x212422A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Queue = ::System::Collections::Queue* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Queue { static constexpr ::std::uintptr_t rva = 0x212422B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Queue"; using Fn = Fn_get_Queue; };
    ::System::Collections::Queue* get_Queue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_GET_QUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Queue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_GET_QUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryRecycle = ::System::Boolean (*)(void*, ::System::TimeSpan, ::System::DateTime*, const ::MethodInfo*);
    struct Hook_TryRecycle { static constexpr ::std::uintptr_t rva = 0x21222130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRecycle"; using Fn = Fn_TryRecycle; };
    ::System::Boolean TryRecycle(::System::TimeSpan a1, ::System::DateTime* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_TRYRECYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::TimeSpan, ::System::DateTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_TRYRECYCLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebConnectionGroup) == 0x40, "WebConnectionGroup size mismatch");
static_assert(offsetof(WebConnectionGroup, sPoint) == 0x10, "WebConnectionGroup.sPoint offset mismatch");
static_assert(offsetof(WebConnectionGroup, connections) == 0x18, "WebConnectionGroup.connections offset mismatch");
static_assert(offsetof(WebConnectionGroup, queue) == 0x20, "WebConnectionGroup.queue offset mismatch");
static_assert(offsetof(WebConnectionGroup, name) == 0x28, "WebConnectionGroup.name offset mismatch");
static_assert(offsetof(WebConnectionGroup, ConnectionClosed) == 0x30, "WebConnectionGroup.ConnectionClosed offset mismatch");
static_assert(offsetof(WebConnectionGroup, closing) == 0x38, "WebConnectionGroup.closing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
