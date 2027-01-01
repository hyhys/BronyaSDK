#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct D3D12TextureData_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40869u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_pResource = 0x0u;
    static constexpr ::std::size_t kField_m_pCommandQueue = 0x8u;
    static constexpr ::std::size_t kField_m_nNodeMask = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t D3D12TextureData_t_TypeDefinitionIndex = 40869u;
#pragma pack(push, 1)
struct D3D12TextureData_t {
    ::System::IntPtr m_pResource; // 0x0
    ::System::IntPtr m_pCommandQueue; // 0x8
    ::System::UInt32 m_nNodeMask; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(D3D12TextureData_t) == 0x18, "D3D12TextureData_t size mismatch");
static_assert(offsetof(D3D12TextureData_t, m_pResource) == 0x0, "D3D12TextureData_t.m_pResource offset mismatch");
static_assert(offsetof(D3D12TextureData_t, m_pCommandQueue) == 0x8, "D3D12TextureData_t.m_pCommandQueue offset mismatch");
static_assert(offsetof(D3D12TextureData_t, m_nNodeMask) == 0x10, "D3D12TextureData_t.m_nNodeMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
