#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Triangle.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x213DE5E0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_U_DISPLAYCLASS5_0_COLLECTFACEGROUPS_B_0_OFFSET UNITYSDK_OFFSET(0x213DF610)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct MeshValidation__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46414u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_triangle = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213DE5E0u;
    static constexpr ::std::uintptr_t kRva_m_CollectFaceGroups_b_u_0 = 0x213DF610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshValidation__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 46414u;
#pragma pack(push, 1)
class MeshValidation__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::UnityEngine::ProBuilder::Triangle triangle; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213DE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectFaceGroups_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Triangle, const ::MethodInfo*);
    struct Hook_m_CollectFaceGroups_b_u_0 { static constexpr ::std::uintptr_t rva = 0x213DF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CollectFaceGroups>b__0"; using Fn = Fn_m_CollectFaceGroups_b_u_0; };
    ::System::Boolean m_CollectFaceGroups_b_u_0(::UnityEngine::ProBuilder::Triangle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_U_DISPLAYCLASS5_0_COLLECTFACEGROUPS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Triangle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHVALIDATION_U_U_C_U_DISPLAYCLASS5_0_COLLECTFACEGROUPS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshValidation__u_u_c_u_DisplayClass5_0) == 0x28, "MeshValidation__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(MeshValidation__u_u_c_u_DisplayClass5_0, u_u_9_u_0) == 0x10, "MeshValidation__u_u_c_u_DisplayClass5_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(MeshValidation__u_u_c_u_DisplayClass5_0, triangle) == 0x18, "MeshValidation__u_u_c_u_DisplayClass5_0.triangle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
