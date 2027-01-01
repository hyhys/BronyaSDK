#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_NET_WEBPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x2124A590)
#define SYSTEM_NET_WEBPROXY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2124A5B0)
#define SYSTEM_NET_WEBPROXY_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x2124B4F0)
#define SYSTEM_NET_WEBPROXY_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x2124BAA0)
#define SYSTEM_NET_WEBPROXY_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x2124A9D0)
#define SYSTEM_NET_WEBPROXY_GET_USEDEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x2124A9E0)
#define SYSTEM_NET_WEBPROXY_SET_USEDEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x2124AA60)
#define SYSTEM_NET_WEBPROXY_GETPROXY_OFFSET UNITYSDK_OFFSET(0x2124AAE0)
#define SYSTEM_NET_WEBPROXY_UPDATEREGEXLIST_OFFSET UNITYSDK_OFFSET(0x2124A610)
#define SYSTEM_NET_WEBPROXY_ISMATCHINBYPASSLIST_OFFSET UNITYSDK_OFFSET(0x2124AD60)
#define SYSTEM_NET_WEBPROXY_ISLOCAL_OFFSET UNITYSDK_OFFSET(0x2124B0A0)
#define SYSTEM_NET_WEBPROXY_ISLOCALINPROXYHASH_OFFSET UNITYSDK_OFFSET(0x2124B330)
#define SYSTEM_NET_WEBPROXY_ISBYPASSED_OFFSET UNITYSDK_OFFSET(0x2124B470)
#define SYSTEM_NET_WEBPROXY_ISBYPASSEDMANUAL_OFFSET UNITYSDK_OFFSET(0x2124ACD0)
#define SYSTEM_NET_WEBPROXY_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x2124B740)
#define SYSTEM_NET_WEBPROXY_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x2124B7E0)
#define SYSTEM_NET_WEBPROXY_GET_SCRIPTENGINE_OFFSET UNITYSDK_OFFSET(0x2124BA70)
#define SYSTEM_NET_WEBPROXY_CREATEDEFAULTPROXY_OFFSET UNITYSDK_OFFSET(0x2124BA80)
#define SYSTEM_NET_WEBPROXY_UNSAFEUPDATEFROMREGISTRY_OFFSET UNITYSDK_OFFSET(0x2124B730)
#define SYSTEM_NET_WEBPROXY_GETPROXYAUTO_OFFSET UNITYSDK_OFFSET(0x2124ACC0)
#define SYSTEM_NET_WEBPROXY_ISBYPASSEDAUTO_OFFSET UNITYSDK_OFFSET(0x2124B4E0)
#define SYSTEM_NET_WEBPROXY_AREALLBYPASSED_OFFSET UNITYSDK_OFFSET(0x2124BAB0)
#define SYSTEM_NET_WEBPROXY_PROXYURI_OFFSET UNITYSDK_OFFSET(0x2124BF30)

