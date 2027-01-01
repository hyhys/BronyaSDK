#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_PARTICLEVELOCITYCONTROLMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0B92F0)
#define RPG_CLIENT_EFFECT_PARTICLEVELOCITYCONTROLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE0B92A0)

namespace RPG::Client {
namespace offsets {
struct Effect_ParticleVelocityControlMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73716u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParticleControlContents = 0x30u;
    static constexpr ::std::size_t kField_TargetPos = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0B92F0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE0B92A0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ParticleVelocityControlMonoPlugin_TypeDefinitionIndex = 73716u;
#pragma pack(push, 1)
class Effect_ParticleVelocityControlMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::RPG::Client::Effect_ParticleVelocityControlBehavior__ParticleControlContent*>* ParticleControlContents; // 0x30
    ::UnityEngine::Vector3 TargetPos; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0B92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEVELOCITYCONTROLMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEVELOCITYCONTROLMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE0B92A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEVELOCITYCONTROLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEVELOCITYCONTROLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ParticleVelocityControlMonoPlugin) == 0x48, "Effect_ParticleVelocityControlMonoPlugin size mismatch");
static_assert(offsetof(Effect_ParticleVelocityControlMonoPlugin, ParticleControlContents) == 0x30, "Effect_ParticleVelocityControlMonoPlugin.ParticleControlContents offset mismatch");
static_assert(offsetof(Effect_ParticleVelocityControlMonoPlugin, TargetPos) == 0x38, "Effect_ParticleVelocityControlMonoPlugin.TargetPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
