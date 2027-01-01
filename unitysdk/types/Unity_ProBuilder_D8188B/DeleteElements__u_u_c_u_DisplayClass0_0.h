#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x213C1780)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_DELETEVERTICES_B_0_OFFSET UNITYSDK_OFFSET(0x213C3740)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_DELETEVERTICES_B_1_OFFSET UNITYSDK_OFFSET(0x213C37B0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_DELETEVERTICES_B_2_OFFSET UNITYSDK_OFFSET(0x213C37F0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_DELETEVERTICES_B_3_OFFSET UNITYSDK_OFFSET(0x213C3860)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct DeleteElements__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46394u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sorted = 0x10u;
    static constexpr ::std::size_t kField_offset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213C1780u;
    static constexpr ::std::uintptr_t kRva_m_DeleteVertices_b_u_0 = 0x213C3740u;
    static constexpr ::std::uintptr_t kRva_m_DeleteVertices_b_u_1 = 0x213C37B0u;
    static constexpr ::std::uintptr_t kRva_m_DeleteVertices_b_u_2 = 0x213C37F0u;
    static constexpr ::std::uintptr_t kRva_m_DeleteVertices_b_u_3 = 0x213C3860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeleteElements__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 46394u;
#pragma pack(push, 1)
class DeleteElements__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* sorted; // 0x10
    ::Il2CppArray<::System::Int32>* offset; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213C1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeleteVertices_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DeleteVertices_b_u_0 { static constexpr ::std::uintptr_t rva = 0x213C3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DeleteVertices>b__0"; using Fn = Fn_m_DeleteVertices_b_u_0; };
    ::System::Boolean m_DeleteVertices_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_DELETEVERTICES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_DELETEVERTICES_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DeleteVertices_b_u_1 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DeleteVertices_b_u_1 { static constexpr ::std::uintptr_t rva = 0x213C37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DeleteVertices>b__1"; using Fn = Fn_m_DeleteVertices_b_u_1; };
    ::Il2CppObject* m_DeleteVertices_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_DELETEVERTICES_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_DELETEVERTICES_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DeleteVertices_b_u_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DeleteVertices_b_u_2 { static constexpr ::std::uintptr_t rva = 0x213C37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DeleteVertices>b__2"; using Fn = Fn_m_DeleteVertices_b_u_2; };
    ::System::Boolean m_DeleteVertices_b_u_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_DELETEVERTICES_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_DELETEVERTICES_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DeleteVertices_b_u_3 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DeleteVertices_b_u_3 { static constexpr ::std::uintptr_t rva = 0x213C3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DeleteVertices>b__3"; using Fn = Fn_m_DeleteVertices_b_u_3; };
    ::Il2CppObject* m_DeleteVertices_b_u_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_DELETEVERTICES_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_DELETEELEMENTS_U_U_C_U_DISPLAYCLASS0_0_DELETEVERTICES_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeleteElements__u_u_c_u_DisplayClass0_0) == 0x20, "DeleteElements__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(DeleteElements__u_u_c_u_DisplayClass0_0, sorted) == 0x10, "DeleteElements__u_u_c_u_DisplayClass0_0.sorted offset mismatch");
static_assert(offsetof(DeleteElements__u_u_c_u_DisplayClass0_0, offset) == 0x18, "DeleteElements__u_u_c_u_DisplayClass0_0.offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
