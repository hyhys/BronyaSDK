#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VRVulkanTextureData_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40868u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_nImage = 0x0u;
    static constexpr ::std::size_t kField_m_pDevice = 0x8u;
    static constexpr ::std::size_t kField_m_pPhysicalDevice = 0x10u;
    static constexpr ::std::size_t kField_m_pInstance = 0x18u;
    static constexpr ::std::size_t kField_m_pQueue = 0x20u;
    static constexpr ::std::size_t kField_m_nQueueFamilyIndex = 0x28u;
    static constexpr ::std::size_t kField_m_nWidth = 0x2Cu;
    static constexpr ::std::size_t kField_m_nHeight = 0x30u;
    static constexpr ::std::size_t kField_m_nFormat = 0x34u;
    static constexpr ::std::size_t kField_m_nSampleCount = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VRVulkanTextureData_t_TypeDefinitionIndex = 40868u;
#pragma pack(push, 1)
struct VRVulkanTextureData_t {
    ::System::UInt64 m_nImage; // 0x0
    ::System::IntPtr m_pDevice; // 0x8
    ::System::IntPtr m_pPhysicalDevice; // 0x10
    ::System::IntPtr m_pInstance; // 0x18
    ::System::IntPtr m_pQueue; // 0x20
    ::System::UInt32 m_nQueueFamilyIndex; // 0x28
    ::System::UInt32 m_nWidth; // 0x2C
    ::System::UInt32 m_nHeight; // 0x30
    ::System::UInt32 m_nFormat; // 0x34
    ::System::UInt32 m_nSampleCount; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VRVulkanTextureData_t) == 0x40, "VRVulkanTextureData_t size mismatch");
static_assert(offsetof(VRVulkanTextureData_t, m_nImage) == 0x0, "VRVulkanTextureData_t.m_nImage offset mismatch");
static_assert(offsetof(VRVulkanTextureData_t, m_pDevice) == 0x8, "VRVulkanTextureData_t.m_pDevice offset mismatch");
static_assert(offsetof(VRVulkanTextureData_t, m_pPhysicalDevice) == 0x10, "VRVulkanTextureData_t.m_pPhysicalDevice offset mismatch");
static_assert(offsetof(VRVulkanTextureData_t, m_pInstance) == 0x18, "VRVulkanTextureData_t.m_pInstance offset mismatch");
static_assert(offsetof(VRVulkanTextureData_t, m_pQueue) == 0x20, "VRVulkanTextureData_t.m_pQueue offset mismatch");
static_assert(offsetof(VRVulkanTextureData_t, m_nQueueFamilyIndex) == 0x28, "VRVulkanTextureData_t.m_nQueueFamilyIndex offset mismatch");
static_assert(offsetof(VRVulkanTextureData_t, m_nWidth) == 0x2C, "VRVulkanTextureData_t.m_nWidth offset mismatch");
static_assert(offsetof(VRVulkanTextureData_t, m_nHeight) == 0x30, "VRVulkanTextureData_t.m_nHeight offset mismatch");
static_assert(offsetof(VRVulkanTextureData_t, m_nFormat) == 0x34, "VRVulkanTextureData_t.m_nFormat offset mismatch");
static_assert(offsetof(VRVulkanTextureData_t, m_nSampleCount) == 0x38, "VRVulkanTextureData_t.m_nSampleCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
