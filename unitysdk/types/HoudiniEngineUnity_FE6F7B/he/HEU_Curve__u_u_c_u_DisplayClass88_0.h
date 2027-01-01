#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D882F00)
#define HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS88_0_UPDATECURVEINPUTFORCUSTOMATTRIBUTES_B_0_OFFSET UNITYSDK_OFFSET(0x1D885430)
#define HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS88_0_UPDATECURVEINPUTFORCUSTOMATTRIBUTES_B_1_OFFSET UNITYSDK_OFFSET(0x1D8855F0)
#define HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS88_0_UPDATECURVEINPUTFORCUSTOMATTRIBUTES_B_2_OFFSET UNITYSDK_OFFSET(0x1D885940)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Curve__u_u_c_u_DisplayClass88_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42019u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rotations = 0x10u;
    static constexpr ::std::size_t kField_positions = 0x18u;
    static constexpr ::std::size_t kField_scales = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D882F00u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCurveInputForCustomAttributes_b_u_0 = 0x1D885430u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCurveInputForCustomAttributes_b_u_1 = 0x1D8855F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCurveInputForCustomAttributes_b_u_2 = 0x1D885940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Curve__u_u_c_u_DisplayClass88_0_TypeDefinitionIndex = 42019u;
#pragma pack(push, 1)
class HEU_Curve__u_u_c_u_DisplayClass88_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Quaternion>* rotations; // 0x10
    ::Il2CppList<::UnityEngine::Vector3>* positions; // 0x18
    ::Il2CppList<::UnityEngine::Vector3>* scales; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D882F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCurveInputForCustomAttributes_b_u_0 = ::System::Void (*)(void*, ::HoudiniEngineUnity::CurveNodeData*, const ::MethodInfo*);
    struct Hook_m_UpdateCurveInputForCustomAttributes_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1D885430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateCurveInputForCustomAttributes>b__0"; using Fn = Fn_m_UpdateCurveInputForCustomAttributes_b_u_0; };
    ::System::Void m_UpdateCurveInputForCustomAttributes_b_u_0(::HoudiniEngineUnity::CurveNodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS88_0_UPDATECURVEINPUTFORCUSTOMATTRIBUTES_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::CurveNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS88_0_UPDATECURVEINPUTFORCUSTOMATTRIBUTES_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateCurveInputForCustomAttributes_b_u_1 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_UpdateCurveInputForCustomAttributes_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1D8855F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateCurveInputForCustomAttributes>b__1"; using Fn = Fn_m_UpdateCurveInputForCustomAttributes_b_u_1; };
    ::System::Void m_UpdateCurveInputForCustomAttributes_b_u_1(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS88_0_UPDATECURVEINPUTFORCUSTOMATTRIBUTES_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS88_0_UPDATECURVEINPUTFORCUSTOMATTRIBUTES_B_1_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_UpdateCurveInputForCustomAttributes_b_u_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_UpdateCurveInputForCustomAttributes_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1D885940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateCurveInputForCustomAttributes>b__2"; using Fn = Fn_m_UpdateCurveInputForCustomAttributes_b_u_2; };
    ::System::Void m_UpdateCurveInputForCustomAttributes_b_u_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS88_0_UPDATECURVEINPUTFORCUSTOMATTRIBUTES_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS88_0_UPDATECURVEINPUTFORCUSTOMATTRIBUTES_B_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Curve__u_u_c_u_DisplayClass88_0) == 0x28, "HEU_Curve__u_u_c_u_DisplayClass88_0 size mismatch");
static_assert(offsetof(HEU_Curve__u_u_c_u_DisplayClass88_0, rotations) == 0x10, "HEU_Curve__u_u_c_u_DisplayClass88_0.rotations offset mismatch");
static_assert(offsetof(HEU_Curve__u_u_c_u_DisplayClass88_0, positions) == 0x18, "HEU_Curve__u_u_c_u_DisplayClass88_0.positions offset mismatch");
static_assert(offsetof(HEU_Curve__u_u_c_u_DisplayClass88_0, scales) == 0x20, "HEU_Curve__u_u_c_u_DisplayClass88_0.scales offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
