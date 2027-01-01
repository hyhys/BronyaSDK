#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATROLLDICEEFFECTPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0xDEEE2C0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatRollDiceEffectParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79601u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RollingEffectInterval = 0x18u;
    static constexpr ::std::size_t kField_RollingMotionThreshold = 0x1Cu;
    static constexpr ::std::size_t kField_EffectSpawenOffset = 0x20u;
    static constexpr ::std::size_t kField_FirstClickDeskDistance = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEEE2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatRollDiceEffectParameter_TypeDefinitionIndex = 79601u;
#pragma pack(push, 1)
class DiceCombatRollDiceEffectParameter : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single RollingEffectInterval; // 0x18
    ::System::Single RollingMotionThreshold; // 0x1C
    ::UnityEngine::Vector3 EffectSpawenOffset; // 0x20
    ::System::Single FirstClickDeskDistance; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEEE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATROLLDICEEFFECTPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATROLLDICEEFFECTPARAMETER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatRollDiceEffectParameter) == 0x30, "DiceCombatRollDiceEffectParameter size mismatch");
static_assert(offsetof(DiceCombatRollDiceEffectParameter, RollingEffectInterval) == 0x18, "DiceCombatRollDiceEffectParameter.RollingEffectInterval offset mismatch");
static_assert(offsetof(DiceCombatRollDiceEffectParameter, RollingMotionThreshold) == 0x1C, "DiceCombatRollDiceEffectParameter.RollingMotionThreshold offset mismatch");
static_assert(offsetof(DiceCombatRollDiceEffectParameter, EffectSpawenOffset) == 0x20, "DiceCombatRollDiceEffectParameter.EffectSpawenOffset offset mismatch");
static_assert(offsetof(DiceCombatRollDiceEffectParameter, FirstClickDeskDistance) == 0x2C, "DiceCombatRollDiceEffectParameter.FirstClickDeskDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
