#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FRAMETIMINGMANAGER_CAPTUREFRAMETIMINGS_OFFSET UNITYSDK_OFFSET(0x21594410)
#define UNITYENGINE_FRAMETIMINGMANAGER_GETLATESTTIMINGS_OFFSET UNITYSDK_OFFSET(0x21594420)

namespace UnityEngine {
namespace offsets {
struct FrameTimingManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4126u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CaptureFrameTimings = 0x21594410u;
    static constexpr ::std::uintptr_t kRva_GetLatestTimings = 0x21594420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FrameTimingManager_TypeDefinitionIndex = 4126u;
#pragma pack(push, 1)
class FrameTimingManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CaptureFrameTimings = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CaptureFrameTimings { static constexpr ::std::uintptr_t rva = 0x21594410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureFrameTimings"; using Fn = Fn_CaptureFrameTimings; };
    static ::System::Void CaptureFrameTimings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FRAMETIMINGMANAGER_CAPTUREFRAMETIMINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FRAMETIMINGMANAGER_CAPTUREFRAMETIMINGS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetLatestTimings = ::System::UInt32 (*)(::System::UInt32, ::Il2CppArray<::UnityEngine::FrameTiming>*, const ::MethodInfo*);
    struct Hook_GetLatestTimings { static constexpr ::std::uintptr_t rva = 0x21594420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLatestTimings"; using Fn = Fn_GetLatestTimings; };
    static ::System::UInt32 GetLatestTimings(::System::UInt32 a1, ::Il2CppArray<::UnityEngine::FrameTiming>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FRAMETIMINGMANAGER_GETLATESTTIMINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::Il2CppArray<::UnityEngine::FrameTiming>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FRAMETIMINGMANAGER_GETLATESTTIMINGS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FrameTimingManager) == 0x10, "FrameTimingManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
