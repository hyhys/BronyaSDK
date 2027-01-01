#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0x213CB130)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_U_U_C_U_DISPLAYCLASS25_0_GETFACELOOP_B_0_OFFSET UNITYSDK_OFFSET(0x213CC180)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct ElementSelection__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46398u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_face = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213CB130u;
    static constexpr ::std::uintptr_t kRva_m_GetFaceLoop_b_u_0 = 0x213CC180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElementSelection__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 46398u;
#pragma pack(push, 1)
class ElementSelection__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::UnityEngine::ProBuilder::Face* face; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213CB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFaceLoop_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*);
    struct Hook_m_GetFaceLoop_b_u_0 { static constexpr ::std::uintptr_t rva = 0x213CC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFaceLoop>b__0"; using Fn = Fn_m_GetFaceLoop_b_u_0; };
    ::System::Boolean m_GetFaceLoop_b_u_0(::UnityEngine::ProBuilder::WingedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_U_U_C_U_DISPLAYCLASS25_0_GETFACELOOP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_ELEMENTSELECTION_U_U_C_U_DISPLAYCLASS25_0_GETFACELOOP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElementSelection__u_u_c_u_DisplayClass25_0) == 0x18, "ElementSelection__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(ElementSelection__u_u_c_u_DisplayClass25_0, face) == 0x10, "ElementSelection__u_u_c_u_DisplayClass25_0.face offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
