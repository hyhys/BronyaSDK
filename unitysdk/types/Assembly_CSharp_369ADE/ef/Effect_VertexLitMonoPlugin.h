#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_VERTEXLITMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D5000)
#define RPG_CLIENT_EFFECT_VERTEXLITMONOPLUGIN_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE0D4F20)
#define RPG_CLIENT_EFFECT_VERTEXLITMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE0D4FB0)

namespace RPG::Client {
namespace offsets {
struct Effect_VertexLitMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73778u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetMaterials = 0x30u;
    static constexpr ::std::size_t kField_DirectionalLight = 0x38u;
    static constexpr ::std::size_t kField_PointLights = 0x40u;
    static constexpr ::std::size_t kField_ParticleSystemLights = 0x48u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D5000u;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xE0D4F20u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE0D4FB0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_VertexLitMonoPlugin_TypeDefinitionIndex = 73778u;
#pragma pack(push, 1)
class Effect_VertexLitMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::RPG::Client::TAUtils::RendererSlots*>* TargetMaterials; // 0x30
    ::UnityEngine::Light* DirectionalLight; // 0x38
    ::Il2CppList<::UnityEngine::Light*>* PointLights; // 0x40
    ::Il2CppList<::UnityEngine::ParticleSystem*>* ParticleSystemLights; // 0x48
    ::RPG::Client::Effect_VertexLitBehavior* KADDKEGNCHE; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Behavior = ::RPG::Client::Effect_VertexLitBehavior* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xE0D4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::RPG::Client::Effect_VertexLitBehavior* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITMONOPLUGIN_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_VertexLitBehavior* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITMONOPLUGIN_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE0D4FB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_VertexLitMonoPlugin) == 0x58, "Effect_VertexLitMonoPlugin size mismatch");
static_assert(offsetof(Effect_VertexLitMonoPlugin, TargetMaterials) == 0x30, "Effect_VertexLitMonoPlugin.TargetMaterials offset mismatch");
static_assert(offsetof(Effect_VertexLitMonoPlugin, DirectionalLight) == 0x38, "Effect_VertexLitMonoPlugin.DirectionalLight offset mismatch");
static_assert(offsetof(Effect_VertexLitMonoPlugin, PointLights) == 0x40, "Effect_VertexLitMonoPlugin.PointLights offset mismatch");
static_assert(offsetof(Effect_VertexLitMonoPlugin, ParticleSystemLights) == 0x48, "Effect_VertexLitMonoPlugin.ParticleSystemLights offset mismatch");
static_assert(offsetof(Effect_VertexLitMonoPlugin, KADDKEGNCHE) == 0x50, "Effect_VertexLitMonoPlugin.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
