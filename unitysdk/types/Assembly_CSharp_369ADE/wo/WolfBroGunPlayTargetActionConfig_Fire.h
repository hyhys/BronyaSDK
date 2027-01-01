#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTargetActionConfig.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_FIRE_CTOR_OFFSET UNITYSDK_OFFSET(0xF92B450)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_FIRE_EINKGFCBAJI_OFFSET UNITYSDK_OFFSET(0xF92B3D0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTargetActionConfig_Fire_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71867u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_projectile = 0x18u;
    static constexpr ::std::size_t kField_attachPoint = 0x20u;
    static constexpr ::std::size_t kField_loopDelay = 0x28u;
    static constexpr ::std::size_t kField_loopCount = 0x2Cu;
    static constexpr ::std::size_t kField_aimPlayer = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92B450u;
    static constexpr ::std::uintptr_t kRva_EINKGFCBAJI = 0xF92B3D0u;
    static constexpr int kSlot_EINKGFCBAJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTargetActionConfig_Fire_TypeDefinitionIndex = 71867u;
#pragma pack(push, 1)
class WolfBroGunPlayTargetActionConfig_Fire : public ::RPG::Client::WolfBroGunPlayTargetActionConfig {
public:
    ::RPG::Client::WolfBroGunTargetProjectile* projectile; // 0x18
    ::System::String* attachPoint; // 0x20
    ::System::Single loopDelay; // 0x28
    ::System::Int32 loopCount; // 0x2C
    ::System::Boolean aimPlayer; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_FIRE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_FIRE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EINKGFCBAJI = ::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*);
    struct Hook_EINKGFCBAJI { static constexpr ::std::uintptr_t rva = 0xF92B3D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EINKGFCBAJI"; using Fn = Fn_EINKGFCBAJI; };
    ::JNKPPLPLFOM* EINKGFCBAJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_FIRE_EINKGFCBAJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_FIRE_EINKGFCBAJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JNKPPLPLFOM* CallVirtual_EINKGFCBAJI() {
        return ::unitysdk::invoke_virtual<::JNKPPLPLFOM*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTargetActionConfig_Fire) == 0x38, "WolfBroGunPlayTargetActionConfig_Fire size mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_Fire, projectile) == 0x18, "WolfBroGunPlayTargetActionConfig_Fire.projectile offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_Fire, attachPoint) == 0x20, "WolfBroGunPlayTargetActionConfig_Fire.attachPoint offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_Fire, loopDelay) == 0x28, "WolfBroGunPlayTargetActionConfig_Fire.loopDelay offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_Fire, loopCount) == 0x2C, "WolfBroGunPlayTargetActionConfig_Fire.loopCount offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_Fire, aimPlayer) == 0x30, "WolfBroGunPlayTargetActionConfig_Fire.aimPlayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
