#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTargetActionConfig.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_FLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xF92B4E0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_FLIP_EINKGFCBAJI_OFFSET UNITYSDK_OFFSET(0xF92B460)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTargetActionConfig_Flip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71864u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_waitFinish = 0x18u;
    static constexpr ::std::size_t kField_speed = 0x1Cu;
    static constexpr ::std::size_t kField_loopDelay = 0x20u;
    static constexpr ::std::size_t kField_loopCount = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92B4E0u;
    static constexpr ::std::uintptr_t kRva_EINKGFCBAJI = 0xF92B460u;
    static constexpr int kSlot_EINKGFCBAJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTargetActionConfig_Flip_TypeDefinitionIndex = 71864u;
#pragma pack(push, 1)
class WolfBroGunPlayTargetActionConfig_Flip : public ::RPG::Client::WolfBroGunPlayTargetActionConfig {
public:
    ::System::Boolean waitFinish; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single speed; // 0x1C
    ::System::Single loopDelay; // 0x20
    ::System::Int32 loopCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_FLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_FLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EINKGFCBAJI = ::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*);
    struct Hook_EINKGFCBAJI { static constexpr ::std::uintptr_t rva = 0xF92B460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EINKGFCBAJI"; using Fn = Fn_EINKGFCBAJI; };
    ::JNKPPLPLFOM* EINKGFCBAJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_FLIP_EINKGFCBAJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_FLIP_EINKGFCBAJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JNKPPLPLFOM* CallVirtual_EINKGFCBAJI() {
        return ::unitysdk::invoke_virtual<::JNKPPLPLFOM*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTargetActionConfig_Flip) == 0x28, "WolfBroGunPlayTargetActionConfig_Flip size mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_Flip, waitFinish) == 0x18, "WolfBroGunPlayTargetActionConfig_Flip.waitFinish offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_Flip, speed) == 0x1C, "WolfBroGunPlayTargetActionConfig_Flip.speed offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_Flip, loopDelay) == 0x20, "WolfBroGunPlayTargetActionConfig_Flip.loopDelay offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_Flip, loopCount) == 0x24, "WolfBroGunPlayTargetActionConfig_Flip.loopCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
