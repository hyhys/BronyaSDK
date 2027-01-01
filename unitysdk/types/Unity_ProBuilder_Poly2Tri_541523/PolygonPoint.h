#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_Poly2Tri_541523/TriangulationPoint.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_POLYGONPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x2133A6E0)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct PolygonPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40324u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2133A6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolygonPoint_TypeDefinitionIndex = 40324u;
#pragma pack(push, 1)
class PolygonPoint : public ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Double, ::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2133A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Double a1, ::System::Double a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_POLYGONPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_POLYGONPOINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolygonPoint) == 0x30, "PolygonPoint size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
