#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_IDENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E29C320)
#define SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_CHANNELSINK_OFFSET UNITYSDK_OFFSET(0x1E2A3890)
#define SYSTEM_RUNTIME_REMOTING_IDENTITY_SET_CHANNELSINK_OFFSET UNITYSDK_OFFSET(0x1E2A38A0)
#define SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_ENVOYSINK_OFFSET UNITYSDK_OFFSET(0x1E2A38B0)
#define SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_OBJECTURI_OFFSET UNITYSDK_OFFSET(0x1E2A38C0)
#define SYSTEM_RUNTIME_REMOTING_IDENTITY_SET_OBJECTURI_OFFSET UNITYSDK_OFFSET(0x1E2A38D0)
#define SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0x1E2A38E0)
#define SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x1E2A38F0)
#define SYSTEM_RUNTIME_REMOTING_IDENTITY_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x1E2A3900)
#define SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_CLIENTDYNAMICPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2A3910)
#define SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_HASSERVERDYNAMICSINKS_OFFSET UNITYSDK_OFFSET(0x1E2A39B0)
#define SYSTEM_RUNTIME_REMOTING_IDENTITY_NOTIFYCLIENTDYNAMICSINKS_OFFSET UNITYSDK_OFFSET(0x1E2A3AF0)
#define SYSTEM_RUNTIME_REMOTING_IDENTITY_NOTIFYSERVERDYNAMICSINKS_OFFSET UNITYSDK_OFFSET(0x1E2A3BD0)

