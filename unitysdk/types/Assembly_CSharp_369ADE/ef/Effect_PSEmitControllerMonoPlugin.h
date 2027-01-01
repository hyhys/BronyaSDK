#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0AB6C0)

namespace RPG::Client {
namespace offsets {
struct Effect_PSEmitControllerMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73708u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmitList = 0x30u;
    static constexpr ::std::size_t kField_MainEmitter = 0x38u;
    static constexpr ::std::size_t kField_ScaleMultiplier = 0x40u;
    static constexpr ::std::size_t kField_ConfigPath = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0AB6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_PSEmitControllerMonoPlugin_TypeDefinitionIndex = 73708u;
#pragma pack(push, 1)
class Effect_PSEmitControllerMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppArray<::RPG::Client::Effect_PSEmitControllerBehavior__ParticleEmitData>* EmitList; // 0x30
    ::UnityEngine::ParticleSystem* MainEmitter; // 0x38
    ::System::Single ScaleMultiplier; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* ConfigPath; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0AB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_PSEmitControllerMonoPlugin) == 0x50, "Effect_PSEmitControllerMonoPlugin size mismatch");
static_assert(offsetof(Effect_PSEmitControllerMonoPlugin, EmitList) == 0x30, "Effect_PSEmitControllerMonoPlugin.EmitList offset mismatch");
static_assert(offsetof(Effect_PSEmitControllerMonoPlugin, MainEmitter) == 0x38, "Effect_PSEmitControllerMonoPlugin.MainEmitter offset mismatch");
static_assert(offsetof(Effect_PSEmitControllerMonoPlugin, ScaleMultiplier) == 0x40, "Effect_PSEmitControllerMonoPlugin.ScaleMultiplier offset mismatch");
static_assert(offsetof(Effect_PSEmitControllerMonoPlugin, ConfigPath) == 0x48, "Effect_PSEmitControllerMonoPlugin.ConfigPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
