#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SimpleTransform.h"

#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_RENDERERPACKAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE099770)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_RENDERERPACKAGE_NLDLLPECLCH_OFFSET UNITYSDK_OFFSET(0xE099700)

namespace RPG::Client {
namespace offsets {
struct Effect_InstanceArrayBehavior__RendererPackage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73804u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mesh = 0x10u;
    static constexpr ::std::size_t kField_materials = 0x18u;
    static constexpr ::std::size_t kField_renderingLayerMask = 0x20u;
    static constexpr ::std::size_t kField_transform = 0x24u;
    static constexpr ::std::size_t kField_animationDelay = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE099770u;
    static constexpr ::std::uintptr_t kRva_NLDLLPECLCH = 0xE099700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_InstanceArrayBehavior__RendererPackage_TypeDefinitionIndex = 73804u;
#pragma pack(push, 1)
class Effect_InstanceArrayBehavior__RendererPackage : public ::Il2CppObject {
public:
    ::UnityEngine::Mesh* mesh; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* materials; // 0x18
    ::System::UInt32 renderingLayerMask; // 0x20
    ::RPG::Client::TAUtils::SimpleTransform transform; // 0x24
    ::System::Single animationDelay; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE099770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_RENDERERPACKAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_RENDERERPACKAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLDLLPECLCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLDLLPECLCH { static constexpr ::std::uintptr_t rva = 0xE099700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDLLPECLCH"; using Fn = Fn_NLDLLPECLCH; };
    ::System::Boolean NLDLLPECLCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_RENDERERPACKAGE_NLDLLPECLCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_RENDERERPACKAGE_NLDLLPECLCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_InstanceArrayBehavior__RendererPackage) == 0x50, "Effect_InstanceArrayBehavior__RendererPackage size mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__RendererPackage, mesh) == 0x10, "Effect_InstanceArrayBehavior__RendererPackage.mesh offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__RendererPackage, materials) == 0x18, "Effect_InstanceArrayBehavior__RendererPackage.materials offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__RendererPackage, renderingLayerMask) == 0x20, "Effect_InstanceArrayBehavior__RendererPackage.renderingLayerMask offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__RendererPackage, transform) == 0x24, "Effect_InstanceArrayBehavior__RendererPackage.transform offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__RendererPackage, animationDelay) == 0x48, "Effect_InstanceArrayBehavior__RendererPackage.animationDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
