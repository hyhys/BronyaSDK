#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD4B7E0)

namespace RPGTools::Octree::Generation {
namespace offsets {
struct OctreeManager__AreaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50809u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weight = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD4B7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OctreeManager__AreaData_TypeDefinitionIndex = 50809u;
#pragma pack(push, 1)
class OctreeManager__AreaData : public ::Il2CppObject {
public:
    ::System::Single Weight; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD4B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEMANAGER_AREADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OctreeManager__AreaData) == 0x18, "OctreeManager__AreaData size mismatch");
static_assert(offsetof(OctreeManager__AreaData, Weight) == 0x10, "OctreeManager__AreaData.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Generation