namespace System::Net {
namespace offsets {
struct WebProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2813u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Credentials = 0x10u;
    static constexpr ::std::size_t kField_m_BypassList = 0x18u;
    static constexpr ::std::size_t kField_m_ProxyHostAddresses = 0x20u;
    static constexpr ::std::size_t kField_m_RegExBypassList = 0x28u;
    static constexpr ::std::size_t kField_m_ProxyAddress = 0x30u;
    static constexpr ::std::size_t kField_m_ScriptEngine = 0x38u;
    static constexpr ::std::size_t kField_m_BypassOnLocal = 0x40u;
    static constexpr ::std::size_t kField_m_UseRegistry = 0x41u;
    static constexpr ::std::size_t kField_m_EnableAutoproxy = 0x42u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2124A590u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2124A5B0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x2124B4F0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x2124BAA0u;
    static constexpr ::std::uintptr_t kRva_get_Credentials = 0x2124A9D0u;
    static constexpr int kSlot_get_Credentials = 6;
    static constexpr ::std::uintptr_t kRva_get_UseDefaultCredentials = 0x2124A9E0u;
    static constexpr ::std::uintptr_t kRva_set_UseDefaultCredentials = 0x2124AA60u;
    static constexpr ::std::uintptr_t kRva_GetProxy = 0x2124AAE0u;
    static constexpr int kSlot_GetProxy = 4;
    static constexpr ::std::uintptr_t kRva_UpdateRegExList = 0x2124A610u;
    static constexpr ::std::uintptr_t kRva_IsMatchInBypassList = 0x2124AD60u;
    static constexpr ::std::uintptr_t kRva_IsLocal = 0x2124B0A0u;
    static constexpr ::std::uintptr_t kRva_IsLocalInProxyHash = 0x2124B330u;
    static constexpr ::std::uintptr_t kRva_IsBypassed = 0x2124B470u;
    static constexpr int kSlot_IsBypassed = 5;
    static constexpr ::std::uintptr_t kRva_IsBypassedManual = 0x2124ACD0u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x2124B740u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 7;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x2124B7E0u;
    static constexpr int kSlot_GetObjectData = 8;
    static constexpr ::std::uintptr_t kRva_get_ScriptEngine = 0x2124BA70u;
    static constexpr ::std::uintptr_t kRva_CreateDefaultProxy = 0x2124BA80u;
    static constexpr ::std::uintptr_t kRva_UnsafeUpdateFromRegistry = 0x2124B730u;
    static constexpr ::std::uintptr_t kRva_GetProxyAuto = 0x2124ACC0u;
    static constexpr ::std::uintptr_t kRva_IsBypassedAuto = 0x2124B4E0u;
    static constexpr ::std::uintptr_t kRva_AreAllBypassed = 0x2124BAB0u;
    static constexpr ::std::uintptr_t kRva_ProxyUri = 0x2124BF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebProxy_TypeDefinitionIndex = 2813u;
#pragma pack(push, 1)
class WebProxy : public ::Il2CppObject {
public:
    ::System::Net::ICredentials* m_Credentials; // 0x10
    ::System::Collections::ArrayList* m_BypassList; // 0x18
    ::System::Collections::Hashtable* m_ProxyHostAddresses; // 0x20
    ::Il2CppArray<::System::Text::RegularExpressions::Regex*>* m_RegExBypassList; // 0x28
    ::System::Uri* m_ProxyAddress; // 0x30
    ::System::Net::AutoWebProxyScriptEngine* m_ScriptEngine; // 0x38
    ::System::Boolean m_BypassOnLocal; // 0x40
    ::System::Boolean m_UseRegistry; // 0x41
    ::System::Boolean m_EnableAutoproxy; // 0x42
    ::std::uint8_t _tail_pad_0x43[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2124A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Uri*, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2124A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Uri* a1, ::System::Boolean a2, ::Il2CppArray<::System::String*>* a3, ::System::Net::ICredentials* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x2124B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x2124BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Credentials = ::System::Net::ICredentials* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Credentials { static constexpr ::std::uintptr_t rva = 0x2124A9D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Credentials"; using Fn = Fn_get_Credentials; };
    ::System::Net::ICredentials* get_Credentials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_GET_CREDENTIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ICredentials* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_GET_CREDENTIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::ICredentials* CallVirtual_get_Credentials() {
        return ::unitysdk::invoke_virtual<::System::Net::ICredentials*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_UseDefaultCredentials = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseDefaultCredentials { static constexpr ::std::uintptr_t rva = 0x2124A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseDefaultCredentials"; using Fn = Fn_get_UseDefaultCredentials; };
    ::System::Boolean get_UseDefaultCredentials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_GET_USEDEFAULTCREDENTIALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_GET_USEDEFAULTCREDENTIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseDefaultCredentials = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseDefaultCredentials { static constexpr ::std::uintptr_t rva = 0x2124AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseDefaultCredentials"; using Fn = Fn_set_UseDefaultCredentials; };
    ::System::Void set_UseDefaultCredentials(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_SET_USEDEFAULTCREDENTIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_SET_USEDEFAULTCREDENTIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProxy = ::System::Uri* (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_GetProxy { static constexpr ::std::uintptr_t rva = 0x2124AAE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetProxy"; using Fn = Fn_GetProxy; };
    ::System::Uri* GetProxy(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_GETPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_GETPROXY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Uri* CallVirtual_GetProxy(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Uri*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_UpdateRegExList = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateRegExList { static constexpr ::std::uintptr_t rva = 0x2124A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRegExList"; using Fn = Fn_UpdateRegExList; };
    ::System::Void UpdateRegExList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_UPDATEREGEXLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_UPDATEREGEXLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMatchInBypassList = ::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_IsMatchInBypassList { static constexpr ::std::uintptr_t rva = 0x2124AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchInBypassList"; using Fn = Fn_IsMatchInBypassList; };
    ::System::Boolean IsMatchInBypassList(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_ISMATCHINBYPASSLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_ISMATCHINBYPASSLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLocal = ::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_IsLocal { static constexpr ::std::uintptr_t rva = 0x2124B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocal"; using Fn = Fn_IsLocal; };
    ::System::Boolean IsLocal(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_ISLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_ISLOCAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLocalInProxyHash = ::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_IsLocalInProxyHash { static constexpr ::std::uintptr_t rva = 0x2124B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocalInProxyHash"; using Fn = Fn_IsLocalInProxyHash; };
    ::System::Boolean IsLocalInProxyHash(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_ISLOCALINPROXYHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_ISLOCALINPROXYHASH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBypassed = ::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_IsBypassed { static constexpr ::std::uintptr_t rva = 0x2124B470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsBypassed"; using Fn = Fn_IsBypassed; };
    ::System::Boolean IsBypassed(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_ISBYPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_ISBYPASSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBypassed(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IsBypassedManual = ::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_IsBypassedManual { static constexpr ::std::uintptr_t rva = 0x2124ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBypassedManual"; using Fn = Fn_IsBypassedManual; };
    ::System::Boolean IsBypassedManual(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_ISBYPASSEDMANUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_ISBYPASSEDMANUAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x2124B740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x2124B7E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_get_ScriptEngine = ::System::Net::AutoWebProxyScriptEngine* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScriptEngine { static constexpr ::std::uintptr_t rva = 0x2124BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScriptEngine"; using Fn = Fn_get_ScriptEngine; };
    ::System::Net::AutoWebProxyScriptEngine* get_ScriptEngine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_GET_SCRIPTENGINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::AutoWebProxyScriptEngine* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_GET_SCRIPTENGINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateDefaultProxy = ::System::Net::IWebProxy* (*)(const ::MethodInfo*);
    struct Hook_CreateDefaultProxy { static constexpr ::std::uintptr_t rva = 0x2124BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefaultProxy"; using Fn = Fn_CreateDefaultProxy; };
    static ::System::Net::IWebProxy* CreateDefaultProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_CREATEDEFAULTPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IWebProxy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_CREATEDEFAULTPROXY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UnsafeUpdateFromRegistry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnsafeUpdateFromRegistry { static constexpr ::std::uintptr_t rva = 0x2124B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsafeUpdateFromRegistry"; using Fn = Fn_UnsafeUpdateFromRegistry; };
    ::System::Void UnsafeUpdateFromRegistry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_UNSAFEUPDATEFROMREGISTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_UNSAFEUPDATEFROMREGISTRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProxyAuto = ::System::Boolean (*)(void*, ::System::Uri*, ::System::Uri**, const ::MethodInfo*);
    struct Hook_GetProxyAuto { static constexpr ::std::uintptr_t rva = 0x2124ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxyAuto"; using Fn = Fn_GetProxyAuto; };
    ::System::Boolean GetProxyAuto(::System::Uri* a1, ::System::Uri** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_GETPROXYAUTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, ::System::Uri**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_GETPROXYAUTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsBypassedAuto = ::System::Boolean (*)(void*, ::System::Uri*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_IsBypassedAuto { static constexpr ::std::uintptr_t rva = 0x2124B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBypassedAuto"; using Fn = Fn_IsBypassedAuto; };
    ::System::Boolean IsBypassedAuto(::System::Uri* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_ISBYPASSEDAUTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_ISBYPASSEDAUTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AreAllBypassed = ::System::Boolean (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AreAllBypassed { static constexpr ::std::uintptr_t rva = 0x2124BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreAllBypassed"; using Fn = Fn_AreAllBypassed; };
    static ::System::Boolean AreAllBypassed(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_AREALLBYPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_AREALLBYPASSED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ProxyUri = ::System::Uri* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ProxyUri { static constexpr ::std::uintptr_t rva = 0x2124BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProxyUri"; using Fn = Fn_ProxyUri; };
    static ::System::Uri* ProxyUri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBPROXY_PROXYURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBPROXY_PROXYURI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebProxy) == 0x48, "WebProxy size mismatch");
static_assert(offsetof(WebProxy, m_Credentials) == 0x10, "WebProxy.m_Credentials offset mismatch");
static_assert(offsetof(WebProxy, m_BypassList) == 0x18, "WebProxy.m_BypassList offset mismatch");
static_assert(offsetof(WebProxy, m_ProxyHostAddresses) == 0x20, "WebProxy.m_ProxyHostAddresses offset mismatch");
static_assert(offsetof(WebProxy, m_RegExBypassList) == 0x28, "WebProxy.m_RegExBypassList offset mismatch");
static_assert(offsetof(WebProxy, m_ProxyAddress) == 0x30, "WebProxy.m_ProxyAddress offset mismatch");
static_assert(offsetof(WebProxy, m_ScriptEngine) == 0x38, "WebProxy.m_ScriptEngine offset mismatch");
static_assert(offsetof(WebProxy, m_BypassOnLocal) == 0x40, "WebProxy.m_BypassOnLocal offset mismatch");
static_assert(offsetof(WebProxy, m_UseRegistry) == 0x41, "WebProxy.m_UseRegistry offset mismatch");
static_assert(offsetof(WebProxy, m_EnableAutoproxy) == 0x42, "WebProxy.m_EnableAutoproxy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
