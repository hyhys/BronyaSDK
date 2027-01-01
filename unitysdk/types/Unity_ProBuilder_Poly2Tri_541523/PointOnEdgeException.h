#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/no/NotImplementedException.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_POINTONEDGEEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x21334D70)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct PointOnEdgeException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40335u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_B = 0x88u;
    static constexpr ::std::size_t kField_C = 0x90u;
    static constexpr ::std::size_t kField_A = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21334D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointOnEdgeException_TypeDefinitionIndex = 40335u;
#pragma pack(push, 1)
class PointOnEdgeException : public ::System::NotImplementedException {
public:
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* B; // 0x88
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* C; // 0x90
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* A; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21334D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a2, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a3, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POINTONEDGEEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POINTONEDGEEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointOnEdgeException) == 0xA0, "PointOnEdgeException size mismatch");
static_assert(offsetof(PointOnEdgeException, B) == 0x88, "PointOnEdgeException.B offset mismatch");
static_assert(offsetof(PointOnEdgeException, C) == 0x90, "PointOnEdgeException.C offset mismatch");
static_assert(offsetof(PointOnEdgeException, A) == 0x98, "PointOnEdgeException.A offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
