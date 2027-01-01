#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8846B0)
#define HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS90_0_UPDATEPOINTS_B_0_OFFSET UNITYSDK_OFFSET(0x1D885B00)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Curve__u_u_c_u_DisplayClass90_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42020u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scales = 0x10u;
    static constexpr ::std::size_t kField_rotations = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8846B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePoints_b_u_0 = 0x1D885B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Curve__u_u_c_u_DisplayClass90_0_TypeDefinitionIndex = 42020u;
#pragma pack(push, 1)
class HEU_Curve__u_u_c_u_DisplayClass90_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector3>* scales; // 0x10
    ::Il2CppList<::UnityEngine::Vector3>* rotations; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8846B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePoints_b_u_0 = ::System::Void (*)(void*, ::HoudiniEngineUnity::CurveNodeData*, const ::MethodInfo*);
    struct Hook_m_UpdatePoints_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1D885B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdatePoints>b__0"; using Fn = Fn_m_UpdatePoints_b_u_0; };
    ::System::Void m_UpdatePoints_b_u_0(::HoudiniEngineUnity::CurveNodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS90_0_UPDATEPOINTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::CurveNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_CURVE_U_U_C_U_DISPLAYCLASS90_0_UPDATEPOINTS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Curve__u_u_c_u_DisplayClass90_0) == 0x20, "HEU_Curve__u_u_c_u_DisplayClass90_0 size mismatch");
static_assert(offsetof(HEU_Curve__u_u_c_u_DisplayClass90_0, scales) == 0x10, "HEU_Curve__u_u_c_u_DisplayClass90_0.scales offset mismatch");
static_assert(offsetof(HEU_Curve__u_u_c_u_DisplayClass90_0, rotations) == 0x18, "HEU_Curve__u_u_c_u_DisplayClass90_0.rotations offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
