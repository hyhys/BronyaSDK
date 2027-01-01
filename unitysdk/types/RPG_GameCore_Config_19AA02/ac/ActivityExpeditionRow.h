#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityExpeditionRank.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYEXPEDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F406290)
#define RPG_GAMECORE_ACTIVITYEXPEDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F404F70)

namespace RPG::GameCore {
namespace offsets {
struct ActivityExpeditionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11873u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BonusBaseTypeList = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_Grade1ExtraRewardID = 0x1Cu;
    static constexpr ::std::size_t kField_AvatarNumMin = 0x20u;
    static constexpr ::std::size_t kField_ExpeditionID = 0x24u;
    static constexpr ::std::size_t kField_RewardID = 0x28u;
    static constexpr ::std::size_t kField_Grade2ExtraRewardID = 0x2Cu;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_AvatarNumMax = 0x40u;
    static constexpr ::std::size_t kField_ExpeditionRank = 0x44u;
    static constexpr ::std::size_t kField_AssignerName = 0x48u;
    static constexpr ::std::size_t kField_Grade3ExtraRewardID = 0x58u;
    static constexpr ::std::size_t kField_ExpeditionTag = 0x5Cu;
    static constexpr ::std::size_t kField_AssignDesc = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F406290u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F404F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityExpeditionRow_TypeDefinitionIndex = 11873u;
#pragma pack(push, 1)
class ActivityExpeditionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AvatarBaseType>* BonusBaseTypeList; // 0x10
    ::System::UInt32 Duration; // 0x18
    ::System::UInt32 Grade1ExtraRewardID; // 0x1C
    ::System::UInt32 AvatarNumMin; // 0x20
    ::System::UInt32 ExpeditionID; // 0x24
    ::System::UInt32 RewardID; // 0x28
    ::System::UInt32 Grade2ExtraRewardID; // 0x2C
    ::RPG::Client::TextID Name; // 0x30
    ::System::UInt32 AvatarNumMax; // 0x40
    ::RPG::GameCore::ActivityExpeditionRank ExpeditionRank; // 0x44
    ::RPG::Client::TextID AssignerName; // 0x48
    ::System::UInt32 Grade3ExtraRewardID; // 0x58
    ::System::UInt32 ExpeditionTag; // 0x5C
    ::RPG::Client::TextID AssignDesc; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F406290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEXPEDITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEXPEDITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityExpeditionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F404F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityExpeditionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEXPEDITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityExpeditionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEXPEDITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityExpeditionRow) == 0x70, "ActivityExpeditionRow size mismatch");
static_assert(offsetof(ActivityExpeditionRow, BonusBaseTypeList) == 0x10, "ActivityExpeditionRow.BonusBaseTypeList offset mismatch");
static_assert(offsetof(ActivityExpeditionRow, Duration) == 0x18, "ActivityExpeditionRow.Duration offset mismatch");
static_assert(offsetof(ActivityExpeditionRow, Grade1ExtraRewardID) == 0x1C, "ActivityExpeditionRow.Grade1ExtraRewardID offset mismatch");
static_assert(offsetof(ActivityExpeditionRow, AvatarNumMin) == 0x20, "ActivityExpeditionRow.AvatarNumMin offset mismatch");
static_assert(offsetof(ActivityExpeditionRow, ExpeditionID) == 0x24, "ActivityExpeditionRow.ExpeditionID offset mismatch");
static_assert(offsetof(ActivityExpeditionRow, RewardID) == 0x28, "ActivityExpeditionRow.RewardID offset mismatch");
static_assert(offsetof(ActivityExpeditionRow, Grade2ExtraRewardID) == 0x2C, "ActivityExpeditionRow.Grade2ExtraRewardID offset mismatch");
static_assert(offsetof(ActivityExpeditionRow, Name) == 0x30, "ActivityExpeditionRow.Name offset mismatch");
static_assert(offsetof(ActivityExpeditionRow, AvatarNumMax) == 0x40, "ActivityExpeditionRow.AvatarNumMax offset mismatch");
static_assert(offsetof(ActivityExpeditionRow, ExpeditionRank) == 0x44, "ActivityExpeditionRow.ExpeditionRank offset mismatch");
static_assert(offsetof(ActivityExpeditionRow, AssignerName) == 0x48, "ActivityExpeditionRow.AssignerName offset mismatch");
static_assert(offsetof(ActivityExpeditionRow, Grade3ExtraRewardID) == 0x58, "ActivityExpeditionRow.Grade3ExtraRewardID offset mismatch");
static_assert(offsetof(ActivityExpeditionRow, ExpeditionTag) == 0x5C, "ActivityExpeditionRow.ExpeditionTag offset mismatch");
static_assert(offsetof(ActivityExpeditionRow, AssignDesc) == 0x60, "ActivityExpeditionRow.AssignDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
