#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_ENDPOINTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x211E1F70)
#define SYSTEM_NET_ENDPOINTLISTENER_GET_LISTENER_OFFSET UNITYSDK_OFFSET(0x211E2880)
#define SYSTEM_NET_ENDPOINTLISTENER_ACCEPT_OFFSET UNITYSDK_OFFSET(0x211E27C0)
#define SYSTEM_NET_ENDPOINTLISTENER_PROCESSACCEPT_OFFSET UNITYSDK_OFFSET(0x211E2890)
#define SYSTEM_NET_ENDPOINTLISTENER_ONACCEPT_OFFSET UNITYSDK_OFFSET(0x211E31A0)
#define SYSTEM_NET_ENDPOINTLISTENER_REMOVECONNECTION_OFFSET UNITYSDK_OFFSET(0x211E31B0)
#define SYSTEM_NET_ENDPOINTLISTENER_BINDCONTEXT_OFFSET UNITYSDK_OFFSET(0x211E32A0)
#define SYSTEM_NET_ENDPOINTLISTENER_UNBINDCONTEXT_OFFSET UNITYSDK_OFFSET(0x211E3D30)
#define SYSTEM_NET_ENDPOINTLISTENER_SEARCHLISTENER_OFFSET UNITYSDK_OFFSET(0x211E3310)
#define SYSTEM_NET_ENDPOINTLISTENER_MATCHFROMLIST_OFFSET UNITYSDK_OFFSET(0x211E40A0)
#define SYSTEM_NET_ENDPOINTLISTENER_ADDSPECIAL_OFFSET UNITYSDK_OFFSET(0x211E4560)
#define SYSTEM_NET_ENDPOINTLISTENER_REMOVESPECIAL_OFFSET UNITYSDK_OFFSET(0x211E4B70)
#define SYSTEM_NET_ENDPOINTLISTENER_CHECKIFREMOVE_OFFSET UNITYSDK_OFFSET(0x211E4E00)
#define SYSTEM_NET_ENDPOINTLISTENER_CLOSE_OFFSET UNITYSDK_OFFSET(0x211E53B0)
#define SYSTEM_NET_ENDPOINTLISTENER_ADDPREFIX_OFFSET UNITYSDK_OFFSET(0x211E5BB0)
#define SYSTEM_NET_ENDPOINTLISTENER_REMOVEPREFIX_OFFSET UNITYSDK_OFFSET(0x211E6160)

