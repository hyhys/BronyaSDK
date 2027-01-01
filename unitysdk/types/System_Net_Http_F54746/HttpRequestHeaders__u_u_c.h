#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x21000200)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x21000230)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_GET_CONNECTIONCLOSE_B_19_0_OFFSET UNITYSDK_OFFSET(0x21000240)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_GET_CONNECTIONKEEPALIVE_B_22_0_OFFSET UNITYSDK_OFFSET(0x21000260)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_GET_EXPECTCONTINUE_B_29_0_OFFSET UNITYSDK_OFFSET(0x21000280)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_GET_TRANSFERENCODINGCHUNKED_B_71_0_OFFSET UNITYSDK_OFFSET(0x210002B0)

namespace System::Net::Http::Headers {
namespace offsets {
struct HttpRequestHeaders__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3798u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x58650u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x58658u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_71_0 = 0x58660u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x58668u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x58670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21000200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21000230u;
    static constexpr ::std::uintptr_t kRva__get_ConnectionClose_b_u_19_0 = 0x21000240u;
    static constexpr ::std::uintptr_t kRva__get_ConnectionKeepAlive_b_u_22_0 = 0x21000260u;
    static constexpr ::std::uintptr_t kRva__get_ExpectContinue_b_u_29_0 = 0x21000280u;
    static constexpr ::std::uintptr_t kRva__get_TransferEncodingChunked_b_u_71_0 = 0x210002B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpRequestHeaders__u_u_c_TypeDefinitionIndex = 3798u;
#pragma pack(push, 1)
class HttpRequestHeaders__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HttpRequestHeaders__u_u_c_TypeDefinitionIndex, 0x58650u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HttpRequestHeaders__u_u_c_TypeDefinitionIndex, 0x58658u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_71_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HttpRequestHeaders__u_u_c_TypeDefinitionIndex, 0x58660u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HttpRequestHeaders__u_u_c_TypeDefinitionIndex, 0x58668u));
    }
    [[nodiscard]] static ::System::Net::Http::Headers::HttpRequestHeaders__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::Net::Http::Headers::HttpRequestHeaders__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HttpRequestHeaders__u_u_c_TypeDefinitionIndex, 0x58670u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21000200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21000230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ConnectionClose_b_u_19_0 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__get_ConnectionClose_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x21000240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ConnectionClose>b__19_0"; using Fn = Fn__get_ConnectionClose_b_u_19_0; };
    ::System::Boolean _get_ConnectionClose_b_u_19_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_GET_CONNECTIONCLOSE_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_GET_CONNECTIONCLOSE_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_ConnectionKeepAlive_b_u_22_0 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__get_ConnectionKeepAlive_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x21000260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ConnectionKeepAlive>b__22_0"; using Fn = Fn__get_ConnectionKeepAlive_b_u_22_0; };
    ::System::Boolean _get_ConnectionKeepAlive_b_u_22_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_GET_CONNECTIONKEEPALIVE_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_GET_CONNECTIONKEEPALIVE_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_ExpectContinue_b_u_29_0 = ::System::Boolean (*)(void*, ::System::Net::Http::Headers::TransferCodingHeaderValue*, const ::MethodInfo*);
    struct Hook__get_ExpectContinue_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0x21000280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ExpectContinue>b__29_0"; using Fn = Fn__get_ExpectContinue_b_u_29_0; };
    ::System::Boolean _get_ExpectContinue_b_u_29_0(::System::Net::Http::Headers::TransferCodingHeaderValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_GET_EXPECTCONTINUE_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::Http::Headers::TransferCodingHeaderValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_GET_EXPECTCONTINUE_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_TransferEncodingChunked_b_u_71_0 = ::System::Boolean (*)(void*, ::System::Net::Http::Headers::TransferCodingHeaderValue*, const ::MethodInfo*);
    struct Hook__get_TransferEncodingChunked_b_u_71_0 { static constexpr ::std::uintptr_t rva = 0x210002B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_TransferEncodingChunked>b__71_0"; using Fn = Fn__get_TransferEncodingChunked_b_u_71_0; };
    ::System::Boolean _get_TransferEncodingChunked_b_u_71_0(::System::Net::Http::Headers::TransferCodingHeaderValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_GET_TRANSFERENCODINGCHUNKED_B_71_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::Http::Headers::TransferCodingHeaderValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_U_U_C_GET_TRANSFERENCODINGCHUNKED_B_71_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpRequestHeaders__u_u_c) == 0x10, "HttpRequestHeaders__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
