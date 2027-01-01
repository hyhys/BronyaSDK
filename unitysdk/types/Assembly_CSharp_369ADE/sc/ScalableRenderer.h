#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowCastingMode.h"

#define RPG_CLIENT_SCALABLERENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xF4B7390)
#define RPG_CLIENT_SCALABLERENDERER_GET_MATERIALPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0xF4B7310)
#define RPG_CLIENT_SCALABLERENDERER_SET_MATERIALPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0xF4B7380)

namespace RPG::Client {
namespace offsets {
struct ScalableRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73487u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RendererPackages = 0x30u;
    static constexpr ::std::size_t kField_Bounds = 0x38u;
    static constexpr ::std::size_t kField_CastShadows = 0x50u;
    static constexpr ::std::size_t kField_ReceiveShadows = 0x54u;
    static constexpr ::std::size_t kField_Camera = 0x58u;
    static constexpr ::std::size_t kField_IDGFNFGGDOL = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4B7390u;
    static constexpr ::std::uintptr_t kRva_get_MaterialPropertyBlock = 0xF4B7310u;
    static constexpr ::std::uintptr_t kRva_set_MaterialPropertyBlock = 0xF4B7380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScalableRenderer_TypeDefinitionIndex = 73487u;
#pragma pack(push, 1)
class ScalableRenderer : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::RPG::Client::ScalableRendererBehavior__RendererPackage*>* RendererPackages; // 0x30
    ::UnityEngine::Bounds Bounds; // 0x38
    ::UnityEngine::Rendering::ShadowCastingMode CastShadows; // 0x50
    ::System::Boolean ReceiveShadows; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::UnityEngine::Camera* Camera; // 0x58
    ::UnityEngine::MaterialPropertyBlock* IDGFNFGGDOL; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4B7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCALABLERENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCALABLERENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaterialPropertyBlock = ::UnityEngine::MaterialPropertyBlock* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialPropertyBlock { static constexpr ::std::uintptr_t rva = 0xF4B7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialPropertyBlock"; using Fn = Fn_get_MaterialPropertyBlock; };
    ::UnityEngine::MaterialPropertyBlock* get_MaterialPropertyBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCALABLERENDERER_GET_MATERIALPROPERTYBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MaterialPropertyBlock* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCALABLERENDERER_GET_MATERIALPROPERTYBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaterialPropertyBlock = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_set_MaterialPropertyBlock { static constexpr ::std::uintptr_t rva = 0xF4B7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaterialPropertyBlock"; using Fn = Fn_set_MaterialPropertyBlock; };
    ::System::Void set_MaterialPropertyBlock(::UnityEngine::MaterialPropertyBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCALABLERENDERER_SET_MATERIALPROPERTYBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCALABLERENDERER_SET_MATERIALPROPERTYBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScalableRenderer) == 0x68, "ScalableRenderer size mismatch");
static_assert(offsetof(ScalableRenderer, RendererPackages) == 0x30, "ScalableRenderer.RendererPackages offset mismatch");
static_assert(offsetof(ScalableRenderer, Bounds) == 0x38, "ScalableRenderer.Bounds offset mismatch");
static_assert(offsetof(ScalableRenderer, CastShadows) == 0x50, "ScalableRenderer.CastShadows offset mismatch");
static_assert(offsetof(ScalableRenderer, ReceiveShadows) == 0x54, "ScalableRenderer.ReceiveShadows offset mismatch");
static_assert(offsetof(ScalableRenderer, Camera) == 0x58, "ScalableRenderer.Camera offset mismatch");
static_assert(offsetof(ScalableRenderer, IDGFNFGGDOL) == 0x60, "ScalableRenderer.IDGFNFGGDOL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
