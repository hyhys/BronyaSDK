#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"

#define UNITYENGINE_PROBUILDER_EDGEUTILITY_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x2137F900)
#define UNITYENGINE_PROBUILDER_EDGEUTILITY_U_U_C_U_DISPLAYCLASS0_0_GETSHAREDVERTEXHANDLEEDGES_B_0_OFFSET UNITYSDK_OFFSET(0x21380DA0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct EdgeUtility__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46258u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mesh = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2137F900u;
    static constexpr ::std::uintptr_t kRva_m_GetSharedVertexHandleEdges_b_u_0 = 0x21380DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EdgeUtility__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 46258u;
#pragma pack(push, 1)
class EdgeUtility__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::UnityEngine::ProBuilder::ProBuilderMesh* mesh; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2137F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_EDGEUTILITY_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_EDGEUTILITY_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSharedVertexHandleEdges_b_u_0 = ::UnityEngine::ProBuilder::Edge (*)(void*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_m_GetSharedVertexHandleEdges_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21380DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSharedVertexHandleEdges>b__0"; using Fn = Fn_m_GetSharedVertexHandleEdges_b_u_0; };
    ::UnityEngine::ProBuilder::Edge m_GetSharedVertexHandleEdges_b_u_0(::UnityEngine::ProBuilder::Edge a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_EDGEUTILITY_U_U_C_U_DISPLAYCLASS0_0_GETSHAREDVERTEXHANDLEEDGES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Edge (*)(void*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_EDGEUTILITY_U_U_C_U_DISPLAYCLASS0_0_GETSHAREDVERTEXHANDLEEDGES_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EdgeUtility__u_u_c_u_DisplayClass0_0) == 0x18, "EdgeUtility__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(EdgeUtility__u_u_c_u_DisplayClass0_0, mesh) == 0x10, "EdgeUtility__u_u_c_u_DisplayClass0_0.mesh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
