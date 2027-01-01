#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPMainCameraDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4811u;
    static constexpr ::std::size_t kSize = 0x8Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isInit = 0x0u;
    static constexpr ::std::size_t kField_width = 0x4u;
    static constexpr ::std::size_t kField_height = 0x8u;
    static constexpr ::std::size_t kField_pixelWidth = 0xCu;
    static constexpr ::std::size_t kField_pixelHeight = 0x10u;
    static constexpr ::std::size_t kField_fov = 0x14u;
    static constexpr ::std::size_t kField_aspect = 0x18u;
    static constexpr ::std::size_t kField_nearPlane = 0x1Cu;
    static constexpr ::std::size_t kField_farPlane = 0x20u;
    static constexpr ::std::size_t kField_forward = 0x24u;
    static constexpr ::std::size_t kField_cameraType = 0x30u;
    static constexpr ::std::size_t kField_finalRender2RT = 0x34u;
    static constexpr ::std::size_t kField_cullingMask = 0x38u;
    static constexpr ::std::size_t kField_srcID = 0x3Cu;
    static constexpr ::std::size_t kField_desID = 0x40u;
    static constexpr ::std::size_t kField_matProj = 0x44u;
    static constexpr ::std::size_t kField_m_Flag = 0x84u;
    static constexpr ::std::size_t kField_m_DebugFlag = 0x88u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPMainCameraDesc_TypeDefinitionIndex = 4811u;
#pragma pack(push, 1)
struct CRPMainCameraDesc {
    ::System::Boolean isInit; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 width; // 0x4
    ::System::Int32 height; // 0x8
    ::System::Int32 pixelWidth; // 0xC
    ::System::Int32 pixelHeight; // 0x10
    ::System::Single fov; // 0x14
    ::System::Single aspect; // 0x18
    ::System::Single nearPlane; // 0x1C
    ::System::Single farPlane; // 0x20
    ::UnityEngine::Vector3 forward; // 0x24
    ::System::Int32 cameraType; // 0x30
    ::System::Boolean finalRender2RT; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int32 cullingMask; // 0x38
    ::System::Int32 srcID; // 0x3C
    ::System::Int32 desID; // 0x40
    ::UnityEngine::Matrix4x4 matProj; // 0x44
    ::System::UInt32 m_Flag; // 0x84
    ::System::UInt32 m_DebugFlag; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPMainCameraDesc) == 0x8C, "CRPMainCameraDesc size mismatch");
static_assert(offsetof(CRPMainCameraDesc, isInit) == 0x0, "CRPMainCameraDesc.isInit offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, width) == 0x4, "CRPMainCameraDesc.width offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, height) == 0x8, "CRPMainCameraDesc.height offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, pixelWidth) == 0xC, "CRPMainCameraDesc.pixelWidth offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, pixelHeight) == 0x10, "CRPMainCameraDesc.pixelHeight offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, fov) == 0x14, "CRPMainCameraDesc.fov offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, aspect) == 0x18, "CRPMainCameraDesc.aspect offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, nearPlane) == 0x1C, "CRPMainCameraDesc.nearPlane offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, farPlane) == 0x20, "CRPMainCameraDesc.farPlane offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, forward) == 0x24, "CRPMainCameraDesc.forward offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, cameraType) == 0x30, "CRPMainCameraDesc.cameraType offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, finalRender2RT) == 0x34, "CRPMainCameraDesc.finalRender2RT offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, cullingMask) == 0x38, "CRPMainCameraDesc.cullingMask offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, srcID) == 0x3C, "CRPMainCameraDesc.srcID offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, desID) == 0x40, "CRPMainCameraDesc.desID offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, matProj) == 0x44, "CRPMainCameraDesc.matProj offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, m_Flag) == 0x84, "CRPMainCameraDesc.m_Flag offset mismatch");
static_assert(offsetof(CRPMainCameraDesc, m_DebugFlag) == 0x88, "CRPMainCameraDesc.m_DebugFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
