#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/ClusterMeshLodInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ir/IRIMeshClusterItem.h"

#define IRICLUSTERBUILDER_IRIMESHCLUSTERITEMRUNTIME_CTOR_OFFSET UNITYSDK_OFFSET(0xBF36060)

namespace IRIClusterBuilder {
namespace offsets {
struct IRIMeshClusterItemRuntime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49629u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mesh = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF36060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRIMeshClusterItemRuntime_TypeDefinitionIndex = 49629u;
#pragma pack(push, 1)
class IRIMeshClusterItemRuntime : public ::IRIClusterBuilder::IRIMeshClusterItem {
public:
    ::IRI2::ClusterMeshLodInfo Mesh; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF36060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRIMESHCLUSTERITEMRUNTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRIMESHCLUSTERITEMRUNTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRIMeshClusterItemRuntime) == 0x30, "IRIMeshClusterItemRuntime size mismatch");
static_assert(offsetof(IRIMeshClusterItemRuntime, Mesh) == 0x18, "IRIMeshClusterItemRuntime.Mesh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
