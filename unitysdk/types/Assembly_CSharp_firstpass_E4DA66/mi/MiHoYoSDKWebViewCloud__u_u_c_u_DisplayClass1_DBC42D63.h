#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKWEBVIEWCLOUD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB98BB10)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWCLOUD_U_U_C_U_DISPLAYCLASS14_0_CALLREMOTEFUNCTION_B_0_OFFSET UNITYSDK_OFFSET(0xB98D060)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKWebViewCloud__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48453u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_result = 0x10u;
    static constexpr ::std::size_t kField_isResponse = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB98BB10u;
    static constexpr ::std::uintptr_t kRva_m_CallRemoteFunction_b_u_0 = 0xB98D060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKWebViewCloud__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 48453u;
#pragma pack(push, 1)
class MiHoYoSDKWebViewCloud__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::System::String* result; // 0x10
    ::System::Boolean isResponse; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB98BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWCLOUD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWCLOUD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CallRemoteFunction_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CallRemoteFunction_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB98D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CallRemoteFunction>b__0"; using Fn = Fn_m_CallRemoteFunction_b_u_0; };
    ::System::Void m_CallRemoteFunction_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWCLOUD_U_U_C_U_DISPLAYCLASS14_0_CALLREMOTEFUNCTION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWCLOUD_U_U_C_U_DISPLAYCLASS14_0_CALLREMOTEFUNCTION_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKWebViewCloud__u_u_c_u_DisplayClass14_0) == 0x20, "MiHoYoSDKWebViewCloud__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(MiHoYoSDKWebViewCloud__u_u_c_u_DisplayClass14_0, result) == 0x10, "MiHoYoSDKWebViewCloud__u_u_c_u_DisplayClass14_0.result offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewCloud__u_u_c_u_DisplayClass14_0, isResponse) == 0x18, "MiHoYoSDKWebViewCloud__u_u_c_u_DisplayClass14_0.isResponse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
