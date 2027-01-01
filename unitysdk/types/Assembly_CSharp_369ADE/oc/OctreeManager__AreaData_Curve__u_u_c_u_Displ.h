#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKDIDBGBGMF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CURVE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFD4B7F0)
#define RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CURVE_U_U_C_U_DISPLAYCLASS2_0_BUILDDATA_B_0_OFFSET UNITYSDK_OFFSET(0xFD4B810)

namespace RPGTools::Octree::Generation {
namespace offsets {
struct OctreeManager__AreaData_Curve__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50807u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_math = 0x10u;
    static constexpr ::std::size_t kField_tree = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD4B7F0u;
    static constexpr ::std::uintptr_t kRva_m_BuildData_b_u_0 = 0xFD4B810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OctreeManager__AreaData_Curve__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 50807u;
#pragma pack(push, 1)
class OctreeManager__AreaData_Curve__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::BansheeGz::BGSpline::Components::BGCcMath* math; // 0x10
    ::NGLFOJKOKBH* tree; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD4B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CURVE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CURVE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildData_b_u_0 = ::UnityEngine::Vector3 (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_m_BuildData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFD4B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildData>b__0"; using Fn = Fn_m_BuildData_b_u_0; };
    ::UnityEngine::Vector3 m_BuildData_b_u_0(::FKDIDBGBGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CURVE_U_U_C_U_DISPLAYCLASS2_0_BUILDDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CURVE_U_U_C_U_DISPLAYCLASS2_0_BUILDDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OctreeManager__AreaData_Curve__u_u_c_u_DisplayClass2_0) == 0x20, "OctreeManager__AreaData_Curve__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(OctreeManager__AreaData_Curve__u_u_c_u_DisplayClass2_0, math) == 0x10, "OctreeManager__AreaData_Curve__u_u_c_u_DisplayClass2_0.math offset mismatch");
static_assert(offsetof(OctreeManager__AreaData_Curve__u_u_c_u_DisplayClass2_0, tree) == 0x18, "OctreeManager__AreaData_Curve__u_u_c_u_DisplayClass2_0.tree offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Generation
