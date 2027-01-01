#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D87BE80)
#define HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS60_0_GETALLPOINTS_B_0_OFFSET UNITYSDK_OFFSET(0x1D885180)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Curve__u_u_c_u_DisplayClass60_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42017u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_points = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D87BE80u;
    static constexpr ::std::uintptr_t kRva_m_GetAllPoints_b_u_0 = 0x1D885180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Curve__u_u_c_u_DisplayClass60_0_TypeDefinitionIndex = 42017u;
#pragma pack(push, 1)
class HEU_Curve__u_u_c_u_DisplayClass60_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector3>* points; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D87BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllPoints_b_u_0 = ::System::Void (*)(void*, ::HoudiniEngineUnity::CurveNodeData*, const ::MethodInfo*);
    struct Hook_m_GetAllPoints_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1D885180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllPoints>b__0"; using Fn = Fn_m_GetAllPoints_b_u_0; };
    ::System::Void m_GetAllPoints_b_u_0(::HoudiniEngineUnity::CurveNodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS60_0_GETALLPOINTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::CurveNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS60_0_GETALLPOINTS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Curve__u_u_c_u_DisplayClass60_0) == 0x18, "HEU_Curve__u_u_c_u_DisplayClass60_0 size mismatch");
static_assert(offsetof(HEU_Curve__u_u_c_u_DisplayClass60_0, points) == 0x10, "HEU_Curve__u_u_c_u_DisplayClass60_0.points offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
