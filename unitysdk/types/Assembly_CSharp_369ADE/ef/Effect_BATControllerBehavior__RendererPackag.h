#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_BATCONTROLLERBEHAVIOR_RENDERERPACKAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE076920)
#define RPG_CLIENT_EFFECT_BATCONTROLLERBEHAVIOR_RENDERERPACKAGE_DMEMNJKFNCP_OFFSET UNITYSDK_OFFSET(0xE076630)

namespace RPG::Client {
namespace offsets {
struct Effect_BATControllerBehavior__RendererPackage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73614u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Renderer = 0x10u;
    static constexpr ::std::size_t kField_VertexCount = 0x18u;
    static constexpr ::std::size_t kField_BoneIndicesWeightsTexture = 0x20u;
    static constexpr ::std::size_t kField_m_PropertyBlock = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE076920u;
    static constexpr ::std::uintptr_t kRva_DMEMNJKFNCP = 0xE076630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_BATControllerBehavior__RendererPackage_TypeDefinitionIndex = 73614u;
#pragma pack(push, 1)
class Effect_BATControllerBehavior__RendererPackage : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* Renderer; // 0x10
    ::System::Int32 VertexCount; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Texture* BoneIndicesWeightsTexture; // 0x20
    ::UnityEngine::MaterialPropertyBlock* m_PropertyBlock; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE076920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_BATCONTROLLERBEHAVIOR_RENDERERPACKAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_BATCONTROLLERBEHAVIOR_RENDERERPACKAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMEMNJKFNCP = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DMEMNJKFNCP { static constexpr ::std::uintptr_t rva = 0xE076630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMEMNJKFNCP"; using Fn = Fn_DMEMNJKFNCP; };
    ::System::Void DMEMNJKFNCP(::UnityEngine::Texture2D* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_BATCONTROLLERBEHAVIOR_RENDERERPACKAGE_DMEMNJKFNCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_BATCONTROLLERBEHAVIOR_RENDERERPACKAGE_DMEMNJKFNCP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_BATControllerBehavior__RendererPackage) == 0x30, "Effect_BATControllerBehavior__RendererPackage size mismatch");
static_assert(offsetof(Effect_BATControllerBehavior__RendererPackage, Renderer) == 0x10, "Effect_BATControllerBehavior__RendererPackage.Renderer offset mismatch");
static_assert(offsetof(Effect_BATControllerBehavior__RendererPackage, VertexCount) == 0x18, "Effect_BATControllerBehavior__RendererPackage.VertexCount offset mismatch");
static_assert(offsetof(Effect_BATControllerBehavior__RendererPackage, BoneIndicesWeightsTexture) == 0x20, "Effect_BATControllerBehavior__RendererPackage.BoneIndicesWeightsTexture offset mismatch");
static_assert(offsetof(Effect_BATControllerBehavior__RendererPackage, m_PropertyBlock) == 0x28, "Effect_BATControllerBehavior__RendererPackage.m_PropertyBlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
