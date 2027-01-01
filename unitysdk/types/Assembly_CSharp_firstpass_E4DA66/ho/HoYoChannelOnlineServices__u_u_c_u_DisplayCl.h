#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB936920)
#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS11_0_ONRESOLVEPRIVILEGECALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xB937350)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelOnlineServices__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48399u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_jsonResponse = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_resultCode = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB936920u;
    static constexpr ::std::uintptr_t kRva_m_OnResolvePrivilegeCallback_b_u_0 = 0xB937350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelOnlineServices__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 48399u;
#pragma pack(push, 1)
class HoYoChannelOnlineServices__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::System::String* jsonResponse; // 0x10
    ::Il2CppObject* callback; // 0x18
    ::System::Int32 resultCode; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB936920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnResolvePrivilegeCallback_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnResolvePrivilegeCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB937350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnResolvePrivilegeCallback>b__0"; using Fn = Fn_m_OnResolvePrivilegeCallback_b_u_0; };
    ::System::Void m_OnResolvePrivilegeCallback_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS11_0_ONRESOLVEPRIVILEGECALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_U_U_C_U_DISPLAYCLASS11_0_ONRESOLVEPRIVILEGECALLBACK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelOnlineServices__u_u_c_u_DisplayClass11_0) == 0x28, "HoYoChannelOnlineServices__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(HoYoChannelOnlineServices__u_u_c_u_DisplayClass11_0, jsonResponse) == 0x10, "HoYoChannelOnlineServices__u_u_c_u_DisplayClass11_0.jsonResponse offset mismatch");
static_assert(offsetof(HoYoChannelOnlineServices__u_u_c_u_DisplayClass11_0, callback) == 0x18, "HoYoChannelOnlineServices__u_u_c_u_DisplayClass11_0.callback offset mismatch");
static_assert(offsetof(HoYoChannelOnlineServices__u_u_c_u_DisplayClass11_0, resultCode) == 0x20, "HoYoChannelOnlineServices__u_u_c_u_DisplayClass11_0.resultCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
