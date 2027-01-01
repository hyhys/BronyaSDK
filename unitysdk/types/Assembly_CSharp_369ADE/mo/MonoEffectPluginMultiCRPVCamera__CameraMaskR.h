#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_CAMERAMASKRENDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC08F70)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginMultiCRPVCamera__CameraMaskRender_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73259u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Renderer = 0x10u;
    static constexpr ::std::size_t kField_ScreenCornerA = 0x18u;
    static constexpr ::std::size_t kField_ScreenCornerB = 0x20u;
    static constexpr ::std::size_t kField_ScreenCornerC = 0x28u;
    static constexpr ::std::size_t kField_ScreenCornerD = 0x30u;
    static constexpr ::std::size_t kField_ScreenObject = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC08F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginMultiCRPVCamera__CameraMaskRender_TypeDefinitionIndex = 73259u;
#pragma pack(push, 1)
class MonoEffectPluginMultiCRPVCamera__CameraMaskRender : public ::Il2CppObject {
public:
    ::UnityEngine::MeshRenderer* Renderer; // 0x10
    ::UnityEngine::Transform* ScreenCornerA; // 0x18
    ::UnityEngine::Transform* ScreenCornerB; // 0x20
    ::UnityEngine::Transform* ScreenCornerC; // 0x28
    ::UnityEngine::Transform* ScreenCornerD; // 0x30
    ::UnityEngine::Transform* ScreenObject; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC08F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_CAMERAMASKRENDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_CAMERAMASKRENDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginMultiCRPVCamera__CameraMaskRender) == 0x40, "MonoEffectPluginMultiCRPVCamera__CameraMaskRender size mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera__CameraMaskRender, Renderer) == 0x10, "MonoEffectPluginMultiCRPVCamera__CameraMaskRender.Renderer offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera__CameraMaskRender, ScreenCornerA) == 0x18, "MonoEffectPluginMultiCRPVCamera__CameraMaskRender.ScreenCornerA offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera__CameraMaskRender, ScreenCornerB) == 0x20, "MonoEffectPluginMultiCRPVCamera__CameraMaskRender.ScreenCornerB offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera__CameraMaskRender, ScreenCornerC) == 0x28, "MonoEffectPluginMultiCRPVCamera__CameraMaskRender.ScreenCornerC offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera__CameraMaskRender, ScreenCornerD) == 0x30, "MonoEffectPluginMultiCRPVCamera__CameraMaskRender.ScreenCornerD offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera__CameraMaskRender, ScreenObject) == 0x38, "MonoEffectPluginMultiCRPVCamera__CameraMaskRender.ScreenObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
