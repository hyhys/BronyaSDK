#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_RENDERING_REFLECTIONINFO_SETREFLECITONINFO_OFFSET UNITYSDK_OFFSET(0x215CBA00)

namespace UnityEngine::Rendering {
namespace offsets {
struct ReflectionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4816u;
    static constexpr ::std::size_t kSize = 0x44u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rtInstanceID = 0x0u;
    static constexpr ::std::size_t kField_motionRTIID = 0x4u;
    static constexpr ::std::size_t kField_mvMaskRTIID = 0x8u;
    static constexpr ::std::size_t kField_mode = 0xCu;
    static constexpr ::std::size_t kField_PlaneReflectionMode = 0x10u;
    static constexpr ::std::size_t kField_BlurScale = 0x14u;
    static constexpr ::std::size_t kField_Brightness = 0x18u;
    static constexpr ::std::size_t kField_PlaneReflectionScale = 0x1Cu;
    static constexpr ::std::size_t kField_ViewRect = 0x20u;
    static constexpr ::std::size_t kField_ReflectionST = 0x30u;
    static constexpr ::std::size_t kField_ReflectionCameraCmdBufferOnly = 0x40u;
    static constexpr ::std::uintptr_t kRva_SetReflecitonInfo = 0x215CBA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionInfo_TypeDefinitionIndex = 4816u;
#pragma pack(push, 1)
struct ReflectionInfo {
    ::System::Int32 rtInstanceID; // 0x0
    ::System::Int32 motionRTIID; // 0x4
    ::System::Int32 mvMaskRTIID; // 0x8
    ::System::Int32 mode; // 0xC
    ::System::Int32 PlaneReflectionMode; // 0x10
    ::System::Single BlurScale; // 0x14
    ::System::Single Brightness; // 0x18
    ::System::Single PlaneReflectionScale; // 0x1C
    ::UnityEngine::Rect ViewRect; // 0x20
    ::UnityEngine::Vector4 ReflectionST; // 0x30
    ::System::Boolean ReflectionCameraCmdBufferOnly; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetReflecitonInfo = ::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::ReflectionInfo*, const ::MethodInfo*);
    struct Hook_SetReflecitonInfo { static constexpr ::std::uintptr_t rva = 0x215CBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReflecitonInfo"; using Fn = Fn_SetReflecitonInfo; };
    static ::System::Void SetReflecitonInfo(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::ReflectionInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_REFLECTIONINFO_SETREFLECITONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::ReflectionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_REFLECTIONINFO_SETREFLECITONINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionInfo) == 0x44, "ReflectionInfo size mismatch");
static_assert(offsetof(ReflectionInfo, rtInstanceID) == 0x0, "ReflectionInfo.rtInstanceID offset mismatch");
static_assert(offsetof(ReflectionInfo, motionRTIID) == 0x4, "ReflectionInfo.motionRTIID offset mismatch");
static_assert(offsetof(ReflectionInfo, mvMaskRTIID) == 0x8, "ReflectionInfo.mvMaskRTIID offset mismatch");
static_assert(offsetof(ReflectionInfo, mode) == 0xC, "ReflectionInfo.mode offset mismatch");
static_assert(offsetof(ReflectionInfo, PlaneReflectionMode) == 0x10, "ReflectionInfo.PlaneReflectionMode offset mismatch");
static_assert(offsetof(ReflectionInfo, BlurScale) == 0x14, "ReflectionInfo.BlurScale offset mismatch");
static_assert(offsetof(ReflectionInfo, Brightness) == 0x18, "ReflectionInfo.Brightness offset mismatch");
static_assert(offsetof(ReflectionInfo, PlaneReflectionScale) == 0x1C, "ReflectionInfo.PlaneReflectionScale offset mismatch");
static_assert(offsetof(ReflectionInfo, ViewRect) == 0x20, "ReflectionInfo.ViewRect offset mismatch");
static_assert(offsetof(ReflectionInfo, ReflectionST) == 0x30, "ReflectionInfo.ReflectionST offset mismatch");
static_assert(offsetof(ReflectionInfo, ReflectionCameraCmdBufferOnly) == 0x40, "ReflectionInfo.ReflectionCameraCmdBufferOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
