#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFE59280)
#define SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_U_U_C_U_DISPLAYCLASS9_0_TOMESHRENDER_B_0_OFFSET UNITYSDK_OFFSET(0xFE59310)

namespace ScenenLightManager {
namespace offsets {
struct MeshRenderExportData__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51080u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_mats = 0x18u;
    static constexpr ::std::size_t kField_mr = 0x20u;
    static constexpr ::std::size_t kField_counter = 0x28u;
    static constexpr ::std::size_t kField_i = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE59280u;
    static constexpr ::std::uintptr_t kRva_m_ToMeshRender_b_u_0 = 0xFE59310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshRenderExportData__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 51080u;
#pragma pack(push, 1)
class MeshRenderExportData__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Material*>* mats; // 0x18
    ::UnityEngine::MeshRenderer* mr; // 0x20
    ::System::Int32 counter; // 0x28
    ::System::Int32 i; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE59280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ToMeshRender_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_ToMeshRender_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFE59310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToMeshRender>b__0"; using Fn = Fn_m_ToMeshRender_b_u_0; };
    ::System::Void m_ToMeshRender_b_u_0(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_U_U_C_U_DISPLAYCLASS9_0_TOMESHRENDER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_MESHRENDEREXPORTDATA_U_U_C_U_DISPLAYCLASS9_0_TOMESHRENDER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshRenderExportData__u_u_c_u_DisplayClass9_0) == 0x30, "MeshRenderExportData__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(MeshRenderExportData__u_u_c_u_DisplayClass9_0, u_u_9_u_0) == 0x10, "MeshRenderExportData__u_u_c_u_DisplayClass9_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(MeshRenderExportData__u_u_c_u_DisplayClass9_0, mats) == 0x18, "MeshRenderExportData__u_u_c_u_DisplayClass9_0.mats offset mismatch");
static_assert(offsetof(MeshRenderExportData__u_u_c_u_DisplayClass9_0, mr) == 0x20, "MeshRenderExportData__u_u_c_u_DisplayClass9_0.mr offset mismatch");
static_assert(offsetof(MeshRenderExportData__u_u_c_u_DisplayClass9_0, counter) == 0x28, "MeshRenderExportData__u_u_c_u_DisplayClass9_0.counter offset mismatch");
static_assert(offsetof(MeshRenderExportData__u_u_c_u_DisplayClass9_0, i) == 0x2C, "MeshRenderExportData__u_u_c_u_DisplayClass9_0.i offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
