#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_CTOR_OFFSET UNITYSDK_OFFSET(0x20FFDE30)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_GET_HASSTRINGVALUES_OFFSET UNITYSDK_OFFSET(0x20FFF170)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x20FFDE40)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_SET_VALUES_OFFSET UNITYSDK_OFFSET(0x20FFF650)
#define SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_PARSEDTOSTRING_OFFSET UNITYSDK_OFFSET(0x20FFF0B0)

namespace System::Net::Http::Headers {
namespace offsets {
struct HttpHeaders__HeaderBucket_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3795u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomToString = 0x10u;
    static constexpr ::std::size_t kField_Parsed = 0x18u;
    static constexpr ::std::size_t kField_values = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FFDE30u;
    static constexpr ::std::uintptr_t kRva_get_HasStringValues = 0x20FFF170u;
    static constexpr ::std::uintptr_t kRva_get_Values = 0x20FFDE40u;
    static constexpr ::std::uintptr_t kRva_set_Values = 0x20FFF650u;
    static constexpr ::std::uintptr_t kRva_ParsedToString = 0x20FFF0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpHeaders__HeaderBucket_TypeDefinitionIndex = 3795u;
#pragma pack(push, 1)
class HttpHeaders__HeaderBucket : public ::Il2CppObject {
public:
    ::Il2CppObject* CustomToString; // 0x10
    ::Il2CppObject* Parsed; // 0x18
    ::Il2CppList<::System::String*>* values; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FFDE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_HasStringValues = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasStringValues { static constexpr ::std::uintptr_t rva = 0x20FFF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasStringValues"; using Fn = Fn_get_HasStringValues; };
    ::System::Boolean get_HasStringValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_GET_HASSTRINGVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_GET_HASSTRINGVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Values = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Values { static constexpr ::std::uintptr_t rva = 0x20FFDE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Values"; using Fn = Fn_get_Values; };
    ::Il2CppList<::System::String*>* get_Values(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_GET_VALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_GET_VALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Values = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_Values { static constexpr ::std::uintptr_t rva = 0x20FFF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Values"; using Fn = Fn_set_Values; };
    ::System::Void set_Values(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_SET_VALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_SET_VALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParsedToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ParsedToString { static constexpr ::std::uintptr_t rva = 0x20FFF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParsedToString"; using Fn = Fn_ParsedToString; };
    ::System::String* ParsedToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_PARSEDTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPHEADERS_HEADERBUCKET_PARSEDTOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpHeaders__HeaderBucket) == 0x28, "HttpHeaders__HeaderBucket size mismatch");
static_assert(offsetof(HttpHeaders__HeaderBucket, CustomToString) == 0x10, "HttpHeaders__HeaderBucket.CustomToString offset mismatch");
static_assert(offsetof(HttpHeaders__HeaderBucket, Parsed) == 0x18, "HttpHeaders__HeaderBucket.Parsed offset mismatch");
static_assert(offsetof(HttpHeaders__HeaderBucket, values) == 0x20, "HttpHeaders__HeaderBucket.values offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
