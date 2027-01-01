#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_URIBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0x21298C00)
#define SYSTEM_URIBUILDER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21298CA0)
#define SYSTEM_URIBUILDER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21299080)
#define SYSTEM_URIBUILDER_INIT_OFFSET UNITYSDK_OFFSET(0x21298E50)
#define SYSTEM_URIBUILDER_SET_FRAGMENT_OFFSET UNITYSDK_OFFSET(0x212993B0)
#define SYSTEM_URIBUILDER_SET_HOST_OFFSET UNITYSDK_OFFSET(0x21299400)
#define SYSTEM_URIBUILDER_SET_PATH_OFFSET UNITYSDK_OFFSET(0x212994C0)
#define SYSTEM_URIBUILDER_GET_QUERY_OFFSET UNITYSDK_OFFSET(0x212995B0)
#define SYSTEM_URIBUILDER_SET_QUERY_OFFSET UNITYSDK_OFFSET(0x212995C0)
#define SYSTEM_URIBUILDER_SET_SCHEME_OFFSET UNITYSDK_OFFSET(0x21299610)
#define SYSTEM_URIBUILDER_GET_URI_OFFSET UNITYSDK_OFFSET(0x21299730)
#define SYSTEM_URIBUILDER_EQUALS_OFFSET UNITYSDK_OFFSET(0x21299B70)
#define SYSTEM_URIBUILDER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21299C30)
#define SYSTEM_URIBUILDER_SETFIELDSFROMURI_OFFSET UNITYSDK_OFFSET(0x21299180)
#define SYSTEM_URIBUILDER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x212997C0)

namespace System {
namespace offsets {
struct UriBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2457u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__password = 0x10u;
    static constexpr ::std::size_t kField__path = 0x18u;
    static constexpr ::std::size_t kField__fragment = 0x20u;
    static constexpr ::std::size_t kField__scheme = 0x28u;
    static constexpr ::std::size_t kField__host = 0x30u;
    static constexpr ::std::size_t kField__schemeDelimiter = 0x38u;
    static constexpr ::std::size_t kField__query = 0x40u;
    static constexpr ::std::size_t kField__username = 0x48u;
    static constexpr ::std::size_t kField__uri = 0x50u;
    static constexpr ::std::size_t kField__changed = 0x58u;
    static constexpr ::std::size_t kField__port = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21298C00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21298CA0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21299080u;
    static constexpr ::std::uintptr_t kRva_Init = 0x21298E50u;
    static constexpr ::std::uintptr_t kRva_set_Fragment = 0x212993B0u;
    static constexpr ::std::uintptr_t kRva_set_Host = 0x21299400u;
    static constexpr ::std::uintptr_t kRva_set_Path = 0x212994C0u;
    static constexpr ::std::uintptr_t kRva_get_Query = 0x212995B0u;
    static constexpr ::std::uintptr_t kRva_set_Query = 0x212995C0u;
    static constexpr ::std::uintptr_t kRva_set_Scheme = 0x21299610u;
    static constexpr ::std::uintptr_t kRva_get_Uri = 0x21299730u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21299B70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21299C30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_SetFieldsFromUri = 0x21299180u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x212997C0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UriBuilder_TypeDefinitionIndex = 2457u;
#pragma pack(push, 1)
class UriBuilder : public ::Il2CppObject {
public:
    ::System::String* _password; // 0x10
    ::System::String* _path; // 0x18
    ::System::String* _fragment; // 0x20
    ::System::String* _scheme; // 0x28
    ::System::String* _host; // 0x30
    ::System::String* _schemeDelimiter; // 0x38
    ::System::String* _query; // 0x40
    ::System::String* _username; // 0x48
    ::System::Uri* _uri; // 0x50
    ::System::Boolean _changed; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Int32 _port; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21298C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21298CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21299080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x21298E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Fragment = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Fragment { static constexpr ::std::uintptr_t rva = 0x212993B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Fragment"; using Fn = Fn_set_Fragment; };
    ::System::Void set_Fragment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_SET_FRAGMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_SET_FRAGMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Host = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Host { static constexpr ::std::uintptr_t rva = 0x21299400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Host"; using Fn = Fn_set_Host; };
    ::System::Void set_Host(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_SET_HOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_SET_HOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Path { static constexpr ::std::uintptr_t rva = 0x212994C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Path"; using Fn = Fn_set_Path; };
    ::System::Void set_Path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Query = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Query { static constexpr ::std::uintptr_t rva = 0x212995B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Query"; using Fn = Fn_get_Query; };
    ::System::String* get_Query(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_GET_QUERY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_GET_QUERY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Query = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Query { static constexpr ::std::uintptr_t rva = 0x212995C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Query"; using Fn = Fn_set_Query; };
    ::System::Void set_Query(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_SET_QUERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_SET_QUERY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Scheme = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Scheme { static constexpr ::std::uintptr_t rva = 0x21299610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Scheme"; using Fn = Fn_set_Scheme; };
    ::System::Void set_Scheme(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_SET_SCHEME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_SET_SCHEME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Uri = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uri { static constexpr ::std::uintptr_t rva = 0x21299730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uri"; using Fn = Fn_get_Uri; };
    ::System::Uri* get_Uri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_GET_URI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_GET_URI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21299B70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21299C30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_SetFieldsFromUri = ::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_SetFieldsFromUri { static constexpr ::std::uintptr_t rva = 0x21299180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFieldsFromUri"; using Fn = Fn_SetFieldsFromUri; };
    ::System::Void SetFieldsFromUri(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_SETFIELDSFROMURI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_SETFIELDSFROMURI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x212997C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIBUILDER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIBUILDER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UriBuilder) == 0x60, "UriBuilder size mismatch");
static_assert(offsetof(UriBuilder, _password) == 0x10, "UriBuilder._password offset mismatch");
static_assert(offsetof(UriBuilder, _path) == 0x18, "UriBuilder._path offset mismatch");
static_assert(offsetof(UriBuilder, _fragment) == 0x20, "UriBuilder._fragment offset mismatch");
static_assert(offsetof(UriBuilder, _scheme) == 0x28, "UriBuilder._scheme offset mismatch");
static_assert(offsetof(UriBuilder, _host) == 0x30, "UriBuilder._host offset mismatch");
static_assert(offsetof(UriBuilder, _schemeDelimiter) == 0x38, "UriBuilder._schemeDelimiter offset mismatch");
static_assert(offsetof(UriBuilder, _query) == 0x40, "UriBuilder._query offset mismatch");
static_assert(offsetof(UriBuilder, _username) == 0x48, "UriBuilder._username offset mismatch");
static_assert(offsetof(UriBuilder, _uri) == 0x50, "UriBuilder._uri offset mismatch");
static_assert(offsetof(UriBuilder, _changed) == 0x58, "UriBuilder._changed offset mismatch");
static_assert(offsetof(UriBuilder, _port) == 0x5C, "UriBuilder._port offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
