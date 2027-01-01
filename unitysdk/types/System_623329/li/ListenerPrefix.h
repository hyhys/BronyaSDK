#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_LISTENERPREFIX_CTOR_OFFSET UNITYSDK_OFFSET(0x211E7850)
#define SYSTEM_NET_LISTENERPREFIX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21214660)
#define SYSTEM_NET_LISTENERPREFIX_GET_SECURE_OFFSET UNITYSDK_OFFSET(0x21214670)
#define SYSTEM_NET_LISTENERPREFIX_GET_HOST_OFFSET UNITYSDK_OFFSET(0x21214680)
#define SYSTEM_NET_LISTENERPREFIX_GET_PORT_OFFSET UNITYSDK_OFFSET(0x21214690)
#define SYSTEM_NET_LISTENERPREFIX_GET_PATH_OFFSET UNITYSDK_OFFSET(0x212146A0)
#define SYSTEM_NET_LISTENERPREFIX_EQUALS_OFFSET UNITYSDK_OFFSET(0x212146B0)
#define SYSTEM_NET_LISTENERPREFIX_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x212146F0)
#define SYSTEM_NET_LISTENERPREFIX_PARSE_OFFSET UNITYSDK_OFFSET(0x21214320)
#define SYSTEM_NET_LISTENERPREFIX_CHECKURI_OFFSET UNITYSDK_OFFSET(0x21201160)

namespace System::Net {
namespace offsets {
struct ListenerPrefix_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2866u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_host = 0x10u;
    static constexpr ::std::size_t kField_Listener = 0x18u;
    static constexpr ::std::size_t kField_original = 0x20u;
    static constexpr ::std::size_t kField_path = 0x28u;
    static constexpr ::std::size_t kField_secure = 0x30u;
    static constexpr ::std::size_t kField_port = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211E7850u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21214660u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_Secure = 0x21214670u;
    static constexpr ::std::uintptr_t kRva_get_Host = 0x21214680u;
    static constexpr ::std::uintptr_t kRva_get_Port = 0x21214690u;
    static constexpr ::std::uintptr_t kRva_get_Path = 0x212146A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x212146B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x212146F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Parse = 0x21214320u;
    static constexpr ::std::uintptr_t kRva_CheckUri = 0x21201160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListenerPrefix_TypeDefinitionIndex = 2866u;
#pragma pack(push, 1)
class ListenerPrefix : public ::Il2CppObject {
public:
    ::System::String* host; // 0x10
    ::System::Net::HttpListener* Listener; // 0x18
    ::System::String* original; // 0x20
    ::System::String* path; // 0x28
    ::System::Boolean secure; // 0x30
    ::std::uint8_t _pad_0x31[0x1];
    ::System::UInt16 port; // 0x32
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211E7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERPREFIX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERPREFIX_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21214660u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERPREFIX_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERPREFIX_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_Secure = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Secure { static constexpr ::std::uintptr_t rva = 0x21214670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Secure"; using Fn = Fn_get_Secure; };
    ::System::Boolean get_Secure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERPREFIX_GET_SECURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERPREFIX_GET_SECURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Host = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Host { static constexpr ::std::uintptr_t rva = 0x21214680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Host"; using Fn = Fn_get_Host; };
    ::System::String* get_Host(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERPREFIX_GET_HOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERPREFIX_GET_HOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Port = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Port { static constexpr ::std::uintptr_t rva = 0x21214690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Port"; using Fn = Fn_get_Port; };
    ::System::Int32 get_Port(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERPREFIX_GET_PORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERPREFIX_GET_PORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0x212146A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERPREFIX_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERPREFIX_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x212146B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERPREFIX_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERPREFIX_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x212146F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERPREFIX_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERPREFIX_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Parse = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x21214320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    ::System::Void Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERPREFIX_PARSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERPREFIX_PARSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckUri = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CheckUri { static constexpr ::std::uintptr_t rva = 0x21201160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckUri"; using Fn = Fn_CheckUri; };
    static ::System::Void CheckUri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERPREFIX_CHECKURI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERPREFIX_CHECKURI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListenerPrefix) == 0x38, "ListenerPrefix size mismatch");
static_assert(offsetof(ListenerPrefix, host) == 0x10, "ListenerPrefix.host offset mismatch");
static_assert(offsetof(ListenerPrefix, Listener) == 0x18, "ListenerPrefix.Listener offset mismatch");
static_assert(offsetof(ListenerPrefix, original) == 0x20, "ListenerPrefix.original offset mismatch");
static_assert(offsetof(ListenerPrefix, path) == 0x28, "ListenerPrefix.path offset mismatch");
static_assert(offsetof(ListenerPrefix, secure) == 0x30, "ListenerPrefix.secure offset mismatch");
static_assert(offsetof(ListenerPrefix, port) == 0x32, "ListenerPrefix.port offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
