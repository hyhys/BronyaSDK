#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE5D680)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_U_U_C_U_DISPLAYCLASS13_0_ONGETPIPEDATA_B_0_OFFSET UNITYSDK_OFFSET(0x1DE5E230)

namespace MiHoYo::SDK::MiHoYoCloud {
namespace offsets {
struct CloudPipe__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9267u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dataString = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE5D680u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPipeData_b_u_0 = 0x1DE5E230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloudPipe__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 9267u;
#pragma pack(push, 1)
class CloudPipe__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::System::String* dataString; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE5D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetPipeData_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGetPipeData_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE5E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGetPipeData>b__0"; using Fn = Fn_m_OnGetPipeData_b_u_0; };
    ::System::Void m_OnGetPipeData_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_U_U_C_U_DISPLAYCLASS13_0_ONGETPIPEDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_U_U_C_U_DISPLAYCLASS13_0_ONGETPIPEDATA_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloudPipe__u_u_c_u_DisplayClass13_0) == 0x18, "CloudPipe__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(CloudPipe__u_u_c_u_DisplayClass13_0, dataString) == 0x10, "CloudPipe__u_u_c_u_DisplayClass13_0.dataString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MiHoYoCloud
