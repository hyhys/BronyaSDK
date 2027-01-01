#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FarmTypeConfig.h"

#define RPG_GAMECORE_FARMSTAGEUNLOCKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F73AC20)
#define RPG_GAMECORE_FARMSTAGEUNLOCKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F739EA0)

namespace RPG::GameCore {
namespace offsets {
struct FarmStageUnlockConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12997u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIEntranceBgPath = 0x10u;
    static constexpr ::std::size_t kField_UIEnviromentConfig = 0x18u;
    static constexpr ::std::size_t kField_FarmGachaIDList = 0x20u;
    static constexpr ::std::size_t kField_UnlockWorldLevelEnd = 0x28u;
    static constexpr ::std::size_t kField_OpenInAdvanceLimitActivityModuleID = 0x2Cu;
    static constexpr ::std::size_t kField_OpenInAdvanceLimitUnlockID = 0x30u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x34u;
    static constexpr ::std::size_t kField_FarmType = 0x38u;
    static constexpr ::std::size_t kField_UIEntranceParam = 0x3Cu;
    static constexpr ::std::size_t kField_UIEnterBattleArea = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::size_t kField_UnlockWorldLevelStart = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F73AC20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F739EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FarmStageUnlockConfigRow_TypeDefinitionIndex = 12997u;
#pragma pack(push, 1)
class FarmStageUnlockConfigRow : public ::Il2CppObject {
public:
    ::System::String* UIEntranceBgPath; // 0x10
    ::System::String* UIEnviromentConfig; // 0x18
    ::Il2CppArray<::System::UInt32>* FarmGachaIDList; // 0x20
    ::System::UInt32 UnlockWorldLevelEnd; // 0x28
    ::System::UInt32 OpenInAdvanceLimitActivityModuleID; // 0x2C
    ::System::UInt32 OpenInAdvanceLimitUnlockID; // 0x30
    ::System::UInt32 ActivityModuleID; // 0x34
    ::RPG::GameCore::FarmTypeConfig FarmType; // 0x38
    ::System::UInt32 UIEntranceParam; // 0x3C
    ::System::UInt32 UIEnterBattleArea; // 0x40
    ::System::UInt32 ID; // 0x44
    ::System::UInt32 UnlockWorldLevelStart; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F73AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FARMSTAGEUNLOCKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FARMSTAGEUNLOCKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FarmStageUnlockConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F739EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FarmStageUnlockConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FARMSTAGEUNLOCKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FarmStageUnlockConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FARMSTAGEUNLOCKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FarmStageUnlockConfigRow) == 0x50, "FarmStageUnlockConfigRow size mismatch");
static_assert(offsetof(FarmStageUnlockConfigRow, UIEntranceBgPath) == 0x10, "FarmStageUnlockConfigRow.UIEntranceBgPath offset mismatch");
static_assert(offsetof(FarmStageUnlockConfigRow, UIEnviromentConfig) == 0x18, "FarmStageUnlockConfigRow.UIEnviromentConfig offset mismatch");
static_assert(offsetof(FarmStageUnlockConfigRow, FarmGachaIDList) == 0x20, "FarmStageUnlockConfigRow.FarmGachaIDList offset mismatch");
static_assert(offsetof(FarmStageUnlockConfigRow, UnlockWorldLevelEnd) == 0x28, "FarmStageUnlockConfigRow.UnlockWorldLevelEnd offset mismatch");
static_assert(offsetof(FarmStageUnlockConfigRow, OpenInAdvanceLimitActivityModuleID) == 0x2C, "FarmStageUnlockConfigRow.OpenInAdvanceLimitActivityModuleID offset mismatch");
static_assert(offsetof(FarmStageUnlockConfigRow, OpenInAdvanceLimitUnlockID) == 0x30, "FarmStageUnlockConfigRow.OpenInAdvanceLimitUnlockID offset mismatch");
static_assert(offsetof(FarmStageUnlockConfigRow, ActivityModuleID) == 0x34, "FarmStageUnlockConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(FarmStageUnlockConfigRow, FarmType) == 0x38, "FarmStageUnlockConfigRow.FarmType offset mismatch");
static_assert(offsetof(FarmStageUnlockConfigRow, UIEntranceParam) == 0x3C, "FarmStageUnlockConfigRow.UIEntranceParam offset mismatch");
static_assert(offsetof(FarmStageUnlockConfigRow, UIEnterBattleArea) == 0x40, "FarmStageUnlockConfigRow.UIEnterBattleArea offset mismatch");
static_assert(offsetof(FarmStageUnlockConfigRow, ID) == 0x44, "FarmStageUnlockConfigRow.ID offset mismatch");
static_assert(offsetof(FarmStageUnlockConfigRow, UnlockWorldLevelStart) == 0x48, "FarmStageUnlockConfigRow.UnlockWorldLevelStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
