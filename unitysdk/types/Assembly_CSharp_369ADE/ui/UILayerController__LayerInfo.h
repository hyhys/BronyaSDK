#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UILAYERCONTROLLER_LAYERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF813920)

namespace RPG::Client {
namespace offsets {
struct UILayerController__LayerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76418u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Layer = 0x10u;
    static constexpr ::std::size_t kField_Canvases = 0x18u;
    static constexpr ::std::size_t kField_Particles = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF813920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UILayerController__LayerInfo_TypeDefinitionIndex = 76418u;
#pragma pack(push, 1)
class UILayerController__LayerInfo : public ::Il2CppObject {
public:
    ::System::Int32 Layer; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::UnityEngine::Canvas*>* Canvases; // 0x18
    ::Il2CppList<::UnityEngine::ParticleSystemRenderer*>* Particles; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF813920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILAYERCONTROLLER_LAYERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILAYERCONTROLLER_LAYERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UILayerController__LayerInfo) == 0x28, "UILayerController__LayerInfo size mismatch");
static_assert(offsetof(UILayerController__LayerInfo, Layer) == 0x10, "UILayerController__LayerInfo.Layer offset mismatch");
static_assert(offsetof(UILayerController__LayerInfo, Canvases) == 0x18, "UILayerController__LayerInfo.Canvases offset mismatch");
static_assert(offsetof(UILayerController__LayerInfo, Particles) == 0x20, "UILayerController__LayerInfo.Particles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
