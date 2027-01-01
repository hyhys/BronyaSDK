#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CameraProperties___m_CameraCullPlanes_e_u_FixedBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4747u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FixedElementField = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraProperties___m_CameraCullPlanes_e_u_FixedBuffer_TypeDefinitionIndex = 4747u;
#pragma pack(push, 1)
struct CameraProperties___m_CameraCullPlanes_e_u_FixedBuffer {
    ::System::Byte FixedElementField; // 0x0
    ::std::uint8_t _tail_pad_0x1[0x5F];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraProperties___m_CameraCullPlanes_e_u_FixedBuffer) == 0x60, "CameraProperties___m_CameraCullPlanes_e_u_FixedBuffer size mismatch");
static_assert(offsetof(CameraProperties___m_CameraCullPlanes_e_u_FixedBuffer, FixedElementField) == 0x0, "CameraProperties___m_CameraCullPlanes_e_u_FixedBuffer.FixedElementField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
