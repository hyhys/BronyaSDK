#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0x21337510)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct TriangulationConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40339u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_P = 0x10u;
    static constexpr ::std::size_t kField_Q = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21337510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriangulationConstraint_TypeDefinitionIndex = 40339u;
#pragma pack(push, 1)
class TriangulationConstraint : public ::Il2CppObject {
public:
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* P; // 0x10
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* Q; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21337510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriangulationConstraint) == 0x20, "TriangulationConstraint size mismatch");
static_assert(offsetof(TriangulationConstraint, P) == 0x10, "TriangulationConstraint.P offset mismatch");
static_assert(offsetof(TriangulationConstraint, Q) == 0x18, "TriangulationConstraint.Q offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
