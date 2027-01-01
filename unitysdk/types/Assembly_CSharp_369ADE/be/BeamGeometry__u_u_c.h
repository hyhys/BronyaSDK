#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableRenderContext.h"

#define VLB_BEAMGEOMETRY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFEE1530)
#define VLB_BEAMGEOMETRY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE1560)
#define VLB_BEAMGEOMETRY_U_U_C_GET_ONBEGINCAMERARENDERINGHANDLER_B_29_0_OFFSET UNITYSDK_OFFSET(0xFEE1570)

namespace VLB {
namespace offsets {
struct BeamGeometry__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50917u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x1F6A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1F6A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFEE1530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE1560u;
    static constexpr ::std::uintptr_t kRva__get_OnBeginCameraRenderingHandler_b_u_29_0 = 0xFEE1570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BeamGeometry__u_u_c_TypeDefinitionIndex = 50917u;
#pragma pack(push, 1)
class BeamGeometry__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BeamGeometry__u_u_c_TypeDefinitionIndex, 0x1F6A0u));
    }
    [[nodiscard]] static ::VLB::BeamGeometry__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::VLB::BeamGeometry__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BeamGeometry__u_u_c_TypeDefinitionIndex, 0x1F6A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFEE1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_OnBeginCameraRenderingHandler_b_u_29_0 = ::System::Void (*)(void*, ::VLB::BeamGeometry*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook__get_OnBeginCameraRenderingHandler_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xFEE1570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_OnBeginCameraRenderingHandler>b__29_0"; using Fn = Fn__get_OnBeginCameraRenderingHandler_b_u_29_0; };
    ::System::Void _get_OnBeginCameraRenderingHandler_b_u_29_0(::VLB::BeamGeometry* a1, ::UnityEngine::Rendering::ScriptableRenderContext a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_U_U_C_GET_ONBEGINCAMERARENDERINGHANDLER_B_29_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::VLB::BeamGeometry*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_U_U_C_GET_ONBEGINCAMERARENDERINGHANDLER_B_29_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BeamGeometry__u_u_c) == 0x10, "BeamGeometry__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace VLB
