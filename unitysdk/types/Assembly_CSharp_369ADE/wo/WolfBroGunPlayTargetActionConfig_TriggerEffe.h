#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTargetActionConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_TRIGGEREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xF92B840)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_TRIGGEREFFECT_EINKGFCBAJI_OFFSET UNITYSDK_OFFSET(0xF92B7C0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTargetActionConfig_TriggerEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71866u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectPath = 0x18u;
    static constexpr ::std::size_t kField_attachPoint = 0x20u;
    static constexpr ::std::size_t kField_followPoint = 0x28u;
    static constexpr ::std::size_t kField_direction = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92B840u;
    static constexpr ::std::uintptr_t kRva_EINKGFCBAJI = 0xF92B7C0u;
    static constexpr int kSlot_EINKGFCBAJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTargetActionConfig_TriggerEffect_TypeDefinitionIndex = 71866u;
#pragma pack(push, 1)
class WolfBroGunPlayTargetActionConfig_TriggerEffect : public ::RPG::Client::WolfBroGunPlayTargetActionConfig {
public:
    ::System::String* effectPath; // 0x18
    ::System::String* attachPoint; // 0x20
    ::System::Boolean followPoint; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Vector3 direction; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_TRIGGEREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_TRIGGEREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EINKGFCBAJI = ::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*);
    struct Hook_EINKGFCBAJI { static constexpr ::std::uintptr_t rva = 0xF92B7C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EINKGFCBAJI"; using Fn = Fn_EINKGFCBAJI; };
    ::JNKPPLPLFOM* EINKGFCBAJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_TRIGGEREFFECT_EINKGFCBAJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_TRIGGEREFFECT_EINKGFCBAJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JNKPPLPLFOM* CallVirtual_EINKGFCBAJI() {
        return ::unitysdk::invoke_virtual<::JNKPPLPLFOM*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTargetActionConfig_TriggerEffect) == 0x38, "WolfBroGunPlayTargetActionConfig_TriggerEffect size mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_TriggerEffect, effectPath) == 0x18, "WolfBroGunPlayTargetActionConfig_TriggerEffect.effectPath offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_TriggerEffect, attachPoint) == 0x20, "WolfBroGunPlayTargetActionConfig_TriggerEffect.attachPoint offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_TriggerEffect, followPoint) == 0x28, "WolfBroGunPlayTargetActionConfig_TriggerEffect.followPoint offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_TriggerEffect, direction) == 0x2C, "WolfBroGunPlayTargetActionConfig_TriggerEffect.direction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
