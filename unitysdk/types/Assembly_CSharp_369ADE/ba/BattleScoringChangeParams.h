#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScoringShowType.h"

#define RPG_GAMECORE_BATTLESCORINGCHANGEPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xFA467F0)

namespace RPG::GameCore {
namespace offsets {
struct BattleScoringChangeParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60922u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OldScore = 0x10u;
    static constexpr ::std::size_t kField_DisplayNewScore = 0x14u;
    static constexpr ::std::size_t kField_IsChallenge = 0x18u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x1Cu;
    static constexpr ::std::size_t kField_DisplayModifyValue = 0x20u;
    static constexpr ::std::size_t kField_ScoringId = 0x24u;
    static constexpr ::std::size_t kField_ModifyValue = 0x28u;
    static constexpr ::std::size_t kField_NewScore = 0x2Cu;
    static constexpr ::std::size_t kField_DisplayOldScore = 0x30u;
    static constexpr ::std::size_t kField_ShowType = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA467F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleScoringChangeParams_TypeDefinitionIndex = 60922u;
#pragma pack(push, 1)
class BattleScoringChangeParams : public ::Il2CppObject {
public:
    ::System::Single OldScore; // 0x10
    ::System::Single DisplayNewScore; // 0x14
    ::System::Boolean IsChallenge; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x1C
    ::System::Single DisplayModifyValue; // 0x20
    ::System::UInt32 ScoringId; // 0x24
    ::System::Single ModifyValue; // 0x28
    ::System::Single NewScore; // 0x2C
    ::System::Single DisplayOldScore; // 0x30
    ::RPG::GameCore::ScoringShowType ShowType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA467F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLESCORINGCHANGEPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLESCORINGCHANGEPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleScoringChangeParams) == 0x38, "BattleScoringChangeParams size mismatch");
static_assert(offsetof(BattleScoringChangeParams, OldScore) == 0x10, "BattleScoringChangeParams.OldScore offset mismatch");
static_assert(offsetof(BattleScoringChangeParams, DisplayNewScore) == 0x14, "BattleScoringChangeParams.DisplayNewScore offset mismatch");
static_assert(offsetof(BattleScoringChangeParams, IsChallenge) == 0x18, "BattleScoringChangeParams.IsChallenge offset mismatch");
static_assert(offsetof(BattleScoringChangeParams, ModifyFunction) == 0x1C, "BattleScoringChangeParams.ModifyFunction offset mismatch");
static_assert(offsetof(BattleScoringChangeParams, DisplayModifyValue) == 0x20, "BattleScoringChangeParams.DisplayModifyValue offset mismatch");
static_assert(offsetof(BattleScoringChangeParams, ScoringId) == 0x24, "BattleScoringChangeParams.ScoringId offset mismatch");
static_assert(offsetof(BattleScoringChangeParams, ModifyValue) == 0x28, "BattleScoringChangeParams.ModifyValue offset mismatch");
static_assert(offsetof(BattleScoringChangeParams, NewScore) == 0x2C, "BattleScoringChangeParams.NewScore offset mismatch");
static_assert(offsetof(BattleScoringChangeParams, DisplayOldScore) == 0x30, "BattleScoringChangeParams.DisplayOldScore offset mismatch");
static_assert(offsetof(BattleScoringChangeParams, ShowType) == 0x34, "BattleScoringChangeParams.ShowType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
