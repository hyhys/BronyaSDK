#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/dl/DLSSPass__CameraParameters.h"

namespace RPG::CustomRP {
namespace offsets {
struct DLSSPass__Parameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39143u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_resetHistory = 0x0u;
    static constexpr ::std::size_t kField_preExposure = 0x4u;
    static constexpr ::std::size_t kField_cameraParameters = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSPass__Parameters_TypeDefinitionIndex = 39143u;
#pragma pack(push, 1)
struct DLSSPass__Parameters {
    ::System::Boolean resetHistory; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single preExposure; // 0x4
    ::RPG::CustomRP::DLSSPass__CameraParameters cameraParameters; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSPass__Parameters) == 0x28, "DLSSPass__Parameters size mismatch");
static_assert(offsetof(DLSSPass__Parameters, resetHistory) == 0x0, "DLSSPass__Parameters.resetHistory offset mismatch");
static_assert(offsetof(DLSSPass__Parameters, preExposure) == 0x4, "DLSSPass__Parameters.preExposure offset mismatch");
static_assert(offsetof(DLSSPass__Parameters, cameraParameters) == 0x8, "DLSSPass__Parameters.cameraParameters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
