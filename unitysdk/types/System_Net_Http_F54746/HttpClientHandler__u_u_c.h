#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2100B1A0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x2100B1D0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_U_U_C_CREATEWEBREQUEST_B_61_0_OFFSET UNITYSDK_OFFSET(0x2100B1E0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_U_U_C_SENDASYNC_B_64_0_OFFSET UNITYSDK_OFFSET(0x2100B220)

namespace System::Net::Http {
namespace offsets {
struct HttpClientHandler__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3762u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x59C90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_64_0 = 0x59C98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_61_0 = 0x59CA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2100B1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2100B1D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateWebRequest_b_u_61_0 = 0x2100B1E0u;
    static constexpr ::std::uintptr_t kRva_m_SendAsync_b_u_64_0 = 0x2100B220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpClientHandler__u_u_c_TypeDefinitionIndex = 3762u;
#pragma pack(push, 1)
class HttpClientHandler__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::Http::HttpClientHandler__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::Net::Http::HttpClientHandler__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HttpClientHandler__u_u_c_TypeDefinitionIndex, 0x59C90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_64_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HttpClientHandler__u_u_c_TypeDefinitionIndex, 0x59C98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_61_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HttpClientHandler__u_u_c_TypeDefinitionIndex, 0x59CA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2100B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2100B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateWebRequest_b_u_61_0 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateWebRequest_b_u_61_0 { static constexpr ::std::uintptr_t rva = 0x2100B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateWebRequest>b__61_0"; using Fn = Fn_m_CreateWebRequest_b_u_61_0; };
    ::System::Boolean m_CreateWebRequest_b_u_61_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_U_U_C_CREATEWEBREQUEST_B_61_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_U_U_C_CREATEWEBREQUEST_B_61_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendAsync_b_u_64_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendAsync_b_u_64_0 { static constexpr ::std::uintptr_t rva = 0x2100B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendAsync>b__64_0"; using Fn = Fn_m_SendAsync_b_u_64_0; };
    ::System::Void m_SendAsync_b_u_64_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_U_U_C_SENDASYNC_B_64_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_U_U_C_SENDASYNC_B_64_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpClientHandler__u_u_c) == 0x10, "HttpClientHandler__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http
