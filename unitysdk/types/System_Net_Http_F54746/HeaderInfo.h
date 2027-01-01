#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Net_Http_F54746/HttpHeaderKind.h"

#define SYSTEM_NET_HTTP_HEADERS_HEADERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x20FF9D10)
#define SYSTEM_NET_HTTP_HEADERS_HEADERINFO_CREATECOLLECTION_OFFSET UNITYSDK_OFFSET(0x20FF9D20)
#define SYSTEM_NET_HTTP_HEADERS_HEADERINFO_GET_CUSTOMTOSTRING_OFFSET UNITYSDK_OFFSET(0x20FF9DC0)
#define SYSTEM_NET_HTTP_HEADERS_HEADERINFO_SET_CUSTOMTOSTRING_OFFSET UNITYSDK_OFFSET(0x20FF9DD0)
#define SYSTEM_NET_HTTP_HEADERS_HEADERINFO_GET_SEPARATOR_OFFSET UNITYSDK_OFFSET(0x20FF9DE0)

namespace System::Net::Http::Headers {
namespace offsets {
struct HeaderInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3788u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_m_CustomToString_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_AllowsMany = 0x20u;
    static constexpr ::std::size_t kField_HeaderKind = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FF9D10u;
    static constexpr ::std::uintptr_t kRva_CreateCollection = 0x20FF9D20u;
    static constexpr ::std::uintptr_t kRva_get_CustomToString = 0x20FF9DC0u;
    static constexpr ::std::uintptr_t kRva_set_CustomToString = 0x20FF9DD0u;
    static constexpr ::std::uintptr_t kRva_get_Separator = 0x20FF9DE0u;
    static constexpr int kSlot_get_Separator = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeaderInfo_TypeDefinitionIndex = 3788u;
#pragma pack(push, 1)
class HeaderInfo : public ::Il2CppObject {
public:
    using HeaderTypeInfo_2 = ::System::Net::Http::Headers::HeaderInfo__HeaderTypeInfo_2;
    using CollectionHeaderTypeInfo_2 = ::System::Net::Http::Headers::HeaderInfo__CollectionHeaderTypeInfo_2;
    ::System::String* Name; // 0x10
    ::Il2CppObject* m_CustomToString_k_u_BackingField; // 0x18
    ::System::Boolean AllowsMany; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Net::Http::Headers::HttpHeaderKind HeaderKind; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Net::Http::Headers::HttpHeaderKind, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FF9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Net::Http::Headers::HttpHeaderKind a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HEADERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Net::Http::Headers::HttpHeaderKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HEADERINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateCollection = ::Il2CppObject* (*)(void*, ::System::Net::Http::Headers::HttpHeaders*, const ::MethodInfo*);
    struct Hook_CreateCollection { static constexpr ::std::uintptr_t rva = 0x20FF9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCollection"; using Fn = Fn_CreateCollection; };
    ::Il2CppObject* CreateCollection(::System::Net::Http::Headers::HttpHeaders* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HEADERINFO_CREATECOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Net::Http::Headers::HttpHeaders*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HEADERINFO_CREATECOLLECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomToString = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomToString { static constexpr ::std::uintptr_t rva = 0x20FF9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomToString"; using Fn = Fn_get_CustomToString; };
    ::Il2CppObject* get_CustomToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HEADERINFO_GET_CUSTOMTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HEADERINFO_GET_CUSTOMTOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomToString = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CustomToString { static constexpr ::std::uintptr_t rva = 0x20FF9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomToString"; using Fn = Fn_set_CustomToString; };
    ::System::Void set_CustomToString(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HEADERINFO_SET_CUSTOMTOSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HEADERINFO_SET_CUSTOMTOSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Separator = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Separator { static constexpr ::std::uintptr_t rva = 0x20FF9DE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Separator"; using Fn = Fn_get_Separator; };
    ::System::String* get_Separator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HEADERINFO_GET_SEPARATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HEADERINFO_GET_SEPARATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Separator() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeaderInfo) == 0x28, "HeaderInfo size mismatch");
static_assert(offsetof(HeaderInfo, Name) == 0x10, "HeaderInfo.Name offset mismatch");
static_assert(offsetof(HeaderInfo, m_CustomToString_k_u_BackingField) == 0x18, "HeaderInfo.m_CustomToString_k_u_BackingField offset mismatch");
static_assert(offsetof(HeaderInfo, AllowsMany) == 0x20, "HeaderInfo.AllowsMany offset mismatch");
static_assert(offsetof(HeaderInfo, HeaderKind) == 0x24, "HeaderInfo.HeaderKind offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
