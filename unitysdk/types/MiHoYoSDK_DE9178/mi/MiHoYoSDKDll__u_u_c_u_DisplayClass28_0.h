#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOCLOUD_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE606F0)
#define MIHOYO_SDK_MIHOYOCLOUD_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS28_0_ONINITRESPONSE_B_0_OFFSET UNITYSDK_OFFSET(0x1DE62C50)

namespace MiHoYo::SDK::MiHoYoCloud {
namespace offsets {
struct MiHoYoSDKDll__u_u_c_u_DisplayClass28_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9258u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_response = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE606F0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitResponse_b_u_0 = 0x1DE62C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKDll__u_u_c_u_DisplayClass28_0_TypeDefinitionIndex = 9258u;
#pragma pack(push, 1)
class MiHoYoSDKDll__u_u_c_u_DisplayClass28_0 : public ::Il2CppObject {
public:
    ::System::String* response; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE606F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitResponse_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitResponse_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE62C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnInitResponse>b__0"; using Fn = Fn_m_OnInitResponse_b_u_0; };
    ::System::Void m_OnInitResponse_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS28_0_ONINITRESPONSE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS28_0_ONINITRESPONSE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKDll__u_u_c_u_DisplayClass28_0) == 0x18, "MiHoYoSDKDll__u_u_c_u_DisplayClass28_0 size mismatch");
static_assert(offsetof(MiHoYoSDKDll__u_u_c_u_DisplayClass28_0, response) == 0x10, "MiHoYoSDKDll__u_u_c_u_DisplayClass28_0.response offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MiHoYoCloud
