#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Net_Http_F54746/HttpHeaderKind.h"

#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FFA350)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_CTOR_OFFSET UNITYSDK_OFFSET(0x20FFD190)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20FF9F30)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_ADD_OFFSET UNITYSDK_OFFSET(0x20FFD250)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_ADD_OFFSET_2 UNITYSDK_OFFSET(0x20FFD2E0)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_ADDINTERNAL_OFFSET UNITYSDK_OFFSET(0x20FFD500)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_TRYADDWITHOUTVALIDATION_OFFSET UNITYSDK_OFFSET(0x20FFDE80)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_CHECKNAME_OFFSET UNITYSDK_OFFSET(0x20FFD370)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_TRYCHECKNAME_OFFSET UNITYSDK_OFFSET(0x20FFDF00)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20FFE150)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20FFE190)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_REMOVE_OFFSET UNITYSDK_OFFSET(0x20FFE1C0)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_GETSINGLEHEADERSTRING_OFFSET UNITYSDK_OFFSET(0x20FFE220)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20FFE910)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_GETALLHEADERVALUES_OFFSET UNITYSDK_OFFSET(0x20FFED90)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_GETKNOWNHEADERKIND_OFFSET UNITYSDK_OFFSET(0x20FFF190)

namespace System::Net::Http::Headers {
namespace offsets {
struct HttpHeaders_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3794u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_headers = 0x10u;
    static constexpr ::std::size_t kField_connectionclose = 0x18u;
    static constexpr ::std::size_t kField_transferEncodingChunked = 0x1Au;
    static constexpr ::std::size_t kField_HeaderKind = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_known_headers = 0x584C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FFA350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FFD190u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20FF9F30u;
    static constexpr ::std::uintptr_t kRva_Add = 0x20FFD250u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x20FFD2E0u;
    static constexpr ::std::uintptr_t kRva_AddInternal = 0x20FFD500u;
    static constexpr ::std::uintptr_t kRva_TryAddWithoutValidation = 0x20FFDE80u;
    static constexpr ::std::uintptr_t kRva_CheckName = 0x20FFD370u;
    static constexpr ::std::uintptr_t kRva_TryCheckName = 0x20FFDF00u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x20FFE150u;
    static constexpr int kSlot_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x20FFE190u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
    static constexpr ::std::uintptr_t kRva_Remove = 0x20FFE1C0u;
    static constexpr ::std::uintptr_t kRva_GetSingleHeaderString = 0x20FFE220u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20FFE910u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetAllHeaderValues = 0x20FFED90u;
    static constexpr ::std::uintptr_t kRva_GetKnownHeaderKind = 0x20FFF190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpHeaders_TypeDefinitionIndex = 3794u;
#pragma pack(push, 1)
class HttpHeaders : public ::Il2CppObject {
public:
    using HeaderBucket = ::System::Net::Http::Headers::HttpHeaders__HeaderBucket;
    using m_GetEnumerator_d_u_19 = ::System::Net::Http::Headers::HttpHeaders__m_GetEnumerator_d_u_19;
    ::Il2CppDictionary<::System::String*, ::System::Net::Http::Headers::HttpHeaders__HeaderBucket*>* headers; // 0x10
    ::std::uint8_t connectionclose[0x2]; // 0x18 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t transferEncodingChunked[0x2]; // 0x1A (opaque: System.Nullable<System.Boolean>)
    ::System::Net::Http::Headers::HttpHeaderKind HeaderKind; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Net::Http::Headers::HeaderInfo*>** StaticGet_known_headers() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Net::Http::Headers::HeaderInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(HttpHeaders_TypeDefinitionIndex, 0x584C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FFA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FFD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::Http::Headers::HttpHeaderKind, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20FF9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::Http::Headers::HttpHeaderKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Http::Headers::HttpHeaderKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x20FFD250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Add_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x20FFD2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::Void Add_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_ADD_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddInternal = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Net::Http::Headers::HeaderInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddInternal { static constexpr ::std::uintptr_t rva = 0x20FFD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInternal"; using Fn = Fn_AddInternal; };
    ::System::Boolean AddInternal(::System::String* a1, ::Il2CppObject* a2, ::System::Net::Http::Headers::HeaderInfo* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_ADDINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Net::Http::Headers::HeaderInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_ADDINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryAddWithoutValidation = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryAddWithoutValidation { static constexpr ::std::uintptr_t rva = 0x20FFDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddWithoutValidation"; using Fn = Fn_TryAddWithoutValidation; };
    ::System::Boolean TryAddWithoutValidation(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_TRYADDWITHOUTVALIDATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_TRYADDWITHOUTVALIDATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckName = ::System::Net::Http::Headers::HeaderInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckName { static constexpr ::std::uintptr_t rva = 0x20FFD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckName"; using Fn = Fn_CheckName; };
    ::System::Net::Http::Headers::HeaderInfo* CheckName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_CHECKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::Headers::HeaderInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_CHECKNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryCheckName = ::System::Boolean (*)(void*, ::System::String*, ::System::Net::Http::Headers::HeaderInfo**, const ::MethodInfo*);
    struct Hook_TryCheckName { static constexpr ::std::uintptr_t rva = 0x20FFDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCheckName"; using Fn = Fn_TryCheckName; };
    ::System::Boolean TryCheckName(::System::String* a1, ::System::Net::Http::Headers::HeaderInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_TRYCHECKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Net::Http::Headers::HeaderInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_TRYCHECKNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x20FFE150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x20FFE190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Remove = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x20FFE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Boolean Remove(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSingleHeaderString = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetSingleHeaderString { static constexpr ::std::uintptr_t rva = 0x20FFE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSingleHeaderString"; using Fn = Fn_GetSingleHeaderString; };
    static ::System::String* GetSingleHeaderString(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_GETSINGLEHEADERSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_GETSINGLEHEADERSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20FFE910u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetAllHeaderValues = ::Il2CppList<::System::String*>* (*)(void*, ::System::Net::Http::Headers::HttpHeaders__HeaderBucket*, ::System::Net::Http::Headers::HeaderInfo*, const ::MethodInfo*);
    struct Hook_GetAllHeaderValues { static constexpr ::std::uintptr_t rva = 0x20FFED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllHeaderValues"; using Fn = Fn_GetAllHeaderValues; };
    ::Il2CppList<::System::String*>* GetAllHeaderValues(::System::Net::Http::Headers::HttpHeaders__HeaderBucket* a1, ::System::Net::Http::Headers::HeaderInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_GETALLHEADERVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::System::Net::Http::Headers::HttpHeaders__HeaderBucket*, ::System::Net::Http::Headers::HeaderInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_GETALLHEADERVALUES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetKnownHeaderKind = ::System::Net::Http::Headers::HttpHeaderKind (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetKnownHeaderKind { static constexpr ::std::uintptr_t rva = 0x20FFF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKnownHeaderKind"; using Fn = Fn_GetKnownHeaderKind; };
    static ::System::Net::Http::Headers::HttpHeaderKind GetKnownHeaderKind(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_GETKNOWNHEADERKIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::Headers::HttpHeaderKind (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_GETKNOWNHEADERKIND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpHeaders) == 0x20, "HttpHeaders size mismatch");
static_assert(offsetof(HttpHeaders, headers) == 0x10, "HttpHeaders.headers offset mismatch");
static_assert(offsetof(HttpHeaders, connectionclose) == 0x18, "HttpHeaders.connectionclose offset mismatch");
static_assert(offsetof(HttpHeaders, transferEncodingChunked) == 0x1A, "HttpHeaders.transferEncodingChunked offset mismatch");
static_assert(offsetof(HttpHeaders, HeaderKind) == 0x1C, "HttpHeaders.HeaderKind offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
