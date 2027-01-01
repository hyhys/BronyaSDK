#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS108_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB979B60)
#define MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS108_0_GETREQUEST_B_0_OFFSET UNITYSDK_OFFSET(0xB97B230)
#define MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS108_0_GETREQUEST_B_1_OFFSET UNITYSDK_OFFSET(0xB97B380)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKServer__u_u_c_u_DisplayClass108_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48182u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_requestUrl = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB979B60u;
    static constexpr ::std::uintptr_t kRva_m_GetRequest_b_u_0 = 0xB97B230u;
    static constexpr ::std::uintptr_t kRva_m_GetRequest_b_u_1 = 0xB97B380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKServer__u_u_c_u_DisplayClass108_0_TypeDefinitionIndex = 48182u;
#pragma pack(push, 1)
class MiHoYoSDKServer__u_u_c_u_DisplayClass108_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::MiHoYoSDKServer* u_u_4_u_this; // 0x10
    ::Il2CppObject* callback; // 0x18
    ::System::String* requestUrl; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB979B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS108_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS108_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRequest_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetRequest_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB97B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRequest>b__0"; using Fn = Fn_m_GetRequest_b_u_0; };
    ::System::Void m_GetRequest_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS108_0_GETREQUEST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS108_0_GETREQUEST_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRequest_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRequest_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB97B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRequest>b__1"; using Fn = Fn_m_GetRequest_b_u_1; };
    ::System::Void m_GetRequest_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS108_0_GETREQUEST_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS108_0_GETREQUEST_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKServer__u_u_c_u_DisplayClass108_0) == 0x28, "MiHoYoSDKServer__u_u_c_u_DisplayClass108_0 size mismatch");
static_assert(offsetof(MiHoYoSDKServer__u_u_c_u_DisplayClass108_0, u_u_4_u_this) == 0x10, "MiHoYoSDKServer__u_u_c_u_DisplayClass108_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__u_u_c_u_DisplayClass108_0, callback) == 0x18, "MiHoYoSDKServer__u_u_c_u_DisplayClass108_0.callback offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__u_u_c_u_DisplayClass108_0, requestUrl) == 0x20, "MiHoYoSDKServer__u_u_c_u_DisplayClass108_0.requestUrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
