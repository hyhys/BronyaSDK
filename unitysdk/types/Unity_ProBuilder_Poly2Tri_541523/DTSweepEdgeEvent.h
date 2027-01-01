#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPEDGEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21337720)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct DTSweepEdgeEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40333u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConstrainedEdge = 0x10u;
    static constexpr ::std::size_t kField_Right = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21337720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DTSweepEdgeEvent_TypeDefinitionIndex = 40333u;
#pragma pack(push, 1)
class DTSweepEdgeEvent : public ::Il2CppObject {
public:
    ::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint* ConstrainedEdge; // 0x10
    ::System::Boolean Right; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21337720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPEDGEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPEDGEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DTSweepEdgeEvent) == 0x20, "DTSweepEdgeEvent size mismatch");
static_assert(offsetof(DTSweepEdgeEvent, ConstrainedEdge) == 0x10, "DTSweepEdgeEvent.ConstrainedEdge offset mismatch");
static_assert(offsetof(DTSweepEdgeEvent, Right) == 0x18, "DTSweepEdgeEvent.Right offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
