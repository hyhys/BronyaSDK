#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x20FF7460)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_EXTENSIONS_OFFSET UNITYSDK_OFFSET(0x20FF5A40)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MAXAGE_OFFSET UNITYSDK_OFFSET(0x20FF5A80)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MAXAGE_OFFSET UNITYSDK_OFFSET(0x20FF5A90)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MAXSTALE_OFFSET UNITYSDK_OFFSET(0x20FF5AA0)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MAXSTALE_OFFSET UNITYSDK_OFFSET(0x20FF5AB0)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MAXSTALELIMIT_OFFSET UNITYSDK_OFFSET(0x20FF5AC0)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MAXSTALELIMIT_OFFSET UNITYSDK_OFFSET(0x20FF5AD0)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MINFRESH_OFFSET UNITYSDK_OFFSET(0x20FF5AE0)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MINFRESH_OFFSET UNITYSDK_OFFSET(0x20FF5AF0)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MUSTREVALIDATE_OFFSET UNITYSDK_OFFSET(0x20FF5B00)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MUSTREVALIDATE_OFFSET UNITYSDK_OFFSET(0x20FF5B10)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_NOCACHE_OFFSET UNITYSDK_OFFSET(0x20FF5B20)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_NOCACHE_OFFSET UNITYSDK_OFFSET(0x20FF5B30)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_NOCACHEHEADERS_OFFSET UNITYSDK_OFFSET(0x20FF5B40)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_NOSTORE_OFFSET UNITYSDK_OFFSET(0x20FF5B80)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_NOSTORE_OFFSET UNITYSDK_OFFSET(0x20FF5B90)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_NOTRANSFORM_OFFSET UNITYSDK_OFFSET(0x20FF5BA0)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_NOTRANSFORM_OFFSET UNITYSDK_OFFSET(0x20FF5BB0)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_ONLYIFCACHED_OFFSET UNITYSDK_OFFSET(0x20FF5BC0)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_ONLYIFCACHED_OFFSET UNITYSDK_OFFSET(0x20FF5BD0)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_PRIVATE_OFFSET UNITYSDK_OFFSET(0x20FF5BE0)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_PRIVATE_OFFSET UNITYSDK_OFFSET(0x20FF5BF0)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_PRIVATEHEADERS_OFFSET UNITYSDK_OFFSET(0x20FF5C00)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_PROXYREVALIDATE_OFFSET UNITYSDK_OFFSET(0x20FF5C40)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_PROXYREVALIDATE_OFFSET UNITYSDK_OFFSET(0x20FF5C50)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_PUBLIC_OFFSET UNITYSDK_OFFSET(0x20FF5C60)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_PUBLIC_OFFSET UNITYSDK_OFFSET(0x20FF5C70)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_SHAREDMAXAGE_OFFSET UNITYSDK_OFFSET(0x20FF5C80)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_SHAREDMAXAGE_OFFSET UNITYSDK_OFFSET(0x20FF5C90)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET UNITYSDK_OFFSET(0x20FF5CA0)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20FF6230)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20FF6460)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x20FF6650)
#define SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20FF7580)

