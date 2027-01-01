#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTargetActionConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_MOVEBYTIME_CTOR_OFFSET UNITYSDK_OFFSET(0xF92B600)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_MOVEBYTIME_EINKGFCBAJI_OFFSET UNITYSDK_OFFSET(0xF92B580)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTargetActionConfig_MoveByTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71863u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_time_ = 0x18u;
    static constexpr ::std::size_t kField_target = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92B600u;
    static constexpr ::std::uintptr_t kRva_EINKGFCBAJI = 0xF92B580u;
    static constexpr int kSlot_EINKGFCBAJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTargetActionConfig_MoveByTime_TypeDefinitionIndex = 71863u;
#pragma pack(push, 1)
class WolfBroGunPlayTargetActionConfig_MoveByTime : public ::RPG::Client::WolfBroGunPlayTargetActionConfig {
public:
    ::System::Single time_; // 0x18
    ::UnityEngine::Vector2 target; // 0x1C
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_MOVEBYTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_MOVEBYTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EINKGFCBAJI = ::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*);
    struct Hook_EINKGFCBAJI { static constexpr ::std::uintptr_t rva = 0xF92B580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EINKGFCBAJI"; using Fn = Fn_EINKGFCBAJI; };
    ::JNKPPLPLFOM* EINKGFCBAJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_MOVEBYTIME_EINKGFCBAJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNKPPLPLFOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGETACTIONCONFIG_MOVEBYTIME_EINKGFCBAJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JNKPPLPLFOM* CallVirtual_EINKGFCBAJI() {
        return ::unitysdk::invoke_virtual<::JNKPPLPLFOM*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTargetActionConfig_MoveByTime) == 0x28, "WolfBroGunPlayTargetActionConfig_MoveByTime size mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_MoveByTime, time_) == 0x18, "WolfBroGunPlayTargetActionConfig_MoveByTime.time_ offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetActionConfig_MoveByTime, target) == 0x1C, "WolfBroGunPlayTargetActionConfig_MoveByTime.target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
