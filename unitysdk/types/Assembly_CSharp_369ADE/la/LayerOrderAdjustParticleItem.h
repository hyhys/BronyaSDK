#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LAYERORDERADJUSTPARTICLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE769DE0)

namespace RPG::Client {
namespace offsets {
struct LayerOrderAdjustParticleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76420u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParticleSysRenderer = 0x10u;
    static constexpr ::std::size_t kField_Offset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE769DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayerOrderAdjustParticleItem_TypeDefinitionIndex = 76420u;
#pragma pack(push, 1)
class LayerOrderAdjustParticleItem : public ::Il2CppObject {
public:
    ::UnityEngine::ParticleSystemRenderer* ParticleSysRenderer; // 0x10
    ::System::Int32 Offset; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE769DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LAYERORDERADJUSTPARTICLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LAYERORDERADJUSTPARTICLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LayerOrderAdjustParticleItem) == 0x20, "LayerOrderAdjustParticleItem size mismatch");
static_assert(offsetof(LayerOrderAdjustParticleItem, ParticleSysRenderer) == 0x10, "LayerOrderAdjustParticleItem.ParticleSysRenderer offset mismatch");
static_assert(offsetof(LayerOrderAdjustParticleItem, Offset) == 0x18, "LayerOrderAdjustParticleItem.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
