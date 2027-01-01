#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HTTPMETHOD_CTOR_OFFSET UNITYSDK_OFFSET(0x2100F0B0)
#define SYSTEM_NET_HTTP_HTTPMETHOD_CCTOR_OFFSET UNITYSDK_OFFSET(0x2100F360)
#define SYSTEM_NET_HTTP_HTTPMETHOD_GET_GET_OFFSET UNITYSDK_OFFSET(0x2100F110)
#define SYSTEM_NET_HTTP_HTTPMETHOD_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x2100F170)
#define SYSTEM_NET_HTTP_HTTPMETHOD_GET_POST_OFFSET UNITYSDK_OFFSET(0x2100F180)
#define SYSTEM_NET_HTTP_HTTPMETHOD_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x2100F1E0)
#define SYSTEM_NET_HTTP_HTTPMETHOD_EQUALS_OFFSET UNITYSDK_OFFSET(0x2100F210)
#define SYSTEM_NET_HTTP_HTTPMETHOD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2100F240)
#define SYSTEM_NET_HTTP_HTTPMETHOD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2100F2C0)
#define SYSTEM_NET_HTTP_HTTPMETHOD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2100F350)

namespace System::Net::Http {
namespace offsets {
struct HttpMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3771u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_method = 0x10u;
    static constexpr ::std::uint32_t kStatic_get_method = 0x59D30u;
    static constexpr ::std::uint32_t kStatic_trace_method = 0x59D38u;
    static constexpr ::std::uint32_t kStatic_post_method = 0x59D40u;
    static constexpr ::std::uint32_t kStatic_options_method = 0x59D48u;
    static constexpr ::std::uint32_t kStatic_delete_method = 0x59D50u;
    static constexpr ::std::uint32_t kStatic_put_method = 0x59D58u;
    static constexpr ::std::uint32_t kStatic_head_method = 0x59D60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2100F0B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2100F360u;
    static constexpr ::std::uintptr_t kRva_get_Get = 0x2100F110u;
    static constexpr ::std::uintptr_t kRva_get_Method = 0x2100F170u;
    static constexpr ::std::uintptr_t kRva_get_Post = 0x2100F180u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x2100F1E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2100F210u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2100F240u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2100F2C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2100F350u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpMethod_TypeDefinitionIndex = 3771u;
#pragma pack(push, 1)
class HttpMethod : public ::Il2CppObject {
public:
    ::System::String* method; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::Http::HttpMethod** StaticGet_get_method() noexcept {
        return reinterpret_cast<::System::Net::Http::HttpMethod**>(::Il2CppClass::GetStaticFieldFromIndex(HttpMethod_TypeDefinitionIndex, 0x59D30u));
    }
    [[nodiscard]] static ::System::Net::Http::HttpMethod** StaticGet_trace_method() noexcept {
        return reinterpret_cast<::System::Net::Http::HttpMethod**>(::Il2CppClass::GetStaticFieldFromIndex(HttpMethod_TypeDefinitionIndex, 0x59D38u));
    }
    [[nodiscard]] static ::System::Net::Http::HttpMethod** StaticGet_post_method() noexcept {
        return reinterpret_cast<::System::Net::Http::HttpMethod**>(::Il2CppClass::GetStaticFieldFromIndex(HttpMethod_TypeDefinitionIndex, 0x59D40u));
    }
    [[nodiscard]] static ::System::Net::Http::HttpMethod** StaticGet_options_method() noexcept {
        return reinterpret_cast<::System::Net::Http::HttpMethod**>(::Il2CppClass::GetStaticFieldFromIndex(HttpMethod_TypeDefinitionIndex, 0x59D48u));
    }
    [[nodiscard]] static ::System::Net::Http::HttpMethod** StaticGet_delete_method() noexcept {
        return reinterpret_cast<::System::Net::Http::HttpMethod**>(::Il2CppClass::GetStaticFieldFromIndex(HttpMethod_TypeDefinitionIndex, 0x59D50u));
    }
    [[nodiscard]] static ::System::Net::Http::HttpMethod** StaticGet_put_method() noexcept {
        return reinterpret_cast<::System::Net::Http::HttpMethod**>(::Il2CppClass::GetStaticFieldFromIndex(HttpMethod_TypeDefinitionIndex, 0x59D58u));
    }
    [[nodiscard]] static ::System::Net::Http::HttpMethod** StaticGet_head_method() noexcept {
        return reinterpret_cast<::System::Net::Http::HttpMethod**>(::Il2CppClass::GetStaticFieldFromIndex(HttpMethod_TypeDefinitionIndex, 0x59D60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2100F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPMETHOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPMETHOD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2100F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPMETHOD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPMETHOD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Get = ::System::Net::Http::HttpMethod* (*)(const ::MethodInfo*);
    struct Hook_get_Get { static constexpr ::std::uintptr_t rva = 0x2100F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Get"; using Fn = Fn_get_Get; };
    static ::System::Net::Http::HttpMethod* get_Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPMETHOD_GET_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::HttpMethod* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPMETHOD_GET_GET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Method = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Method { static constexpr ::std::uintptr_t rva = 0x2100F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Method"; using Fn = Fn_get_Method; };
    ::System::String* get_Method(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPMETHOD_GET_METHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPMETHOD_GET_METHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Post = ::System::Net::Http::HttpMethod* (*)(const ::MethodInfo*);
    struct Hook_get_Post { static constexpr ::std::uintptr_t rva = 0x2100F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Post"; using Fn = Fn_get_Post; };
    static ::System::Net::Http::HttpMethod* get_Post(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPMETHOD_GET_POST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::HttpMethod* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPMETHOD_GET_POST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Net::Http::HttpMethod*, ::System::Net::Http::HttpMethod*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x2100F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Net::Http::HttpMethod* a1, ::System::Net::Http::HttpMethod* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPMETHOD_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Net::Http::HttpMethod*, ::System::Net::Http::HttpMethod*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPMETHOD_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::Net::Http::HttpMethod*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2100F210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::Net::Http::HttpMethod* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPMETHOD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::Http::HttpMethod*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPMETHOD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::System::Net::Http::HttpMethod* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2100F240u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPMETHOD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPMETHOD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2100F2C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPMETHOD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPMETHOD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2100F350u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPMETHOD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPMETHOD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpMethod) == 0x18, "HttpMethod size mismatch");
static_assert(offsetof(HttpMethod, method) == 0x10, "HttpMethod.method offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http
