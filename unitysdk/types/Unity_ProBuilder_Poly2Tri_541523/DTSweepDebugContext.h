#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_Poly2Tri_541523/TriangulationDebugContext.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_PRIMARYTRIANGLE_OFFSET UNITYSDK_OFFSET(0x213330A0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_SECONDARYTRIANGLE_OFFSET UNITYSDK_OFFSET(0x21335480)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_ACTIVEPOINT_OFFSET UNITYSDK_OFFSET(0x213380F0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_ACTIVENODE_OFFSET UNITYSDK_OFFSET(0x21331B80)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_ACTIVECONSTRAINT_OFFSET UNITYSDK_OFFSET(0x21330BC0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0x21338140)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct DTSweepDebugContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40332u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__activeNode = 0x18u;
    static constexpr ::std::size_t kField__activePoint = 0x20u;
    static constexpr ::std::size_t kField__primaryTriangle = 0x28u;
    static constexpr ::std::size_t kField__activeConstraint = 0x30u;
    static constexpr ::std::size_t kField__secondaryTriangle = 0x38u;
    static constexpr ::std::uintptr_t kRva_set_PrimaryTriangle = 0x213330A0u;
    static constexpr ::std::uintptr_t kRva_set_SecondaryTriangle = 0x21335480u;
    static constexpr ::std::uintptr_t kRva_set_ActivePoint = 0x213380F0u;
    static constexpr ::std::uintptr_t kRva_set_ActiveNode = 0x21331B80u;
    static constexpr ::std::uintptr_t kRva_set_ActiveConstraint = 0x21330BC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21338140u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DTSweepDebugContext_TypeDefinitionIndex = 40332u;
#pragma pack(push, 1)
class DTSweepDebugContext : public ::UnityEngine::ProBuilder::Poly2Tri::TriangulationDebugContext {
public:
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* _activeNode; // 0x18
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* _activePoint; // 0x20
    ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* _primaryTriangle; // 0x28
    ::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint* _activeConstraint; // 0x30
    ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* _secondaryTriangle; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_PrimaryTriangle = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*);
    struct Hook_set_PrimaryTriangle { static constexpr ::std::uintptr_t rva = 0x213330A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrimaryTriangle"; using Fn = Fn_set_PrimaryTriangle; };
    ::System::Void set_PrimaryTriangle(::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_PRIMARYTRIANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_PRIMARYTRIANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_SecondaryTriangle = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*);
    struct Hook_set_SecondaryTriangle { static constexpr ::std::uintptr_t rva = 0x21335480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SecondaryTriangle"; using Fn = Fn_set_SecondaryTriangle; };
    ::System::Void set_SecondaryTriangle(::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_SECONDARYTRIANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_SECONDARYTRIANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ActivePoint = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_set_ActivePoint { static constexpr ::std::uintptr_t rva = 0x213380F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivePoint"; using Fn = Fn_set_ActivePoint; };
    ::System::Void set_ActivePoint(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_ACTIVEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_ACTIVEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ActiveNode = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, const ::MethodInfo*);
    struct Hook_set_ActiveNode { static constexpr ::std::uintptr_t rva = 0x21331B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveNode"; using Fn = Fn_set_ActiveNode; };
    ::System::Void set_ActiveNode(::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_ACTIVENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_ACTIVENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ActiveConstraint = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint*, const ::MethodInfo*);
    struct Hook_set_ActiveConstraint { static constexpr ::std::uintptr_t rva = 0x21330BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveConstraint"; using Fn = Fn_set_ActiveConstraint; };
    ::System::Void set_ActiveConstraint(::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_ACTIVECONSTRAINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_SET_ACTIVECONSTRAINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21338140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPDEBUGCONTEXT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DTSweepDebugContext) == 0x40, "DTSweepDebugContext size mismatch");
static_assert(offsetof(DTSweepDebugContext, _activeNode) == 0x18, "DTSweepDebugContext._activeNode offset mismatch");
static_assert(offsetof(DTSweepDebugContext, _activePoint) == 0x20, "DTSweepDebugContext._activePoint offset mismatch");
static_assert(offsetof(DTSweepDebugContext, _primaryTriangle) == 0x28, "DTSweepDebugContext._primaryTriangle offset mismatch");
static_assert(offsetof(DTSweepDebugContext, _activeConstraint) == 0x30, "DTSweepDebugContext._activeConstraint offset mismatch");
static_assert(offsetof(DTSweepDebugContext, _secondaryTriangle) == 0x38, "DTSweepDebugContext._secondaryTriangle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
