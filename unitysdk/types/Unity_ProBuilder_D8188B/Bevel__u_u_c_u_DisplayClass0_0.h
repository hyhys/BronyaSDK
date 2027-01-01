#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x213B1270)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_0_BEVELEDGES_B_7_OFFSET UNITYSDK_OFFSET(0x213B3FE0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_0_BEVELEDGES_B_8_OFFSET UNITYSDK_OFFSET(0x213B4030)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct Bevel__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46382u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ignore = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_7 = 0x18u;
    static constexpr ::std::size_t kField_sharedIndexes = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_8 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213B1270u;
    static constexpr ::std::uintptr_t kRva_m_BevelEdges_b_u_7 = 0x213B3FE0u;
    static constexpr ::std::uintptr_t kRva_m_BevelEdges_b_u_8 = 0x213B4030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Bevel__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 46382u;
#pragma pack(push, 1)
class Bevel__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::UnityEngine::ProBuilder::Face*, ::Il2CppList<::System::Int32>*>* ignore; // 0x10
    ::Il2CppObject* u_u_9_u_7; // 0x18
    ::Il2CppArray<::UnityEngine::ProBuilder::SharedVertex*>* sharedIndexes; // 0x20
    ::Il2CppObject* u_u_9_u_8; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213B1270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BevelEdges_b_u_7 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_BevelEdges_b_u_7 { static constexpr ::std::uintptr_t rva = 0x213B3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BevelEdges>b__7"; using Fn = Fn_m_BevelEdges_b_u_7; };
    ::System::Int32 m_BevelEdges_b_u_7(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_0_BEVELEDGES_B_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_0_BEVELEDGES_B_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BevelEdges_b_u_8 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_BevelEdges_b_u_8 { static constexpr ::std::uintptr_t rva = 0x213B4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BevelEdges>b__8"; using Fn = Fn_m_BevelEdges_b_u_8; };
    ::System::Int32 m_BevelEdges_b_u_8(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_0_BEVELEDGES_B_8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_U_U_C_U_DISPLAYCLASS0_0_BEVELEDGES_B_8_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Bevel__u_u_c_u_DisplayClass0_0) == 0x30, "Bevel__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(Bevel__u_u_c_u_DisplayClass0_0, ignore) == 0x10, "Bevel__u_u_c_u_DisplayClass0_0.ignore offset mismatch");
static_assert(offsetof(Bevel__u_u_c_u_DisplayClass0_0, u_u_9_u_7) == 0x18, "Bevel__u_u_c_u_DisplayClass0_0.u_u_9_u_7 offset mismatch");
static_assert(offsetof(Bevel__u_u_c_u_DisplayClass0_0, sharedIndexes) == 0x20, "Bevel__u_u_c_u_DisplayClass0_0.sharedIndexes offset mismatch");
static_assert(offsetof(Bevel__u_u_c_u_DisplayClass0_0, u_u_9_u_8) == 0x28, "Bevel__u_u_c_u_DisplayClass0_0.u_u_9_u_8 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
