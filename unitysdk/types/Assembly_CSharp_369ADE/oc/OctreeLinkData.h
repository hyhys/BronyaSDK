#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_OCTREE_GENERATION_OCTREELINKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD4A540)

namespace RPGTools::Octree::Generation {
namespace offsets {
struct OctreeLinkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50795u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_weight = 0x18u;
    static constexpr ::std::size_t kField_localPosition = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD4A540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OctreeLinkData_TypeDefinitionIndex = 50795u;
#pragma pack(push, 1)
class OctreeLinkData : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::Single weight; // 0x18
    ::UnityEngine::Vector3 localPosition; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD4A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREELINKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREELINKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OctreeLinkData) == 0x28, "OctreeLinkData size mismatch");
static_assert(offsetof(OctreeLinkData, name) == 0x10, "OctreeLinkData.name offset mismatch");
static_assert(offsetof(OctreeLinkData, weight) == 0x18, "OctreeLinkData.weight offset mismatch");
static_assert(offsetof(OctreeLinkData, localPosition) == 0x1C, "OctreeLinkData.localPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Generation
