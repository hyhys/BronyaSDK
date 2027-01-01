#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BAT_BATPROTOTYPE_RENDERERPACKAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xD9D5EA0)
#define RPG_CLIENT_BAT_BATPROTOTYPE_RENDERERPACKAGE_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0xD9D5DC0)
#define RPG_CLIENT_BAT_BATPROTOTYPE_RENDERERPACKAGE_GET_VALIDFORRENDERING_OFFSET UNITYSDK_OFFSET(0xD9D5E20)

namespace RPG::Client::BAT {
namespace offsets {
struct BATPrototype__RendererPackage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77026u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_identifier = 0x10u;
    static constexpr ::std::size_t kField_mesh = 0x18u;
    static constexpr ::std::size_t kField_renderingLayerMask = 0x20u;
    static constexpr ::std::size_t kField_boneIndicesWeightsTexture = 0x28u;
    static constexpr ::std::size_t kField_materialProxies = 0x30u;
    static constexpr ::std::size_t kField_materials = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9D5EA0u;
    static constexpr ::std::uintptr_t kRva_get_vertexCount = 0xD9D5DC0u;
    static constexpr ::std::uintptr_t kRva_get_validForRendering = 0xD9D5E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BATPrototype__RendererPackage_TypeDefinitionIndex = 77026u;
#pragma pack(push, 1)
class BATPrototype__RendererPackage : public ::Il2CppObject {
public:
    ::System::String* identifier; // 0x10
    ::UnityEngine::Mesh* mesh; // 0x18
    ::System::UInt32 renderingLayerMask; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Texture2D* boneIndicesWeightsTexture; // 0x28
    ::Il2CppArray<::UnityEngine::Material*>* materialProxies; // 0x30
    ::Il2CppArray<::UnityEngine::Material*>* materials; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9D5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATPROTOTYPE_RENDERERPACKAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATPROTOTYPE_RENDERERPACKAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_vertexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertexCount { static constexpr ::std::uintptr_t rva = 0xD9D5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexCount"; using Fn = Fn_get_vertexCount; };
    ::System::Int32 get_vertexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATPROTOTYPE_RENDERERPACKAGE_GET_VERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATPROTOTYPE_RENDERERPACKAGE_GET_VERTEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_validForRendering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_validForRendering { static constexpr ::std::uintptr_t rva = 0xD9D5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_validForRendering"; using Fn = Fn_get_validForRendering; };
    ::System::Boolean get_validForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATPROTOTYPE_RENDERERPACKAGE_GET_VALIDFORRENDERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATPROTOTYPE_RENDERERPACKAGE_GET_VALIDFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BATPrototype__RendererPackage) == 0x40, "BATPrototype__RendererPackage size mismatch");
static_assert(offsetof(BATPrototype__RendererPackage, identifier) == 0x10, "BATPrototype__RendererPackage.identifier offset mismatch");
static_assert(offsetof(BATPrototype__RendererPackage, mesh) == 0x18, "BATPrototype__RendererPackage.mesh offset mismatch");
static_assert(offsetof(BATPrototype__RendererPackage, renderingLayerMask) == 0x20, "BATPrototype__RendererPackage.renderingLayerMask offset mismatch");
static_assert(offsetof(BATPrototype__RendererPackage, boneIndicesWeightsTexture) == 0x28, "BATPrototype__RendererPackage.boneIndicesWeightsTexture offset mismatch");
static_assert(offsetof(BATPrototype__RendererPackage, materialProxies) == 0x30, "BATPrototype__RendererPackage.materialProxies offset mismatch");
static_assert(offsetof(BATPrototype__RendererPackage, materials) == 0x38, "BATPrototype__RendererPackage.materials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BAT
