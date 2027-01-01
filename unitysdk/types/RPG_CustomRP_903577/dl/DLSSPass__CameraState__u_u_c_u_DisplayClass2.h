#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct DLSSPass__CameraState__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39150u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_preExposure = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSPass__CameraState__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 39150u;
#pragma pack(push, 1)
struct DLSSPass__CameraState__u_u_c_u_DisplayClass20_0 {
    ::System::Single preExposure; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSPass__CameraState__u_u_c_u_DisplayClass20_0) == 0x4, "DLSSPass__CameraState__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(DLSSPass__CameraState__u_u_c_u_DisplayClass20_0, preExposure) == 0x0, "DLSSPass__CameraState__u_u_c_u_DisplayClass20_0.preExposure offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
