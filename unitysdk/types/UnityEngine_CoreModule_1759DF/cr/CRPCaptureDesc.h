#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_CRPCAPTUREDESC_SETCAPTURE_OFFSET UNITYSDK_OFFSET(0x215C4B50)
#define UNITYENGINE_RENDERING_CRPCAPTUREDESC_UPDATECAPTURE_OFFSET UNITYSDK_OFFSET(0x215C4B60)

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPCaptureDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4836u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_count = 0x0u;
    static constexpr ::std::size_t kField_captureType = 0x4u;
    static constexpr ::std::size_t kField_cameraType = 0x8u;
    static constexpr ::std::size_t kField_opType = 0xCu;
    static constexpr ::std::uintptr_t kRva_SetCapture = 0x215C4B50u;
    static constexpr ::std::uintptr_t kRva_UpdateCapture = 0x215C4B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCaptureDesc_TypeDefinitionIndex = 4836u;
#pragma pack(push, 1)
struct CRPCaptureDesc {
    ::System::Int32 count; // 0x0
    ::System::Int32 captureType; // 0x4
    ::System::Int32 cameraType; // 0x8
    ::System::Int32 opType; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetCapture = ::System::Void (*)(::UnityEngine::Rendering::CRPCaptureDesc*, const ::MethodInfo*);
    struct Hook_SetCapture { static constexpr ::std::uintptr_t rva = 0x215C4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCapture"; using Fn = Fn_SetCapture; };
    static ::System::Void SetCapture(::UnityEngine::Rendering::CRPCaptureDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPCAPTUREDESC_SETCAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CRPCaptureDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPCAPTUREDESC_SETCAPTURE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateCapture = ::System::Void (*)(::UnityEngine::Rendering::CRPCaptureDesc*, const ::MethodInfo*);
    struct Hook_UpdateCapture { static constexpr ::std::uintptr_t rva = 0x215C4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCapture"; using Fn = Fn_UpdateCapture; };
    static ::System::Void UpdateCapture(::UnityEngine::Rendering::CRPCaptureDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPCAPTUREDESC_UPDATECAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CRPCaptureDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPCAPTUREDESC_UPDATECAPTURE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCaptureDesc) == 0x10, "CRPCaptureDesc size mismatch");
static_assert(offsetof(CRPCaptureDesc, count) == 0x0, "CRPCaptureDesc.count offset mismatch");
static_assert(offsetof(CRPCaptureDesc, captureType) == 0x4, "CRPCaptureDesc.captureType offset mismatch");
static_assert(offsetof(CRPCaptureDesc, cameraType) == 0x8, "CRPCaptureDesc.cameraType offset mismatch");
static_assert(offsetof(CRPCaptureDesc, opType) == 0xC, "CRPCaptureDesc.opType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
