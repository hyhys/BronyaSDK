#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SCALABLERENDERERBEHAVIOR_RENDERERPACKAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF4B74C0)
#define RPG_CLIENT_SCALABLERENDERERBEHAVIOR_RENDERERPACKAGE_GET_VALIDFORRENDERING_OFFSET UNITYSDK_OFFSET(0xF4B8A90)

namespace RPG::Client {
namespace offsets {
struct ScalableRendererBehavior__RendererPackage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73489u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mesh = 0x10u;
    static constexpr ::std::size_t kField_materials = 0x18u;
    static constexpr ::std::size_t kField_renderingLayerMask = 0x20u;
    static constexpr ::std::size_t kField_count = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4B74C0u;
    static constexpr ::std::uintptr_t kRva_get_validForRendering = 0xF4B8A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScalableRendererBehavior__RendererPackage_TypeDefinitionIndex = 73489u;
#pragma pack(push, 1)
class ScalableRendererBehavior__RendererPackage : public ::Il2CppObject {
public:
    ::UnityEngine::Mesh* mesh; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* materials; // 0x18
    ::System::UInt32 renderingLayerMask; // 0x20
    ::System::Int32 count; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4B74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCALABLERENDERERBEHAVIOR_RENDERERPACKAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCALABLERENDERERBEHAVIOR_RENDERERPACKAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_validForRendering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_validForRendering { static constexpr ::std::uintptr_t rva = 0xF4B8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_validForRendering"; using Fn = Fn_get_validForRendering; };
    ::System::Boolean get_validForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCALABLERENDERERBEHAVIOR_RENDERERPACKAGE_GET_VALIDFORRENDERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCALABLERENDERERBEHAVIOR_RENDERERPACKAGE_GET_VALIDFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScalableRendererBehavior__RendererPackage) == 0x28, "ScalableRendererBehavior__RendererPackage size mismatch");
static_assert(offsetof(ScalableRendererBehavior__RendererPackage, mesh) == 0x10, "ScalableRendererBehavior__RendererPackage.mesh offset mismatch");
static_assert(offsetof(ScalableRendererBehavior__RendererPackage, materials) == 0x18, "ScalableRendererBehavior__RendererPackage.materials offset mismatch");
static_assert(offsetof(ScalableRendererBehavior__RendererPackage, renderingLayerMask) == 0x20, "ScalableRendererBehavior__RendererPackage.renderingLayerMask offset mismatch");
static_assert(offsetof(ScalableRendererBehavior__RendererPackage, count) == 0x24, "ScalableRendererBehavior__RendererPackage.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
