#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_SKELETONROOTMOTIONBASE_U_U_C_U_DISPLAYCLASS78_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20ED7740)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_U_U_C_U_DISPLAYCLASS78_0_GETCONSTRAINTLASTPOSINDEX_B_0_OFFSET UNITYSDK_OFFSET(0x20ED89B0)

namespace Spine::Unity {
namespace offsets {
struct SkeletonRootMotionBase__u_u_c_u_DisplayClass78_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46928u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_constraintIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20ED7740u;
    static constexpr ::std::uintptr_t kRva_m_GetConstraintLastPosIndex_b_u_0 = 0x20ED89B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonRootMotionBase__u_u_c_u_DisplayClass78_0_TypeDefinitionIndex = 46928u;
#pragma pack(push, 1)
class SkeletonRootMotionBase__u_u_c_u_DisplayClass78_0 : public ::Il2CppObject {
public:
    ::System::Int32 constraintIndex; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20ED7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_U_U_C_U_DISPLAYCLASS78_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_U_U_C_U_DISPLAYCLASS78_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetConstraintLastPosIndex_b_u_0 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetConstraintLastPosIndex_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20ED89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetConstraintLastPosIndex>b__0"; using Fn = Fn_m_GetConstraintLastPosIndex_b_u_0; };
    ::System::Boolean m_GetConstraintLastPosIndex_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_U_U_C_U_DISPLAYCLASS78_0_GETCONSTRAINTLASTPOSINDEX_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_U_U_C_U_DISPLAYCLASS78_0_GETCONSTRAINTLASTPOSINDEX_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonRootMotionBase__u_u_c_u_DisplayClass78_0) == 0x18, "SkeletonRootMotionBase__u_u_c_u_DisplayClass78_0 size mismatch");
static_assert(offsetof(SkeletonRootMotionBase__u_u_c_u_DisplayClass78_0, constraintIndex) == 0x10, "SkeletonRootMotionBase__u_u_c_u_DisplayClass78_0.constraintIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
