#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF92B210)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_EEFMMMJEBJG_OFFSET UNITYSDK_OFFSET(0xF92B0A0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_EINKGFCBAJI_OFFSET UNITYSDK_OFFSET(0xF92B1D0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTargetActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71859u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_delay = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92B210u;
    static constexpr ::std::uintptr_t kRva_EEFMMMJEBJG = 0xF92B0A0u;
    static constexpr ::std::uintptr_t kRva_EINKGFCBAJI = 0xF92B1D0u;
    static constexpr int kSlot_EINKGFCBAJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTargetActionConfig_TypeDefinitionIndex = 71859u;
#pragma pack(push, 1)
class WolfBroGunPlayTargetActionConfig : public ::Il2CppObject {
public:
    ::System::Single delay; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEFMMMJEBJG = ::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*);
    struct Hook_EEFMMMJEBJG { static constexpr ::std::uintptr_t rva = 0xF92B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEFMMMJEBJG"; using Fn = Fn_EEFMMMJEBJG; };
    ::JNKPPLPLFOM* EEFMMMJEBJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_EEFMMMJEBJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_EEFMMMJEBJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EINKGFCBAJI = ::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*);
    struct Hook_EINKGFCBAJI { static constexpr ::std::uintptr_t rva = 0xF92B1D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EINKGFCBAJI"; using Fn = Fn_EINKGFCBAJI; };
    ::JNKPPLPLFOM* EINKGFCBAJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_EINKGFCBAJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_EINKGFCBAJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JNKPPLPLFOM* CallVirtual_EINKGFCBAJI() {
        return ::unitysdk::invoke_virtual<::JNKPPLPLFOM*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTargetActionConfig) == 0x18, "WolfBroGunPlayTargetActionConfig size mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig, delay) == 0x10, "WolfBroGunPlayTargetActionConfig.delay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