namespace System::Net::Http::Headers {
namespace offsets {
struct CacheControlHeaderValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3778u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_extensions = 0x10u;
    static constexpr ::std::size_t kField_no_cache_headers = 0x18u;
    static constexpr ::std::size_t kField_private_headers = 0x20u;
    static constexpr ::std::size_t kField_m_OnlyIfCached_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Public_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_MustRevalidate_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_m_Private_k_u_BackingField = 0x2Bu;
    static constexpr ::std::size_t kField_m_SharedMaxAge_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_NoCache_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_NoTransform_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_MaxStale_k_u_BackingField = 0x42u;
    static constexpr ::std::size_t kField_m_NoStore_k_u_BackingField = 0x43u;
    static constexpr ::std::size_t kField_m_ProxyRevalidate_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_MaxAge_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MinFresh_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_MaxStaleLimit_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FF7460u;
    static constexpr ::std::uintptr_t kRva_get_Extensions = 0x20FF5A40u;
    static constexpr ::std::uintptr_t kRva_get_MaxAge = 0x20FF5A80u;
    static constexpr ::std::uintptr_t kRva_set_MaxAge = 0x20FF5A90u;
    static constexpr ::std::uintptr_t kRva_get_MaxStale = 0x20FF5AA0u;
    static constexpr ::std::uintptr_t kRva_set_MaxStale = 0x20FF5AB0u;
    static constexpr ::std::uintptr_t kRva_get_MaxStaleLimit = 0x20FF5AC0u;
    static constexpr ::std::uintptr_t kRva_set_MaxStaleLimit = 0x20FF5AD0u;
    static constexpr ::std::uintptr_t kRva_get_MinFresh = 0x20FF5AE0u;
    static constexpr ::std::uintptr_t kRva_set_MinFresh = 0x20FF5AF0u;
    static constexpr ::std::uintptr_t kRva_get_MustRevalidate = 0x20FF5B00u;
    static constexpr ::std::uintptr_t kRva_set_MustRevalidate = 0x20FF5B10u;
    static constexpr ::std::uintptr_t kRva_get_NoCache = 0x20FF5B20u;
    static constexpr ::std::uintptr_t kRva_set_NoCache = 0x20FF5B30u;
    static constexpr ::std::uintptr_t kRva_get_NoCacheHeaders = 0x20FF5B40u;
    static constexpr ::std::uintptr_t kRva_get_NoStore = 0x20FF5B80u;
    static constexpr ::std::uintptr_t kRva_set_NoStore = 0x20FF5B90u;
    static constexpr ::std::uintptr_t kRva_get_NoTransform = 0x20FF5BA0u;
    static constexpr ::std::uintptr_t kRva_set_NoTransform = 0x20FF5BB0u;
    static constexpr ::std::uintptr_t kRva_get_OnlyIfCached = 0x20FF5BC0u;
    static constexpr ::std::uintptr_t kRva_set_OnlyIfCached = 0x20FF5BD0u;
    static constexpr ::std::uintptr_t kRva_get_Private = 0x20FF5BE0u;
    static constexpr ::std::uintptr_t kRva_set_Private = 0x20FF5BF0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateHeaders = 0x20FF5C00u;
    static constexpr ::std::uintptr_t kRva_get_ProxyRevalidate = 0x20FF5C40u;
    static constexpr ::std::uintptr_t kRva_set_ProxyRevalidate = 0x20FF5C50u;
    static constexpr ::std::uintptr_t kRva_get_Public = 0x20FF5C60u;
    static constexpr ::std::uintptr_t kRva_set_Public = 0x20FF5C70u;
    static constexpr ::std::uintptr_t kRva_get_SharedMaxAge = 0x20FF5C80u;
    static constexpr ::std::uintptr_t kRva_set_SharedMaxAge = 0x20FF5C90u;
    static constexpr ::std::uintptr_t kRva_System_ICloneable_Clone = 0x20FF5CA0u;
    static constexpr int kSlot_System_ICloneable_Clone = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20FF6230u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20FF6460u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x20FF6650u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20FF7580u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CacheControlHeaderValue_TypeDefinitionIndex = 3778u;
#pragma pack(push, 1)
class CacheControlHeaderValue : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Net::Http::Headers::NameValueHeaderValue*>* extensions; // 0x10
    ::Il2CppList<::System::String*>* no_cache_headers; // 0x18
    ::Il2CppList<::System::String*>* private_headers; // 0x20
    ::System::Boolean m_OnlyIfCached_k_u_BackingField; // 0x28
    ::System::Boolean m_Public_k_u_BackingField; // 0x29
    ::System::Boolean m_MustRevalidate_k_u_BackingField; // 0x2A
    ::System::Boolean m_Private_k_u_BackingField; // 0x2B
    ::std::uint8_t _pad_0x2C[0x4];
    ::std::uint8_t m_SharedMaxAge_k_u_BackingField[0x10]; // 0x30 (opaque: System.Nullable<System.TimeSpan>)
    ::System::Boolean m_NoCache_k_u_BackingField; // 0x40
    ::System::Boolean m_NoTransform_k_u_BackingField; // 0x41
    ::System::Boolean m_MaxStale_k_u_BackingField; // 0x42
    ::System::Boolean m_NoStore_k_u_BackingField; // 0x43
    ::System::Boolean m_ProxyRevalidate_k_u_BackingField; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::std::uint8_t m_MaxAge_k_u_BackingField[0x10]; // 0x48 (opaque: System.Nullable<System.TimeSpan>)
    ::std::uint8_t m_MinFresh_k_u_BackingField[0x10]; // 0x58 (opaque: System.Nullable<System.TimeSpan>)
    ::std::uint8_t m_MaxStaleLimit_k_u_BackingField[0x10]; // 0x68 (opaque: System.Nullable<System.TimeSpan>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FF7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Extensions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Extensions { static constexpr ::std::uintptr_t rva = 0x20FF5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Extensions"; using Fn = Fn_get_Extensions; };
    ::Il2CppObject* get_Extensions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_EXTENSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_EXTENSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxAge = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxAge { static constexpr ::std::uintptr_t rva = 0x20FF5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxAge"; using Fn = Fn_get_MaxAge; };
    ::Il2CppObject* get_MaxAge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MAXAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MAXAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxAge = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MaxAge { static constexpr ::std::uintptr_t rva = 0x20FF5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxAge"; using Fn = Fn_set_MaxAge; };
    ::System::Void set_MaxAge(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MAXAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MAXAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxStale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStale { static constexpr ::std::uintptr_t rva = 0x20FF5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxStale"; using Fn = Fn_get_MaxStale; };
    ::System::Boolean get_MaxStale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MAXSTALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MAXSTALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxStale = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MaxStale { static constexpr ::std::uintptr_t rva = 0x20FF5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxStale"; using Fn = Fn_set_MaxStale; };
    ::System::Void set_MaxStale(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MAXSTALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MAXSTALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxStaleLimit = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStaleLimit { static constexpr ::std::uintptr_t rva = 0x20FF5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxStaleLimit"; using Fn = Fn_get_MaxStaleLimit; };
    ::Il2CppObject* get_MaxStaleLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MAXSTALELIMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MAXSTALELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxStaleLimit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MaxStaleLimit { static constexpr ::std::uintptr_t rva = 0x20FF5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxStaleLimit"; using Fn = Fn_set_MaxStaleLimit; };
    ::System::Void set_MaxStaleLimit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MAXSTALELIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MAXSTALELIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinFresh = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinFresh { static constexpr ::std::uintptr_t rva = 0x20FF5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinFresh"; using Fn = Fn_get_MinFresh; };
    ::Il2CppObject* get_MinFresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MINFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MINFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinFresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MinFresh { static constexpr ::std::uintptr_t rva = 0x20FF5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinFresh"; using Fn = Fn_set_MinFresh; };
    ::System::Void set_MinFresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MINFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MINFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MustRevalidate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MustRevalidate { static constexpr ::std::uintptr_t rva = 0x20FF5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MustRevalidate"; using Fn = Fn_get_MustRevalidate; };
    ::System::Boolean get_MustRevalidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MUSTREVALIDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_MUSTREVALIDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MustRevalidate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MustRevalidate { static constexpr ::std::uintptr_t rva = 0x20FF5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MustRevalidate"; using Fn = Fn_set_MustRevalidate; };
    ::System::Void set_MustRevalidate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MUSTREVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_MUSTREVALIDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NoCache = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoCache { static constexpr ::std::uintptr_t rva = 0x20FF5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoCache"; using Fn = Fn_get_NoCache; };
    ::System::Boolean get_NoCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_NOCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_NOCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NoCache = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NoCache { static constexpr ::std::uintptr_t rva = 0x20FF5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NoCache"; using Fn = Fn_set_NoCache; };
    ::System::Void set_NoCache(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_NOCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_NOCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NoCacheHeaders = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoCacheHeaders { static constexpr ::std::uintptr_t rva = 0x20FF5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoCacheHeaders"; using Fn = Fn_get_NoCacheHeaders; };
    ::Il2CppObject* get_NoCacheHeaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_NOCACHEHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_NOCACHEHEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NoStore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoStore { static constexpr ::std::uintptr_t rva = 0x20FF5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoStore"; using Fn = Fn_get_NoStore; };
    ::System::Boolean get_NoStore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_NOSTORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_NOSTORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NoStore = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NoStore { static constexpr ::std::uintptr_t rva = 0x20FF5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NoStore"; using Fn = Fn_set_NoStore; };
    ::System::Void set_NoStore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_NOSTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_NOSTORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NoTransform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoTransform { static constexpr ::std::uintptr_t rva = 0x20FF5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoTransform"; using Fn = Fn_get_NoTransform; };
    ::System::Boolean get_NoTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_NOTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_NOTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NoTransform = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NoTransform { static constexpr ::std::uintptr_t rva = 0x20FF5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NoTransform"; using Fn = Fn_set_NoTransform; };
    ::System::Void set_NoTransform(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_NOTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_NOTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnlyIfCached = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnlyIfCached { static constexpr ::std::uintptr_t rva = 0x20FF5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnlyIfCached"; using Fn = Fn_get_OnlyIfCached; };
    ::System::Boolean get_OnlyIfCached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_ONLYIFCACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_ONLYIFCACHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnlyIfCached = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_OnlyIfCached { static constexpr ::std::uintptr_t rva = 0x20FF5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnlyIfCached"; using Fn = Fn_set_OnlyIfCached; };
    ::System::Void set_OnlyIfCached(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_ONLYIFCACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_ONLYIFCACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Private = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Private { static constexpr ::std::uintptr_t rva = 0x20FF5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Private"; using Fn = Fn_get_Private; };
    ::System::Boolean get_Private(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_PRIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_PRIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Private = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Private { static constexpr ::std::uintptr_t rva = 0x20FF5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Private"; using Fn = Fn_set_Private; };
    ::System::Void set_Private(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_PRIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_PRIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateHeaders = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateHeaders { static constexpr ::std::uintptr_t rva = 0x20FF5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateHeaders"; using Fn = Fn_get_PrivateHeaders; };
    ::Il2CppObject* get_PrivateHeaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_PRIVATEHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_PRIVATEHEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProxyRevalidate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProxyRevalidate { static constexpr ::std::uintptr_t rva = 0x20FF5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProxyRevalidate"; using Fn = Fn_get_ProxyRevalidate; };
    ::System::Boolean get_ProxyRevalidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_PROXYREVALIDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_PROXYREVALIDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProxyRevalidate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ProxyRevalidate { static constexpr ::std::uintptr_t rva = 0x20FF5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProxyRevalidate"; using Fn = Fn_set_ProxyRevalidate; };
    ::System::Void set_ProxyRevalidate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_PROXYREVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_PROXYREVALIDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Public = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Public { static constexpr ::std::uintptr_t rva = 0x20FF5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Public"; using Fn = Fn_get_Public; };
    ::System::Boolean get_Public(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_PUBLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_PUBLIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Public = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Public { static constexpr ::std::uintptr_t rva = 0x20FF5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Public"; using Fn = Fn_set_Public; };
    ::System::Void set_Public(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_PUBLIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_PUBLIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SharedMaxAge = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SharedMaxAge { static constexpr ::std::uintptr_t rva = 0x20FF5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SharedMaxAge"; using Fn = Fn_get_SharedMaxAge; };
    ::Il2CppObject* get_SharedMaxAge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_SHAREDMAXAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GET_SHAREDMAXAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SharedMaxAge = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SharedMaxAge { static constexpr ::std::uintptr_t rva = 0x20FF5C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SharedMaxAge"; using Fn = Fn_set_SharedMaxAge; };
    ::System::Void set_SharedMaxAge(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_SHAREDMAXAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SET_SHAREDMAXAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_ICloneable_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_ICloneable_Clone { static constexpr ::std::uintptr_t rva = 0x20FF5CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.ICloneable.Clone"; using Fn = Fn_System_ICloneable_Clone; };
    ::Il2CppObject* System_ICloneable_Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_ICloneable_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20FF6230u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20FF6460u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::Net::Http::Headers::CacheControlHeaderValue**, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x20FF6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::Net::Http::Headers::CacheControlHeaderValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Net::Http::Headers::CacheControlHeaderValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20FF7580u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CACHECONTROLHEADERVALUE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CacheControlHeaderValue) == 0x78, "CacheControlHeaderValue size mismatch");
static_assert(offsetof(CacheControlHeaderValue, extensions) == 0x10, "CacheControlHeaderValue.extensions offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, no_cache_headers) == 0x18, "CacheControlHeaderValue.no_cache_headers offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, private_headers) == 0x20, "CacheControlHeaderValue.private_headers offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, m_OnlyIfCached_k_u_BackingField) == 0x28, "CacheControlHeaderValue.m_OnlyIfCached_k_u_BackingField offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, m_Public_k_u_BackingField) == 0x29, "CacheControlHeaderValue.m_Public_k_u_BackingField offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, m_MustRevalidate_k_u_BackingField) == 0x2A, "CacheControlHeaderValue.m_MustRevalidate_k_u_BackingField offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, m_Private_k_u_BackingField) == 0x2B, "CacheControlHeaderValue.m_Private_k_u_BackingField offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, m_SharedMaxAge_k_u_BackingField) == 0x30, "CacheControlHeaderValue.m_SharedMaxAge_k_u_BackingField offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, m_NoCache_k_u_BackingField) == 0x40, "CacheControlHeaderValue.m_NoCache_k_u_BackingField offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, m_NoTransform_k_u_BackingField) == 0x41, "CacheControlHeaderValue.m_NoTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, m_MaxStale_k_u_BackingField) == 0x42, "CacheControlHeaderValue.m_MaxStale_k_u_BackingField offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, m_NoStore_k_u_BackingField) == 0x43, "CacheControlHeaderValue.m_NoStore_k_u_BackingField offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, m_ProxyRevalidate_k_u_BackingField) == 0x44, "CacheControlHeaderValue.m_ProxyRevalidate_k_u_BackingField offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, m_MaxAge_k_u_BackingField) == 0x48, "CacheControlHeaderValue.m_MaxAge_k_u_BackingField offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, m_MinFresh_k_u_BackingField) == 0x58, "CacheControlHeaderValue.m_MinFresh_k_u_BackingField offset mismatch");
static_assert(offsetof(CacheControlHeaderValue, m_MaxStaleLimit_k_u_BackingField) == 0x68, "CacheControlHeaderValue.m_MaxStaleLimit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