namespace System::Net {
namespace offsets {
struct EndPointListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2835u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_listener = 0x10u;
    static constexpr ::std::size_t kField_sock = 0x18u;
    static constexpr ::std::size_t kField_cert = 0x20u;
    static constexpr ::std::size_t kField_prefixes = 0x28u;
    static constexpr ::std::size_t kField_unregistered = 0x30u;
    static constexpr ::std::size_t kField_endpoint = 0x38u;
    static constexpr ::std::size_t kField_unhandled = 0x40u;
    static constexpr ::std::size_t kField_all = 0x48u;
    static constexpr ::std::size_t kField_secure = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211E1F70u;
    static constexpr ::std::uintptr_t kRva_get_Listener = 0x211E2880u;
    static constexpr ::std::uintptr_t kRva_Accept = 0x211E27C0u;
    static constexpr ::std::uintptr_t kRva_ProcessAccept = 0x211E2890u;
    static constexpr ::std::uintptr_t kRva_OnAccept = 0x211E31A0u;
    static constexpr ::std::uintptr_t kRva_RemoveConnection = 0x211E31B0u;
    static constexpr ::std::uintptr_t kRva_BindContext = 0x211E32A0u;
    static constexpr ::std::uintptr_t kRva_UnbindContext = 0x211E3D30u;
    static constexpr ::std::uintptr_t kRva_SearchListener = 0x211E3310u;
    static constexpr ::std::uintptr_t kRva_MatchFromList = 0x211E40A0u;
    static constexpr ::std::uintptr_t kRva_AddSpecial = 0x211E4560u;
    static constexpr ::std::uintptr_t kRva_RemoveSpecial = 0x211E4B70u;
    static constexpr ::std::uintptr_t kRva_CheckIfRemove = 0x211E4E00u;
    static constexpr ::std::uintptr_t kRva_Close = 0x211E53B0u;
    static constexpr ::std::uintptr_t kRva_AddPrefix = 0x211E5BB0u;
    static constexpr ::std::uintptr_t kRva_RemovePrefix = 0x211E6160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EndPointListener_TypeDefinitionIndex = 2835u;
#pragma pack(push, 1)
class EndPointListener : public ::Il2CppObject {
public:
    ::System::Net::HttpListener* listener; // 0x10
    ::System::Net::Sockets::Socket* sock; // 0x18
    ::System::Security::Cryptography::X509Certificates::X509Certificate* cert; // 0x20
    ::System::Collections::Hashtable* prefixes; // 0x28
    ::Il2CppDictionary<::System::Net::HttpConnection*, ::System::Net::HttpConnection*>* unregistered; // 0x30
    ::System::Net::IPEndPoint* endpoint; // 0x38
    ::System::Collections::ArrayList* unhandled; // 0x40
    ::System::Collections::ArrayList* all; // 0x48
    ::System::Boolean secure; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::HttpListener*, ::System::Net::IPAddress*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211E1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::HttpListener* a1, ::System::Net::IPAddress* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpListener*, ::System::Net::IPAddress*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Listener = ::System::Net::HttpListener* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Listener { static constexpr ::std::uintptr_t rva = 0x211E2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Listener"; using Fn = Fn_get_Listener; };
    ::System::Net::HttpListener* get_Listener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_GET_LISTENER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpListener* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_GET_LISTENER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Accept = ::System::Void (*)(::System::Net::Sockets::Socket*, ::System::Net::Sockets::SocketAsyncEventArgs*, ::System::Net::Sockets::Socket**, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0x211E27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    static ::System::Void Accept(::System::Net::Sockets::Socket* a1, ::System::Net::Sockets::SocketAsyncEventArgs* a2, ::System::Net::Sockets::Socket** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_ACCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Sockets::Socket*, ::System::Net::Sockets::SocketAsyncEventArgs*, ::System::Net::Sockets::Socket**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_ACCEPT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ProcessAccept = ::System::Void (*)(::System::Net::Sockets::SocketAsyncEventArgs*, const ::MethodInfo*);
    struct Hook_ProcessAccept { static constexpr ::std::uintptr_t rva = 0x211E2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessAccept"; using Fn = Fn_ProcessAccept; };
    static ::System::Void ProcessAccept(::System::Net::Sockets::SocketAsyncEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_PROCESSACCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Sockets::SocketAsyncEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_PROCESSACCEPT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnAccept = ::System::Void (*)(::Il2CppObject*, ::System::Net::Sockets::SocketAsyncEventArgs*, const ::MethodInfo*);
    struct Hook_OnAccept { static constexpr ::std::uintptr_t rva = 0x211E31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAccept"; using Fn = Fn_OnAccept; };
    static ::System::Void OnAccept(::Il2CppObject* a1, ::System::Net::Sockets::SocketAsyncEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_ONACCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Net::Sockets::SocketAsyncEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_ONACCEPT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveConnection = ::System::Void (*)(void*, ::System::Net::HttpConnection*, const ::MethodInfo*);
    struct Hook_RemoveConnection { static constexpr ::std::uintptr_t rva = 0x211E31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveConnection"; using Fn = Fn_RemoveConnection; };
    ::System::Void RemoveConnection(::System::Net::HttpConnection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_REMOVECONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpConnection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_REMOVECONNECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindContext = ::System::Boolean (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*);
    struct Hook_BindContext { static constexpr ::std::uintptr_t rva = 0x211E32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindContext"; using Fn = Fn_BindContext; };
    ::System::Boolean BindContext(::System::Net::HttpListenerContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_BINDCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_BINDCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnbindContext = ::System::Void (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*);
    struct Hook_UnbindContext { static constexpr ::std::uintptr_t rva = 0x211E3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnbindContext"; using Fn = Fn_UnbindContext; };
    ::System::Void UnbindContext(::System::Net::HttpListenerContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_UNBINDCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_UNBINDCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SearchListener = ::System::Net::HttpListener* (*)(void*, ::System::Uri*, ::System::Net::ListenerPrefix**, const ::MethodInfo*);
    struct Hook_SearchListener { static constexpr ::std::uintptr_t rva = 0x211E3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchListener"; using Fn = Fn_SearchListener; };
    ::System::Net::HttpListener* SearchListener(::System::Uri* a1, ::System::Net::ListenerPrefix** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_SEARCHLISTENER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpListener* (*)(void*, ::System::Uri*, ::System::Net::ListenerPrefix**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_SEARCHLISTENER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MatchFromList = ::System::Net::HttpListener* (*)(void*, ::System::String*, ::System::String*, ::System::Collections::ArrayList*, ::System::Net::ListenerPrefix**, const ::MethodInfo*);
    struct Hook_MatchFromList { static constexpr ::std::uintptr_t rva = 0x211E40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchFromList"; using Fn = Fn_MatchFromList; };
    ::System::Net::HttpListener* MatchFromList(::System::String* a1, ::System::String* a2, ::System::Collections::ArrayList* a3, ::System::Net::ListenerPrefix** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_MATCHFROMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpListener* (*)(void*, ::System::String*, ::System::String*, ::System::Collections::ArrayList*, ::System::Net::ListenerPrefix**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_MATCHFROMLIST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddSpecial = ::System::Void (*)(void*, ::System::Collections::ArrayList*, ::System::Net::ListenerPrefix*, const ::MethodInfo*);
    struct Hook_AddSpecial { static constexpr ::std::uintptr_t rva = 0x211E4560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSpecial"; using Fn = Fn_AddSpecial; };
    ::System::Void AddSpecial(::System::Collections::ArrayList* a1, ::System::Net::ListenerPrefix* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_ADDSPECIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::ArrayList*, ::System::Net::ListenerPrefix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_ADDSPECIAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveSpecial = ::System::Boolean (*)(void*, ::System::Collections::ArrayList*, ::System::Net::ListenerPrefix*, const ::MethodInfo*);
    struct Hook_RemoveSpecial { static constexpr ::std::uintptr_t rva = 0x211E4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSpecial"; using Fn = Fn_RemoveSpecial; };
    ::System::Boolean RemoveSpecial(::System::Collections::ArrayList* a1, ::System::Net::ListenerPrefix* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_REMOVESPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Collections::ArrayList*, ::System::Net::ListenerPrefix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_REMOVESPECIAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckIfRemove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIfRemove { static constexpr ::std::uintptr_t rva = 0x211E4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIfRemove"; using Fn = Fn_CheckIfRemove; };
    ::System::Void CheckIfRemove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_CHECKIFREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_CHECKIFREMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x211E53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPrefix = ::System::Void (*)(void*, ::System::Net::ListenerPrefix*, ::System::Net::HttpListener*, const ::MethodInfo*);
    struct Hook_AddPrefix { static constexpr ::std::uintptr_t rva = 0x211E5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPrefix"; using Fn = Fn_AddPrefix; };
    ::System::Void AddPrefix(::System::Net::ListenerPrefix* a1, ::System::Net::HttpListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_ADDPREFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::ListenerPrefix*, ::System::Net::HttpListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_ADDPREFIX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemovePrefix = ::System::Void (*)(void*, ::System::Net::ListenerPrefix*, ::System::Net::HttpListener*, const ::MethodInfo*);
    struct Hook_RemovePrefix { static constexpr ::std::uintptr_t rva = 0x211E6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePrefix"; using Fn = Fn_RemovePrefix; };
    ::System::Void RemovePrefix(::System::Net::ListenerPrefix* a1, ::System::Net::HttpListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTLISTENER_REMOVEPREFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::ListenerPrefix*, ::System::Net::HttpListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTLISTENER_REMOVEPREFIX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EndPointListener) == 0x58, "EndPointListener size mismatch");
static_assert(offsetof(EndPointListener, listener) == 0x10, "EndPointListener.listener offset mismatch");
static_assert(offsetof(EndPointListener, sock) == 0x18, "EndPointListener.sock offset mismatch");
static_assert(offsetof(EndPointListener, cert) == 0x20, "EndPointListener.cert offset mismatch");
static_assert(offsetof(EndPointListener, prefixes) == 0x28, "EndPointListener.prefixes offset mismatch");
static_assert(offsetof(EndPointListener, unregistered) == 0x30, "EndPointListener.unregistered offset mismatch");
static_assert(offsetof(EndPointListener, endpoint) == 0x38, "EndPointListener.endpoint offset mismatch");
static_assert(offsetof(EndPointListener, unhandled) == 0x40, "EndPointListener.unhandled offset mismatch");
static_assert(offsetof(EndPointListener, all) == 0x48, "EndPointListener.all offset mismatch");
static_assert(offsetof(EndPointListener, secure) == 0x50, "EndPointListener.secure offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
