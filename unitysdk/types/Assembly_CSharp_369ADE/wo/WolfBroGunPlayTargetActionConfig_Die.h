#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTargetActionConfig.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_DIE_CTOR_OFFSET UNITYSDK_OFFSET(0xF92B3C0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_DIE_EINKGFCBAJI_OFFSET UNITYSDK_OFFSET(0xF92B340)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTargetActionConfig_Die_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71865u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_addScore = 0x18u;
    static constexpr ::std::size_t kField_overrideAnim = 0x20u;
    static constexpr ::std::size_t kField_overrideFlipAnim = 0x28u;
    static constexpr ::std::size_t kField_dieActions = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92B3C0u;
    static constexpr ::std::uintptr_t kRva_EINKGFCBAJI = 0xF92B340u;
    static constexpr int kSlot_EINKGFCBAJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTargetActionConfig_Die_TypeDefinitionIndex = 71865u;
#pragma pack(push, 1)
class WolfBroGunPlayTargetActionConfig_Die : public ::RPG::Client::WolfBroGunPlayTargetActionConfig {
public:
    ::System::Boolean addScore; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* overrideAnim; // 0x20
    ::System::String* overrideFlipAnim; // 0x28
    ::Il2CppArray<::RPG::Client::WolfBroGunPlayTargetActionConfig*>* dieActions; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_DIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_DIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EINKGFCBAJI = ::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*);
    struct Hook_EINKGFCBAJI { static constexpr ::std::uintptr_t rva = 0xF92B340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EINKGFCBAJI"; using Fn = Fn_EINKGFCBAJI; };
    ::JNKPPLPLFOM* EINKGFCBAJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_DIE_EINKGFCBAJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_DIE_EINKGFCBAJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JNKPPLPLFOM* CallVirtual_EINKGFCBAJI() {
        return ::unitysdk::invoke_virtual<::JNKPPLPLFOM*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTargetActionConfig_Die) == 0x38, "WolfBroGunPlayTargetActionConfig_Die size mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_Die, addScore) == 0x18, "WolfBroGunPlayTargetActionConfig_Die.addScore offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_Die, overrideAnim) == 0x20, "WolfBroGunPlayTargetActionConfig_Die.overrideAnim offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_Die, overrideFlipAnim) == 0x28, "WolfBroGunPlayTargetActionConfig_Die.overrideFlipAnim offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_Die, dieActions) == 0x30, "WolfBroGunPlayTargetActionConfig_Die.dieActions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
