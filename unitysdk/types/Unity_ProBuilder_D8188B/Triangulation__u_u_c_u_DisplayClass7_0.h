#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x213E5650)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_U_U_C_U_DISPLAYCLASS7_0_TRIANGULATE_B_0_OFFSET UNITYSDK_OFFSET(0x213E5670)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_U_U_C_U_DISPLAYCLASS7_0_TRIANGULATE_B_1_OFFSET UNITYSDK_OFFSET(0x213E56F0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct Triangulation__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46420u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213E5650u;
    static constexpr ::std::uintptr_t kRva_m_Triangulate_b_u_0 = 0x213E5670u;
    static constexpr ::std::uintptr_t kRva_m_Triangulate_b_u_1 = 0x213E56F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Triangulation__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 46420u;
#pragma pack(push, 1)
class Triangulation__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::Int32 index; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213E5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Triangulate_b_u_0 = ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_Triangulate_b_u_0 { static constexpr ::std::uintptr_t rva = 0x213E5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Triangulate>b__0"; using Fn = Fn_m_Triangulate_b_u_0; };
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* m_Triangulate_b_u_0(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_U_U_C_U_DISPLAYCLASS7_0_TRIANGULATE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_U_U_C_U_DISPLAYCLASS7_0_TRIANGULATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Triangulate_b_u_1 = ::UnityEngine::ProBuilder::Poly2Tri::PolygonPoint* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_Triangulate_b_u_1 { static constexpr ::std::uintptr_t rva = 0x213E56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Triangulate>b__1"; using Fn = Fn_m_Triangulate_b_u_1; };
    ::UnityEngine::ProBuilder::Poly2Tri::PolygonPoint* m_Triangulate_b_u_1(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_U_U_C_U_DISPLAYCLASS7_0_TRIANGULATE_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::PolygonPoint* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_TRIANGULATION_U_U_C_U_DISPLAYCLASS7_0_TRIANGULATE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Triangulation__u_u_c_u_DisplayClass7_0) == 0x18, "Triangulation__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(Triangulation__u_u_c_u_DisplayClass7_0, index) == 0x10, "Triangulation__u_u_c_u_DisplayClass7_0.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
