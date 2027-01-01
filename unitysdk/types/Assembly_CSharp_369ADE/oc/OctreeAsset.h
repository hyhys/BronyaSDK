#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPGTOOLS_OCTREE_GENERATION_OCTREEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xFD4A520)

namespace RPGTools::Octree::Generation {
namespace offsets {
struct OctreeAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50793u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TreeData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD4A520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OctreeAsset_TypeDefinitionIndex = 50793u;
#pragma pack(push, 1)
class OctreeAsset : public ::UnityEngine::ScriptableObject {
public:
    ::RPGTools::Octree::Generation::OctreeData* TreeData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD4A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OctreeAsset) == 0x20, "OctreeAsset size mismatch");
static_assert(offsetof(OctreeAsset, TreeData) == 0x18, "OctreeAsset.TreeData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Generation
