#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OctreeNodeNativeChildren.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OctreeNodeNativeData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KIELGKDDPII_CTOR_OFFSET UNITYSDK_OFFSET(0x1C080)

namespace offsets {
struct KIELGKDDPII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50810u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIBGEDIGEOO = 0x0u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0xCu;
    static constexpr ::std::size_t kField_OGPDIJFMIHM = 0x18u;
    static constexpr ::std::size_t kField_OOBIKMCPICN = 0x1Cu;
    static constexpr ::std::size_t kField_NLDLLPECLCH = 0x20u;
    static constexpr ::std::size_t kField_FJDINLJFEMO = 0x21u;
    static constexpr ::std::size_t kField_ABBCOPGHHPD = 0x24u;
    static constexpr ::std::size_t kField_EGGCADJJJOD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1C080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIELGKDDPII_TypeDefinitionIndex = 50810u;
#pragma pack(push, 1)
struct KIELGKDDPII {
    ::UnityEngine::Vector3 AIBGEDIGEOO; // 0x0
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0xC
    ::System::Single OGPDIJFMIHM; // 0x18
    ::System::UInt32 OOBIKMCPICN; // 0x1C
    ::System::Boolean NLDLLPECLCH; // 0x20
    ::System::Boolean FJDINLJFEMO; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Int32 ABBCOPGHHPD; // 0x24
    ::RPGTools::Octree::Generation::OctreeNodeNativeChildren EGGCADJJJOD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NGLFOJKOKBH*, ::RPGTools::Octree::Generation::OctreeNodeNativeData, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NGLFOJKOKBH* a1, ::RPGTools::Octree::Generation::OctreeNodeNativeData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIELGKDDPII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGLFOJKOKBH*, ::RPGTools::Octree::Generation::OctreeNodeNativeData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIELGKDDPII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIELGKDDPII) == 0x48, "KIELGKDDPII size mismatch");
static_assert(offsetof(KIELGKDDPII, AIBGEDIGEOO) == 0x0, "KIELGKDDPII.AIBGEDIGEOO offset mismatch");
static_assert(offsetof(KIELGKDDPII, BBFOLEOPPPL) == 0xC, "KIELGKDDPII.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(KIELGKDDPII, OGPDIJFMIHM) == 0x18, "KIELGKDDPII.OGPDIJFMIHM offset mismatch");
static_assert(offsetof(KIELGKDDPII, OOBIKMCPICN) == 0x1C, "KIELGKDDPII.OOBIKMCPICN offset mismatch");
static_assert(offsetof(KIELGKDDPII, NLDLLPECLCH) == 0x20, "KIELGKDDPII.NLDLLPECLCH offset mismatch");
static_assert(offsetof(KIELGKDDPII, FJDINLJFEMO) == 0x21, "KIELGKDDPII.FJDINLJFEMO offset mismatch");
static_assert(offsetof(KIELGKDDPII, ABBCOPGHHPD) == 0x24, "KIELGKDDPII.ABBCOPGHHPD offset mismatch");
static_assert(offsetof(KIELGKDDPII, EGGCADJJJOD) == 0x28, "KIELGKDDPII.EGGCADJJJOD offset mismatch");
UNITYSDK_DIAG_POP
