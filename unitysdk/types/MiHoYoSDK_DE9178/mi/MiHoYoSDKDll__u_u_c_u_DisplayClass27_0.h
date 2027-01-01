#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOCLOUD_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE60620)
#define MIHOYO_SDK_MIHOYOCLOUD_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS27_0_INVOKERETURN_B_0_OFFSET UNITYSDK_OFFSET(0x1DE62C40)

namespace MiHoYo::SDK::MiHoYoCloud {
namespace offsets {
struct MiHoYoSDKDll__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9257u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_r = 0x10u;
    static constexpr ::std::size_t kField_isResponse = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE60620u;
    static constexpr ::std::uintptr_t kRva_m_InvokeReturn_b_u_0 = 0x1DE62C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKDll__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 9257u;
#pragma pack(push, 1)
class MiHoYoSDKDll__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::System::String* r; // 0x10
    ::System::Boolean isResponse; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE60620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InvokeReturn_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_InvokeReturn_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE62C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InvokeReturn>b__0"; using Fn = Fn_m_InvokeReturn_b_u_0; };
    ::System::Void m_InvokeReturn_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS27_0_INVOKERETURN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_MIHOYOSDKDLL_U_U_C_U_DISPLAYCLASS27_0_INVOKERETURN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKDll__u_u_c_u_DisplayClass27_0) == 0x20, "MiHoYoSDKDll__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(MiHoYoSDKDll__u_u_c_u_DisplayClass27_0, r) == 0x10, "MiHoYoSDKDll__u_u_c_u_DisplayClass27_0.r offset mismatch");
static_assert(offsetof(MiHoYoSDKDll__u_u_c_u_DisplayClass27_0, isResponse) == 0x18, "MiHoYoSDKDll__u_u_c_u_DisplayClass27_0.isResponse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MiHoYoCloud
