#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/Collider.h"

#define UNITYENGINE_TERRAINCOLLIDER_SET_TERRAINDATA_OFFSET UNITYSDK_OFFSET(0x21649740)

namespace UnityEngine {
namespace offsets {
struct TerrainCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5857u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_set_terrainData = 0x21649740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainCollider_TypeDefinitionIndex = 5857u;
#pragma pack(push, 1)
class TerrainCollider : public ::UnityEngine::Collider {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_terrainData = ::System::Void (*)(void*, ::UnityEngine::TerrainData*, const ::MethodInfo*);
    struct Hook_set_terrainData { static constexpr ::std::uintptr_t rva = 0x21649740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_terrainData"; using Fn = Fn_set_terrainData; };
    ::System::Void set_terrainData(::UnityEngine::TerrainData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINCOLLIDER_SET_TERRAINDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TerrainData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINCOLLIDER_SET_TERRAINDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainCollider) == 0x18, "TerrainCollider size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