namespace System::Runtime::Remoting {
namespace offsets {
struct Identity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1208u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__channelSink = 0x10u;
    static constexpr ::std::size_t kField__objRef = 0x18u;
    static constexpr ::std::size_t kField__clientDynamicProperties = 0x20u;
    static constexpr ::std::size_t kField__serverDynamicProperties = 0x28u;
    static constexpr ::std::size_t kField__objectUri = 0x30u;
    static constexpr ::std::size_t kField__envoySink = 0x38u;
    static constexpr ::std::size_t kField__disposed = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E29C320u;
    static constexpr ::std::uintptr_t kRva_get_ChannelSink = 0x1E2A3890u;
    static constexpr ::std::uintptr_t kRva_set_ChannelSink = 0x1E2A38A0u;
    static constexpr ::std::uintptr_t kRva_get_EnvoySink = 0x1E2A38B0u;
    static constexpr ::std::uintptr_t kRva_get_ObjectUri = 0x1E2A38C0u;
    static constexpr ::std::uintptr_t kRva_set_ObjectUri = 0x1E2A38D0u;
    static constexpr ::std::uintptr_t kRva_get_IsConnected = 0x1E2A38E0u;
    static constexpr ::std::uintptr_t kRva_get_Disposed = 0x1E2A38F0u;
    static constexpr ::std::uintptr_t kRva_set_Disposed = 0x1E2A3900u;
    static constexpr ::std::uintptr_t kRva_get_ClientDynamicProperties = 0x1E2A3910u;
    static constexpr ::std::uintptr_t kRva_get_HasServerDynamicSinks = 0x1E2A39B0u;
    static constexpr ::std::uintptr_t kRva_NotifyClientDynamicSinks = 0x1E2A3AF0u;
    static constexpr ::std::uintptr_t kRva_NotifyServerDynamicSinks = 0x1E2A3BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Identity_TypeDefinitionIndex = 1208u;
#pragma pack(push, 1)
class Identity : public ::Il2CppObject {
public:
    ::System::Runtime::Remoting::Messaging::IMessageSink* _channelSink; // 0x10
    ::System::Runtime::Remoting::ObjRef* _objRef; // 0x18
    ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* _clientDynamicProperties; // 0x20
    ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* _serverDynamicProperties; // 0x28
    ::System::String* _objectUri; // 0x30
    ::System::Runtime::Remoting::Messaging::IMessageSink* _envoySink; // 0x38
    ::System::Boolean _disposed; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E29C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_IDENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_IDENTITY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChannelSink = ::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChannelSink { static constexpr ::std::uintptr_t rva = 0x1E2A3890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChannelSink"; using Fn = Fn_get_ChannelSink; };
    ::System::Runtime::Remoting::Messaging::IMessageSink* get_ChannelSink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_CHANNELSINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_CHANNELSINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChannelSink = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*);
    struct Hook_set_ChannelSink { static constexpr ::std::uintptr_t rva = 0x1E2A38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChannelSink"; using Fn = Fn_set_ChannelSink; };
    ::System::Void set_ChannelSink(::System::Runtime::Remoting::Messaging::IMessageSink* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_IDENTITY_SET_CHANNELSINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_IDENTITY_SET_CHANNELSINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnvoySink = ::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvoySink { static constexpr ::std::uintptr_t rva = 0x1E2A38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvoySink"; using Fn = Fn_get_EnvoySink; };
    ::System::Runtime::Remoting::Messaging::IMessageSink* get_EnvoySink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_ENVOYSINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_ENVOYSINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectUri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectUri { static constexpr ::std::uintptr_t rva = 0x1E2A38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectUri"; using Fn = Fn_get_ObjectUri; };
    ::System::String* get_ObjectUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_OBJECTURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_OBJECTURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ObjectUri = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ObjectUri { static constexpr ::std::uintptr_t rva = 0x1E2A38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObjectUri"; using Fn = Fn_set_ObjectUri; };
    ::System::Void set_ObjectUri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_IDENTITY_SET_OBJECTURI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_IDENTITY_SET_OBJECTURI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConnected { static constexpr ::std::uintptr_t rva = 0x1E2A38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConnected"; using Fn = Fn_get_IsConnected; };
    ::System::Boolean get_IsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_ISCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Disposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Disposed { static constexpr ::std::uintptr_t rva = 0x1E2A38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Disposed"; using Fn = Fn_get_Disposed; };
    ::System::Boolean get_Disposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_DISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_DISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Disposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Disposed { static constexpr ::std::uintptr_t rva = 0x1E2A3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Disposed"; using Fn = Fn_set_Disposed; };
    ::System::Void set_Disposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_IDENTITY_SET_DISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_IDENTITY_SET_DISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClientDynamicProperties = ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientDynamicProperties { static constexpr ::std::uintptr_t rva = 0x1E2A3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientDynamicProperties"; using Fn = Fn_get_ClientDynamicProperties; };
    ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* get_ClientDynamicProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_CLIENTDYNAMICPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_CLIENTDYNAMICPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasServerDynamicSinks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasServerDynamicSinks { static constexpr ::std::uintptr_t rva = 0x1E2A39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasServerDynamicSinks"; using Fn = Fn_get_HasServerDynamicSinks; };
    ::System::Boolean get_HasServerDynamicSinks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_HASSERVERDYNAMICSINKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_IDENTITY_GET_HASSERVERDYNAMICSINKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyClientDynamicSinks = ::System::Void (*)(void*, ::System::Boolean, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NotifyClientDynamicSinks { static constexpr ::std::uintptr_t rva = 0x1E2A3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyClientDynamicSinks"; using Fn = Fn_NotifyClientDynamicSinks; };
    ::System::Void NotifyClientDynamicSinks(::System::Boolean a1, ::System::Runtime::Remoting::Messaging::IMessage* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_IDENTITY_NOTIFYCLIENTDYNAMICSINKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_IDENTITY_NOTIFYCLIENTDYNAMICSINKS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NotifyServerDynamicSinks = ::System::Void (*)(void*, ::System::Boolean, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NotifyServerDynamicSinks { static constexpr ::std::uintptr_t rva = 0x1E2A3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyServerDynamicSinks"; using Fn = Fn_NotifyServerDynamicSinks; };
    ::System::Void NotifyServerDynamicSinks(::System::Boolean a1, ::System::Runtime::Remoting::Messaging::IMessage* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_IDENTITY_NOTIFYSERVERDYNAMICSINKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_IDENTITY_NOTIFYSERVERDYNAMICSINKS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Identity) == 0x48, "Identity size mismatch");
static_assert(offsetof(Identity, _channelSink) == 0x10, "Identity._channelSink offset mismatch");
static_assert(offsetof(Identity, _objRef) == 0x18, "Identity._objRef offset mismatch");
static_assert(offsetof(Identity, _clientDynamicProperties) == 0x20, "Identity._clientDynamicProperties offset mismatch");
static_assert(offsetof(Identity, _serverDynamicProperties) == 0x28, "Identity._serverDynamicProperties offset mismatch");
static_assert(offsetof(Identity, _objectUri) == 0x30, "Identity._objectUri offset mismatch");
static_assert(offsetof(Identity, _envoySink) == 0x38, "Identity._envoySink offset mismatch");
static_assert(offsetof(Identity, _disposed) == 0x40, "Identity._disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
