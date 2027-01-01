#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_OCTREE_GENERATION_OCTREEAREADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD4A510)

namespace RPGTools::Octree::Generation {
namespace offsets {
struct OctreeAreaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50796u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_weight = 0x10u;
    static constexpr ::std::size_t kField_localPositions = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD4A510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OctreeAreaData_TypeDefinitionIndex = 50796u;
#pragma pack(push, 1)
class OctreeAreaData : public ::Il2CppObject {
public:
    ::System::Single weight; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* localPositions; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD4A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEAREADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEAREADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OctreeAreaData) == 0x20, "OctreeAreaData size mismatch");
static_assert(offsetof(OctreeAreaData, weight) == 0x10, "OctreeAreaData.weight offset mismatch");
static_assert(offsetof(OctreeAreaData, localPositions) == 0x18, "OctreeAreaData.localPositions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Generation
