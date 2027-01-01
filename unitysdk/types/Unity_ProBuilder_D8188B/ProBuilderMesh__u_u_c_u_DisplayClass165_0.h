#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_U_DISPLAYCLASS165_0_CTOR_OFFSET UNITYSDK_OFFSET(0x213FE7C0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_U_DISPLAYCLASS165_0_GETUNUSEDTEXTUREGROUP_B_0_OFFSET UNITYSDK_OFFSET(0x214037B0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ProBuilderMesh__u_u_c_u_DisplayClass165_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46311u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_i = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213FE7C0u;
    static constexpr ::std::uintptr_t kRva_m_GetUnusedTextureGroup_b_u_0 = 0x214037B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProBuilderMesh__u_u_c_u_DisplayClass165_0_TypeDefinitionIndex = 46311u;
#pragma pack(push, 1)
class ProBuilderMesh__u_u_c_u_DisplayClass165_0 : public ::Il2CppObject {
public:
    ::System::Int32 i; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213FE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_U_DISPLAYCLASS165_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_U_DISPLAYCLASS165_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUnusedTextureGroup_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_GetUnusedTextureGroup_b_u_0 { static constexpr ::std::uintptr_t rva = 0x214037B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUnusedTextureGroup>b__0"; using Fn = Fn_m_GetUnusedTextureGroup_b_u_0; };
    ::System::Boolean m_GetUnusedTextureGroup_b_u_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_U_DISPLAYCLASS165_0_GETUNUSEDTEXTUREGROUP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_U_DISPLAYCLASS165_0_GETUNUSEDTEXTUREGROUP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProBuilderMesh__u_u_c_u_DisplayClass165_0) == 0x18, "ProBuilderMesh__u_u_c_u_DisplayClass165_0 size mismatch");
static_assert(offsetof(ProBuilderMesh__u_u_c_u_DisplayClass165_0, i) == 0x10, "ProBuilderMesh__u_u_c_u_DisplayClass165_0.i offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
