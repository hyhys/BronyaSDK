#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONTNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x2132F9D0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONTNODE_GET_HASNEXT_OFFSET UNITYSDK_OFFSET(0x2132FA00)
#define UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONTNODE_GET_HASPREV_OFFSET UNITYSDK_OFFSET(0x2132FA10)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct AdvancingFrontNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40327u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Prev = 0x10u;
    static constexpr ::std::size_t kField_Triangle = 0x18u;
    static constexpr ::std::size_t kField_Next = 0x20u;
    static constexpr ::std::size_t kField_Point = 0x28u;
    static constexpr ::std::size_t kField_Value = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2132F9D0u;
    static constexpr ::std::uintptr_t kRva_get_HasNext = 0x2132FA00u;
    static constexpr ::std::uintptr_t kRva_get_HasPrev = 0x2132FA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvancingFrontNode_TypeDefinitionIndex = 40327u;
#pragma pack(push, 1)
class AdvancingFrontNode : public ::Il2CppObject {
public:
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* Prev; // 0x10
    ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* Triangle; // 0x18
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* Next; // 0x20
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* Point; // 0x28
    ::System::Double Value; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2132F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONTNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONTNODE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNext { static constexpr ::std::uintptr_t rva = 0x2132FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNext"; using Fn = Fn_get_HasNext; };
    ::System::Boolean get_HasNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONTNODE_GET_HASNEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONTNODE_GET_HASNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPrev = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPrev { static constexpr ::std::uintptr_t rva = 0x2132FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPrev"; using Fn = Fn_get_HasPrev; };
    ::System::Boolean get_HasPrev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONTNODE_GET_HASPREV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONTNODE_GET_HASPREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvancingFrontNode) == 0x38, "AdvancingFrontNode size mismatch");
static_assert(offsetof(AdvancingFrontNode, Prev) == 0x10, "AdvancingFrontNode.Prev offset mismatch");
static_assert(offsetof(AdvancingFrontNode, Triangle) == 0x18, "AdvancingFrontNode.Triangle offset mismatch");
static_assert(offsetof(AdvancingFrontNode, Next) == 0x20, "AdvancingFrontNode.Next offset mismatch");
static_assert(offsetof(AdvancingFrontNode, Point) == 0x28, "AdvancingFrontNode.Point offset mismatch");
static_assert(offsetof(AdvancingFrontNode, Value) == 0x30, "AdvancingFrontNode.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
