#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/gy/GyroType.h"

#define MIHOYO_SDK_CLOUD_CLOUDPIPE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBE7250)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_U_U_C_U_DISPLAYCLASS7_0_ONSENSOR_B_0_OFFSET UNITYSDK_OFFSET(0x1DBE8040)

namespace MiHoYo::SDK::Cloud {
namespace offsets {
struct CloudPipe__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9002u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::size_t kField_gyroType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBE7250u;
    static constexpr ::std::uintptr_t kRva_m_OnSensor_b_u_0 = 0x1DBE8040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloudPipe__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 9002u;
#pragma pack(push, 1)
class CloudPipe__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* data; // 0x10
    ::WeLing::SDK::GyroType gyroType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBE7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_CLOUDPIPE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_CLOUDPIPE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSensor_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSensor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBE8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnSensor>b__0"; using Fn = Fn_m_OnSensor_b_u_0; };
    ::System::Void m_OnSensor_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_CLOUDPIPE_U_U_C_U_DISPLAYCLASS7_0_ONSENSOR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_CLOUDPIPE_U_U_C_U_DISPLAYCLASS7_0_ONSENSOR_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloudPipe__u_u_c_u_DisplayClass7_0) == 0x20, "CloudPipe__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(CloudPipe__u_u_c_u_DisplayClass7_0, data) == 0x10, "CloudPipe__u_u_c_u_DisplayClass7_0.data offset mismatch");
static_assert(offsetof(CloudPipe__u_u_c_u_DisplayClass7_0, gyroType) == 0x18, "CloudPipe__u_u_c_u_DisplayClass7_0.gyroType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Cloud
