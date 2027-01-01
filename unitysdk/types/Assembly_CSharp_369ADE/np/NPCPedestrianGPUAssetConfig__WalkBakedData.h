#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_WALKBAKEDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED37D10)

namespace RPG::Client {
namespace offsets {
struct NPCPedestrianGPUAssetConfig__WalkBakedData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72400u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Walk1Curve = 0x10u;
    static constexpr ::std::size_t kField_Walk2Curve = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED37D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCPedestrianGPUAssetConfig__WalkBakedData_TypeDefinitionIndex = 72400u;
#pragma pack(push, 1)
class NPCPedestrianGPUAssetConfig__WalkBakedData : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* Walk1Curve; // 0x10
    ::UnityEngine::AnimationCurve* Walk2Curve; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED37D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_WALKBAKEDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_WALKBAKEDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCPedestrianGPUAssetConfig__WalkBakedData) == 0x20, "NPCPedestrianGPUAssetConfig__WalkBakedData size mismatch");
static_assert(offsetof(NPCPedestrianGPUAssetConfig__WalkBakedData, Walk1Curve) == 0x10, "NPCPedestrianGPUAssetConfig__WalkBakedData.Walk1Curve offset mismatch");
static_assert(offsetof(NPCPedestrianGPUAssetConfig__WalkBakedData, Walk2Curve) == 0x18, "NPCPedestrianGPUAssetConfig__WalkBakedData.Walk2Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
