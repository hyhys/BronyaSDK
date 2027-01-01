#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncGPUReadbackRequest.h"

#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC41650)
#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_U_U_C_U_DISPLAYCLASS15_0_STARTCAPTUREFRAMEANDPARAMS_B_0_OFFSET UNITYSDK_OFFSET(0x1EC41660)

namespace RPG::CustomRP {
namespace offsets {
struct FramePassCapturer__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39213u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_height = 0x10u;
    static constexpr ::std::size_t kField_readbackEnded = 0x14u;
    static constexpr ::std::size_t kField_width = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC41650u;
    static constexpr ::std::uintptr_t kRva_u_u_StartCaptureFrameAndParams_b_u_0 = 0x1EC41660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FramePassCapturer__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 39213u;
#pragma pack(push, 1)
class FramePassCapturer__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::System::Int32 height; // 0x10
    ::System::Boolean readbackEnded; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 width; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC41650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartCaptureFrameAndParams_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Rendering::AsyncGPUReadbackRequest, const ::MethodInfo*);
    struct Hook_u_u_StartCaptureFrameAndParams_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EC41660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartCaptureFrameAndParams>b__0"; using Fn = Fn_u_u_StartCaptureFrameAndParams_b_u_0; };
    ::System::Void u_u_StartCaptureFrameAndParams_b_u_0(::UnityEngine::Rendering::AsyncGPUReadbackRequest a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_U_U_C_U_DISPLAYCLASS15_0_STARTCAPTUREFRAMEANDPARAMS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::AsyncGPUReadbackRequest, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_U_U_C_U_DISPLAYCLASS15_0_STARTCAPTUREFRAMEANDPARAMS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FramePassCapturer__u_u_c_u_DisplayClass15_0) == 0x20, "FramePassCapturer__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(FramePassCapturer__u_u_c_u_DisplayClass15_0, height) == 0x10, "FramePassCapturer__u_u_c_u_DisplayClass15_0.height offset mismatch");
static_assert(offsetof(FramePassCapturer__u_u_c_u_DisplayClass15_0, readbackEnded) == 0x14, "FramePassCapturer__u_u_c_u_DisplayClass15_0.readbackEnded offset mismatch");
static_assert(offsetof(FramePassCapturer__u_u_c_u_DisplayClass15_0, width) == 0x18, "FramePassCapturer__u_u_c_u_DisplayClass15_0.width offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
