#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_ADVANCEDDESTROYPARAMS_RESET_OFFSET UNITYSDK_OFFSET(0x109940)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedModifierInstance__AdvancedDestroyParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57144u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MuteDispelCallback = 0x0u;
    static constexpr ::std::size_t kField_MuteVisualEffect = 0x1u;
    static constexpr ::std::size_t kField_ShowFloatMsg = 0x2u;
    static constexpr ::std::size_t kField_Instigator = 0x8u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x109940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedModifierInstance__AdvancedDestroyParams_TypeDefinitionIndex = 57144u;
#pragma pack(push, 1)
struct TurnBasedModifierInstance__AdvancedDestroyParams {
    ::System::Boolean MuteDispelCallback; // 0x0
    ::System::Boolean MuteVisualEffect; // 0x1
    ::System::Boolean ShowFloatMsg; // 0x2
    ::std::uint8_t _pad_0x3[0x5];
    ::RPG::GameCore::GameEntity* Instigator; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x109940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_ADVANCEDDESTROYPARAMS_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_ADVANCEDDESTROYPARAMS_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedModifierInstance__AdvancedDestroyParams) == 0x10, "TurnBasedModifierInstance__AdvancedDestroyParams size mismatch");
static_assert(offsetof(TurnBasedModifierInstance__AdvancedDestroyParams, MuteDispelCallback) == 0x0, "TurnBasedModifierInstance__AdvancedDestroyParams.MuteDispelCallback offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__AdvancedDestroyParams, MuteVisualEffect) == 0x1, "TurnBasedModifierInstance__AdvancedDestroyParams.MuteVisualEffect offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__AdvancedDestroyParams, ShowFloatMsg) == 0x2, "TurnBasedModifierInstance__AdvancedDestroyParams.ShowFloatMsg offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__AdvancedDestroyParams, Instigator) == 0x8, "TurnBasedModifierInstance__AdvancedDestroyParams.Instigator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
