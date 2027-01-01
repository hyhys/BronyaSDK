#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTargetActionConfig.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_SCATTERFIRE_CTOR_OFFSET UNITYSDK_OFFSET(0xF92B720)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_SCATTERFIRE_EINKGFCBAJI_OFFSET UNITYSDK_OFFSET(0xF92B6A0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTargetActionConfig_ScatterFire_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71868u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_projectile = 0x18u;
    static constexpr ::std::size_t kField_attachPoint = 0x20u;
    static constexpr ::std::size_t kField_loopDelay = 0x28u;
    static constexpr ::std::size_t kField_loopCount = 0x2Cu;
    static constexpr ::std::size_t kField_startRotateY = 0x30u;
    static constexpr ::std::size_t kField_loopOffsetY = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92B720u;
    static constexpr ::std::uintptr_t kRva_EINKGFCBAJI = 0xF92B6A0u;
    static constexpr int kSlot_EINKGFCBAJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTargetActionConfig_ScatterFire_TypeDefinitionIndex = 71868u;
#pragma pack(push, 1)
class WolfBroGunPlayTargetActionConfig_ScatterFire : public ::RPG::Client::WolfBroGunPlayTargetActionConfig {
public:
    ::RPG::Client::WolfBroGunTargetProjectile* projectile; // 0x18
    ::System::String* attachPoint; // 0x20
    ::System::Single loopDelay; // 0x28
    ::System::Int32 loopCount; // 0x2C
    ::System::Single startRotateY; // 0x30
    ::System::Single loopOffsetY; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_SCATTERFIRE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_SCATTERFIRE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EINKGFCBAJI = ::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*);
    struct Hook_EINKGFCBAJI { static constexpr ::std::uintptr_t rva = 0xF92B6A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EINKGFCBAJI"; using Fn = Fn_EINKGFCBAJI; };
    ::JNKPPLPLFOM* EINKGFCBAJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_SCATTERFIRE_EINKGFCBAJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_SCATTERFIRE_EINKGFCBAJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JNKPPLPLFOM* CallVirtual_EINKGFCBAJI() {
        return ::unitysdk::invoke_virtual<::JNKPPLPLFOM*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTargetActionConfig_ScatterFire) == 0x38, "WolfBroGunPlayTargetActionConfig_ScatterFire size mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_ScatterFire, projectile) == 0x18, "WolfBroGunPlayTargetActionConfig_ScatterFire.projectile offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_ScatterFire, attachPoint) == 0x20, "WolfBroGunPlayTargetActionConfig_ScatterFire.attachPoint offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_ScatterFire, loopDelay) == 0x28, "WolfBroGunPlayTargetActionConfig_ScatterFire.loopDelay offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_ScatterFire, loopCount) == 0x2C, "WolfBroGunPlayTargetActionConfig_ScatterFire.loopCount offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_ScatterFire, startRotateY) == 0x30, "WolfBroGunPlayTargetActionConfig_ScatterFire.startRotateY offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_ScatterFire, loopOffsetY) == 0x34, "WolfBroGunPlayTargetActionConfig_ScatterFire.loopOffsetY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
