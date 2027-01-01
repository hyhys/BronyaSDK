#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncGPUReadbackRequest.h"

#define RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC1EEE0)
#define RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS13_0_CAPTURESCENEOUTPUTCOROUTINE_B_0_OFFSET UNITYSDK_OFFSET(0x1EC1EEF0)

namespace RPG::CustomRP {
namespace offsets {
struct CaptureScene__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39189u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_readbackEnded = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC1EEE0u;
    static constexpr ::std::uintptr_t kRva_u_u_CaptureSceneOutputCoroutine_b_u_0 = 0x1EC1EEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaptureScene__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 39189u;
#pragma pack(push, 1)
class CaptureScene__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::RPG::CustomRP::CaptureScene* u_u_4_u_this; // 0x10
    ::System::Boolean readbackEnded; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC1EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CaptureSceneOutputCoroutine_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Rendering::AsyncGPUReadbackRequest, const ::MethodInfo*);
    struct Hook_u_u_CaptureSceneOutputCoroutine_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EC1EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CaptureSceneOutputCoroutine>b__0"; using Fn = Fn_u_u_CaptureSceneOutputCoroutine_b_u_0; };
    ::System::Void u_u_CaptureSceneOutputCoroutine_b_u_0(::UnityEngine::Rendering::AsyncGPUReadbackRequest a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS13_0_CAPTURESCENEOUTPUTCOROUTINE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::AsyncGPUReadbackRequest, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS13_0_CAPTURESCENEOUTPUTCOROUTINE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaptureScene__u_u_c_u_DisplayClass13_0) == 0x20, "CaptureScene__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(CaptureScene__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x10, "CaptureScene__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CaptureScene__u_u_c_u_DisplayClass13_0, readbackEnded) == 0x18, "CaptureScene__u_u_c_u_DisplayClass13_0.readbackEnded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
