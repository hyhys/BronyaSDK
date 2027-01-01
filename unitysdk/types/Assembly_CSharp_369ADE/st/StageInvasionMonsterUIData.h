#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageInvasionMonsterState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageInvasionMonsterUIStyle.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_STAGEINVASIONMONSTERUIDATA_ISVALID_OFFSET UNITYSDK_OFFSET(0x109770)

namespace RPG::GameCore {
namespace offsets {
struct StageInvasionMonsterUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58522u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RuntimeID = 0x0u;
    static constexpr ::std::size_t kField_InvasionLevel = 0x4u;
    static constexpr ::std::size_t kField_InvasionTitle = 0x8u;
    static constexpr ::std::size_t kField_InvasionDesc = 0x18u;
    static constexpr ::std::size_t kField_UIStyle = 0x28u;
    static constexpr ::std::size_t kField_IsShow = 0x2Cu;
    static constexpr ::std::size_t kField_KillMarkRatio = 0x30u;
    static constexpr ::std::size_t kField_State = 0x34u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x109770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageInvasionMonsterUIData_TypeDefinitionIndex = 58522u;
#pragma pack(push, 1)
struct StageInvasionMonsterUIData {
    ::System::UInt32 RuntimeID; // 0x0
    ::System::UInt32 InvasionLevel; // 0x4
    ::RPG::Client::TextID InvasionTitle; // 0x8
    ::RPG::Client::TextID InvasionDesc; // 0x18
    ::RPG::GameCore::StageInvasionMonsterUIStyle UIStyle; // 0x28
    ::System::Boolean IsShow; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single KillMarkRatio; // 0x30
    ::RPG::GameCore::StageInvasionMonsterState State; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x109770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEINVASIONMONSTERUIDATA_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEINVASIONMONSTERUIDATA_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageInvasionMonsterUIData) == 0x38, "StageInvasionMonsterUIData size mismatch");
static_assert(offsetof(StageInvasionMonsterUIData, RuntimeID) == 0x0, "StageInvasionMonsterUIData.RuntimeID offset mismatch");
static_assert(offsetof(StageInvasionMonsterUIData, InvasionLevel) == 0x4, "StageInvasionMonsterUIData.InvasionLevel offset mismatch");
static_assert(offsetof(StageInvasionMonsterUIData, InvasionTitle) == 0x8, "StageInvasionMonsterUIData.InvasionTitle offset mismatch");
static_assert(offsetof(StageInvasionMonsterUIData, InvasionDesc) == 0x18, "StageInvasionMonsterUIData.InvasionDesc offset mismatch");
static_assert(offsetof(StageInvasionMonsterUIData, UIStyle) == 0x28, "StageInvasionMonsterUIData.UIStyle offset mismatch");
static_assert(offsetof(StageInvasionMonsterUIData, IsShow) == 0x2C, "StageInvasionMonsterUIData.IsShow offset mismatch");
static_assert(offsetof(StageInvasionMonsterUIData, KillMarkRatio) == 0x30, "StageInvasionMonsterUIData.KillMarkRatio offset mismatch");
static_assert(offsetof(StageInvasionMonsterUIData, State) == 0x34, "StageInvasionMonsterUIData.State offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
