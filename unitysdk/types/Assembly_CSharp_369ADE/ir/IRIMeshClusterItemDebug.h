#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ir/IRIMeshClusterItem.h"

#define IRICLUSTERBUILDER_IRIMESHCLUSTERITEMDEBUG_CTOR_OFFSET UNITYSDK_OFFSET(0xBF35FD0)

namespace IRIClusterBuilder {
namespace offsets {
struct IRIMeshClusterItemDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49627u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_meshClusters = 0x18u;
    static constexpr ::std::size_t kField_boundsList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF35FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRIMeshClusterItemDebug_TypeDefinitionIndex = 49627u;
#pragma pack(push, 1)
class IRIMeshClusterItemDebug : public ::IRIClusterBuilder::IRIMeshClusterItem {
public:
    using MeshletBounds = ::IRIClusterBuilder::IRIMeshClusterItemDebug__MeshletBounds;
    ::Il2CppList<::UnityEngine::Mesh*>* meshClusters; // 0x18
    ::Il2CppList<::IRIClusterBuilder::IRIMeshClusterItemDebug__MeshletBounds*>* boundsList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF35FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRIMESHCLUSTERITEMDEBUG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRIMESHCLUSTERITEMDEBUG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRIMeshClusterItemDebug) == 0x28, "IRIMeshClusterItemDebug size mismatch");
static_assert(offsetof(IRIMeshClusterItemDebug, meshClusters) == 0x18, "IRIMeshClusterItemDebug.meshClusters offset mismatch");
static_assert(offsetof(IRIMeshClusterItemDebug, boundsList) == 0x20, "IRIMeshClusterItemDebug.boundsList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
