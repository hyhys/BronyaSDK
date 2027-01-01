#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OctreeManager__AreaData.h"

#define RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD4B800)
#define RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CURVE_OOJABELIMCE_OFFSET UNITYSDK_OFFSET(0xFD4AEB0)

namespace RPGTools::Octree::Generation {
namespace offsets {
struct OctreeManager__AreaData_Curve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50806u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Curve = 0x18u;
    static constexpr ::std::size_t kField_DesiredSearchCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD4B800u;
    static constexpr ::std::uintptr_t kRva_OOJABELIMCE = 0xFD4AEB0u;
    static constexpr int kSlot_OOJABELIMCE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OctreeManager__AreaData_Curve_TypeDefinitionIndex = 50806u;
#pragma pack(push, 1)
class OctreeManager__AreaData_Curve : public ::RPGTools::Octree::Generation::OctreeManager__AreaData {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPGTools::Octree::Generation::OctreeManager__AreaData_Curve__u_u_c_u_DisplayClass2_0;
    ::BansheeGz::BGSpline::Curve::BGCurve* Curve; // 0x18
    ::System::Int32 DesiredSearchCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD4B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOJABELIMCE = ::RPGTools::Octree::Generation::OctreeAreaData* (*)(void*, ::NGLFOJKOKBH*, const ::MethodInfo*);
    struct Hook_OOJABELIMCE { static constexpr ::std::uintptr_t rva = 0xFD4AEB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OOJABELIMCE"; using Fn = Fn_OOJABELIMCE; };
    ::RPGTools::Octree::Generation::OctreeAreaData* OOJABELIMCE(::NGLFOJKOKBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CURVE_OOJABELIMCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Octree::Generation::OctreeAreaData* (*)(void*, ::NGLFOJKOKBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CURVE_OOJABELIMCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPGTools::Octree::Generation::OctreeAreaData* CallVirtual_OOJABELIMCE(::NGLFOJKOKBH* a1) {
        return ::unitysdk::invoke_virtual<::RPGTools::Octree::Generation::OctreeAreaData*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OctreeManager__AreaData_Curve) == 0x28, "OctreeManager__AreaData_Curve size mismatch");
static_assert(offsetof(OctreeManager__AreaData_Curve, Curve) == 0x18, "OctreeManager__AreaData_Curve.Curve offset mismatch");
static_assert(offsetof(OctreeManager__AreaData_Curve, DesiredSearchCount) == 0x20, "OctreeManager__AreaData_Curve.DesiredSearchCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Generation
