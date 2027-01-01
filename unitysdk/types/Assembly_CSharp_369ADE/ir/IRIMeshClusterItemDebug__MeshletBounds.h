#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IRICLUSTERBUILDER_IRIMESHCLUSTERITEMDEBUG_MESHLETBOUNDS_CTOR_OFFSET UNITYSDK_OFFSET(0xBF36050)

namespace IRIClusterBuilder {
namespace offsets {
struct IRIMeshClusterItemDebug__MeshletBounds_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49628u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_center = 0x10u;
    static constexpr ::std::size_t kField_radius = 0x1Cu;
    static constexpr ::std::size_t kField_cone_apex = 0x20u;
    static constexpr ::std::size_t kField_cone_axis = 0x2Cu;
    static constexpr ::std::size_t kField_cone_cutoff = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF36050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRIMeshClusterItemDebug__MeshletBounds_TypeDefinitionIndex = 49628u;
#pragma pack(push, 1)
class IRIMeshClusterItemDebug__MeshletBounds : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 center; // 0x10
    ::System::Single radius; // 0x1C
    ::UnityEngine::Vector3 cone_apex; // 0x20
    ::UnityEngine::Vector3 cone_axis; // 0x2C
    ::System::Single cone_cutoff; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF36050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRIMESHCLUSTERITEMDEBUG_MESHLETBOUNDS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRIMESHCLUSTERITEMDEBUG_MESHLETBOUNDS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRIMeshClusterItemDebug__MeshletBounds) == 0x40, "IRIMeshClusterItemDebug__MeshletBounds size mismatch");
static_assert(offsetof(IRIMeshClusterItemDebug__MeshletBounds, center) == 0x10, "IRIMeshClusterItemDebug__MeshletBounds.center offset mismatch");
static_assert(offsetof(IRIMeshClusterItemDebug__MeshletBounds, radius) == 0x1C, "IRIMeshClusterItemDebug__MeshletBounds.radius offset mismatch");
static_assert(offsetof(IRIMeshClusterItemDebug__MeshletBounds, cone_apex) == 0x20, "IRIMeshClusterItemDebug__MeshletBounds.cone_apex offset mismatch");
static_assert(offsetof(IRIMeshClusterItemDebug__MeshletBounds, cone_axis) == 0x2C, "IRIMeshClusterItemDebug__MeshletBounds.cone_axis offset mismatch");
static_assert(offsetof(IRIMeshClusterItemDebug__MeshletBounds, cone_cutoff) == 0x38, "IRIMeshClusterItemDebug__MeshletBounds.cone_cutoff offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
