#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOROTATABLEREGION3DMAP_CTOR_OFFSET UNITYSDK_OFFSET(0xEC69370)

namespace RPG::Client {
namespace offsets {
struct MonoRotatableRegion3DMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72207u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Poses = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC69370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRotatableRegion3DMap_TypeDefinitionIndex = 72207u;
#pragma pack(push, 1)
class MonoRotatableRegion3DMap : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::RPG::Client::RotatableRegionPose3DMapConfig*>* Poses; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC69370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROTATABLEREGION3DMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROTATABLEREGION3DMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRotatableRegion3DMap) == 0x20, "MonoRotatableRegion3DMap size mismatch");
static_assert(offsetof(MonoRotatableRegion3DMap, Poses) == 0x18, "MonoRotatableRegion3DMap.Poses offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
