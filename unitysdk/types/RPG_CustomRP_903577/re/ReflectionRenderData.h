#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/bl/BlurParam.h"
#include "unitysdk/types/RPG_CustomRP_903577/ep/EPlaneReflectionMode.h"
#include "unitysdk/types/RPG_CustomRP_903577/re/ReflectionMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Plane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_REFLECTIONRENDERDATA_RESET_OFFSET UNITYSDK_OFFSET(0x3ED2690)

namespace RPG::CustomRP {
namespace offsets {
struct ReflectionRenderData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39155u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_camera = 0x0u;
    static constexpr ::std::size_t kField_trans = 0x8u;
    static constexpr ::std::size_t kField_rt = 0x10u;
    static constexpr ::std::size_t kField_motionRTIID = 0x18u;
    static constexpr ::std::size_t kField_mvMaskRTIID = 0x1Cu;
    static constexpr ::std::size_t kField_colorRT = 0x20u;
    static constexpr ::std::size_t kField_renderScale = 0x24u;
    static constexpr ::std::size_t kField_useTAA = 0x28u;
    static constexpr ::std::size_t kField_mode = 0x2Cu;
    static constexpr ::std::size_t kField_PlaneReflectionMode = 0x30u;
    static constexpr ::std::size_t kField_PlaneBlurParam = 0x34u;
    static constexpr ::std::size_t kField_needUpdate = 0x3Cu;
    static constexpr ::std::size_t kField_planeReflection = 0x40u;
    static constexpr ::std::size_t kField_cmdBufferOnly = 0x48u;
    static constexpr ::std::size_t kField_plane = 0x4Cu;
    static constexpr ::std::size_t kField_center = 0x5Cu;
    static constexpr ::std::size_t kField_clipRange = 0x68u;
    static constexpr ::std::size_t kField_cullDistance = 0x6Cu;
    static constexpr ::std::size_t kField_viewRect = 0x70u;
    static constexpr ::std::size_t kField_reflectionST = 0x80u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x3ED2690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionRenderData_TypeDefinitionIndex = 39155u;
#pragma pack(push, 1)
struct ReflectionRenderData {
    ::UnityEngine::Camera* camera; // 0x0
    ::UnityEngine::Transform* trans; // 0x8
    ::UnityEngine::RenderTexture* rt; // 0x10
    ::System::Int32 motionRTIID; // 0x18
    ::System::Int32 mvMaskRTIID; // 0x1C
    ::System::Int32 colorRT; // 0x20
    ::System::Single renderScale; // 0x24
    ::System::Boolean useTAA; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::CustomRP::ReflectionMode mode; // 0x2C
    ::RPG::CustomRP::EPlaneReflectionMode PlaneReflectionMode; // 0x30
    ::RPG::CustomRP::BlurParam PlaneBlurParam; // 0x34
    ::System::Boolean needUpdate; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::CustomRP::IPlaneReflection* planeReflection; // 0x40
    ::System::Boolean cmdBufferOnly; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Plane plane; // 0x4C
    ::UnityEngine::Vector3 center; // 0x5C
    ::System::Single clipRange; // 0x68
    ::System::Single cullDistance; // 0x6C
    ::UnityEngine::Rect viewRect; // 0x70
    ::UnityEngine::Vector4 reflectionST; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x3ED2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_REFLECTIONRENDERDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_REFLECTIONRENDERDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionRenderData) == 0x90, "ReflectionRenderData size mismatch");
static_assert(offsetof(ReflectionRenderData, camera) == 0x0, "ReflectionRenderData.camera offset mismatch");
static_assert(offsetof(ReflectionRenderData, trans) == 0x8, "ReflectionRenderData.trans offset mismatch");
static_assert(offsetof(ReflectionRenderData, rt) == 0x10, "ReflectionRenderData.rt offset mismatch");
static_assert(offsetof(ReflectionRenderData, motionRTIID) == 0x18, "ReflectionRenderData.motionRTIID offset mismatch");
static_assert(offsetof(ReflectionRenderData, mvMaskRTIID) == 0x1C, "ReflectionRenderData.mvMaskRTIID offset mismatch");
static_assert(offsetof(ReflectionRenderData, colorRT) == 0x20, "ReflectionRenderData.colorRT offset mismatch");
static_assert(offsetof(ReflectionRenderData, renderScale) == 0x24, "ReflectionRenderData.renderScale offset mismatch");
static_assert(offsetof(ReflectionRenderData, useTAA) == 0x28, "ReflectionRenderData.useTAA offset mismatch");
static_assert(offsetof(ReflectionRenderData, mode) == 0x2C, "ReflectionRenderData.mode offset mismatch");
static_assert(offsetof(ReflectionRenderData, PlaneReflectionMode) == 0x30, "ReflectionRenderData.PlaneReflectionMode offset mismatch");
static_assert(offsetof(ReflectionRenderData, PlaneBlurParam) == 0x34, "ReflectionRenderData.PlaneBlurParam offset mismatch");
static_assert(offsetof(ReflectionRenderData, needUpdate) == 0x3C, "ReflectionRenderData.needUpdate offset mismatch");
static_assert(offsetof(ReflectionRenderData, planeReflection) == 0x40, "ReflectionRenderData.planeReflection offset mismatch");
static_assert(offsetof(ReflectionRenderData, cmdBufferOnly) == 0x48, "ReflectionRenderData.cmdBufferOnly offset mismatch");
static_assert(offsetof(ReflectionRenderData, plane) == 0x4C, "ReflectionRenderData.plane offset mismatch");
static_assert(offsetof(ReflectionRenderData, center) == 0x5C, "ReflectionRenderData.center offset mismatch");
static_assert(offsetof(ReflectionRenderData, clipRange) == 0x68, "ReflectionRenderData.clipRange offset mismatch");
static_assert(offsetof(ReflectionRenderData, cullDistance) == 0x6C, "ReflectionRenderData.cullDistance offset mismatch");
static_assert(offsetof(ReflectionRenderData, viewRect) == 0x70, "ReflectionRenderData.viewRect offset mismatch");
static_assert(offsetof(ReflectionRenderData, reflectionST) == 0x80, "ReflectionRenderData.reflectionST offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
