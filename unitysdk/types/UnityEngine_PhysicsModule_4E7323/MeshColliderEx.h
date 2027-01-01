#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/MeshCollider.h"

#define UNITYENGINE_MESHCOLLIDEREX_GET_MULTILAYERMASK_OFFSET UNITYSDK_OFFSET(0x2162AA70)

namespace UnityEngine {
namespace offsets {
struct MeshColliderEx_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5334u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_MultiLayerMask = 0x2162AA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshColliderEx_TypeDefinitionIndex = 5334u;
#pragma pack(push, 1)
class MeshColliderEx : public ::UnityEngine::MeshCollider {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_MultiLayerMask = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultiLayerMask { static constexpr ::std::uintptr_t rva = 0x2162AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultiLayerMask"; using Fn = Fn_get_MultiLayerMask; };
    ::System::UInt32 get_MultiLayerMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDEREX_GET_MULTILAYERMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDEREX_GET_MULTILAYERMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshColliderEx) == 0x18, "MeshColliderEx size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
