#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RecordType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShowType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACHIEVEMENTDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E9D80)
#define RPG_GAMECORE_ACHIEVEMENTDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3E9630)

namespace RPG::GameCore {
namespace offsets {
struct AchievementDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11195u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_PSTrophyID = 0x18u;
    static constexpr ::std::size_t kField_Rarity = 0x20u;
    static constexpr ::std::size_t kField_RecordType = 0x28u;
    static constexpr ::std::size_t kField_AchievementID = 0x2Cu;
    static constexpr ::std::size_t kField_AchievementDescPS = 0x30u;
    static constexpr ::std::size_t kField_AchievementDesc = 0x40u;
    static constexpr ::std::size_t kField_Priority = 0x50u;
    static constexpr ::std::size_t kField_Advance = 0x54u;
    static constexpr ::std::size_t kField_SeriesID = 0x58u;
    static constexpr ::std::size_t kField_HideAchievementDesc = 0x60u;
    static constexpr ::std::size_t kField_LinearQuestID = 0x70u;
    static constexpr ::std::size_t kField_QuestID = 0x74u;
    static constexpr ::std::size_t kField_AchievementTitle = 0x78u;
    static constexpr ::std::size_t kField_AchievementTitlePS = 0x88u;
    static constexpr ::std::size_t kField_ShowParamInt1 = 0x98u;
    static constexpr ::std::size_t kField_ShowType = 0x9Cu;
    static constexpr ::std::size_t kField_RecordText = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E9D80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3E9630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AchievementDataRow_TypeDefinitionIndex = 11195u;
#pragma pack(push, 1)
class AchievementDataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
    ::System::String* PSTrophyID; // 0x18
    ::System::String* Rarity; // 0x20
    ::RPG::GameCore::RecordType RecordType; // 0x28
    ::System::UInt32 AchievementID; // 0x2C
    ::RPG::Client::TextID AchievementDescPS; // 0x30
    ::RPG::Client::TextID AchievementDesc; // 0x40
    ::System::UInt32 Priority; // 0x50
    ::System::UInt32 Advance; // 0x54
    ::System::UInt32 SeriesID; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::TextID HideAchievementDesc; // 0x60
    ::System::UInt32 LinearQuestID; // 0x70
    ::System::UInt32 QuestID; // 0x74
    ::RPG::Client::TextID AchievementTitle; // 0x78
    ::RPG::Client::TextID AchievementTitlePS; // 0x88
    ::System::UInt32 ShowParamInt1; // 0x98
    ::RPG::GameCore::ShowType ShowType; // 0x9C
    ::RPG::Client::TextID RecordText; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACHIEVEMENTDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACHIEVEMENTDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AchievementDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3E9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AchievementDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACHIEVEMENTDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AchievementDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACHIEVEMENTDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AchievementDataRow) == 0xB0, "AchievementDataRow size mismatch");
static_assert(offsetof(AchievementDataRow, ParamList) == 0x10, "AchievementDataRow.ParamList offset mismatch");
static_assert(offsetof(AchievementDataRow, PSTrophyID) == 0x18, "AchievementDataRow.PSTrophyID offset mismatch");
static_assert(offsetof(AchievementDataRow, Rarity) == 0x20, "AchievementDataRow.Rarity offset mismatch");
static_assert(offsetof(AchievementDataRow, RecordType) == 0x28, "AchievementDataRow.RecordType offset mismatch");
static_assert(offsetof(AchievementDataRow, AchievementID) == 0x2C, "AchievementDataRow.AchievementID offset mismatch");
static_assert(offsetof(AchievementDataRow, AchievementDescPS) == 0x30, "AchievementDataRow.AchievementDescPS offset mismatch");
static_assert(offsetof(AchievementDataRow, AchievementDesc) == 0x40, "AchievementDataRow.AchievementDesc offset mismatch");
static_assert(offsetof(AchievementDataRow, Priority) == 0x50, "AchievementDataRow.Priority offset mismatch");
static_assert(offsetof(AchievementDataRow, Advance) == 0x54, "AchievementDataRow.Advance offset mismatch");
static_assert(offsetof(AchievementDataRow, SeriesID) == 0x58, "AchievementDataRow.SeriesID offset mismatch");
static_assert(offsetof(AchievementDataRow, HideAchievementDesc) == 0x60, "AchievementDataRow.HideAchievementDesc offset mismatch");
static_assert(offsetof(AchievementDataRow, LinearQuestID) == 0x70, "AchievementDataRow.LinearQuestID offset mismatch");
static_assert(offsetof(AchievementDataRow, QuestID) == 0x74, "AchievementDataRow.QuestID offset mismatch");
static_assert(offsetof(AchievementDataRow, AchievementTitle) == 0x78, "AchievementDataRow.AchievementTitle offset mismatch");
static_assert(offsetof(AchievementDataRow, AchievementTitlePS) == 0x88, "AchievementDataRow.AchievementTitlePS offset mismatch");
static_assert(offsetof(AchievementDataRow, ShowParamInt1) == 0x98, "AchievementDataRow.ShowParamInt1 offset mismatch");
static_assert(offsetof(AchievementDataRow, ShowType) == 0x9C, "AchievementDataRow.ShowType offset mismatch");
static_assert(offsetof(AchievementDataRow, RecordText) == 0xA0, "AchievementDataRow.RecordText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
