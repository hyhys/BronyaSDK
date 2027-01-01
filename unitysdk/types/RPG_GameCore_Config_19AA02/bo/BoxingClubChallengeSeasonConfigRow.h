#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoxingClubActivityType.h"

#define RPG_GAMECORE_BOXINGCLUBCHALLENGESEASONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F53AD80)
#define RPG_GAMECORE_BOXINGCLUBCHALLENGESEASONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F539D90)

namespace RPG::GameCore {
namespace offsets {
struct BoxingClubChallengeSeasonConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13350u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SeasonTabPath = 0x10u;
    static constexpr ::std::size_t kField_SeasonIconPath = 0x18u;
    static constexpr ::std::size_t kField_ChallengeIDList = 0x20u;
    static constexpr ::std::size_t kField_ActivityTitle = 0x28u;
    static constexpr ::std::size_t kField_ActivityQuestID = 0x30u;
    static constexpr ::std::size_t kField_SeasonType = 0x38u;
    static constexpr ::std::size_t kField_SeasonID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F53AD80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F539D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubChallengeSeasonConfigRow_TypeDefinitionIndex = 13350u;
#pragma pack(push, 1)
class BoxingClubChallengeSeasonConfigRow : public ::Il2CppObject {
public:
    ::System::String* SeasonTabPath; // 0x10
    ::System::String* SeasonIconPath; // 0x18
    ::Il2CppArray<::System::UInt32>* ChallengeIDList; // 0x20
    ::System::String* ActivityTitle; // 0x28
    ::Il2CppArray<::System::UInt32>* ActivityQuestID; // 0x30
    ::RPG::GameCore::BoxingClubActivityType SeasonType; // 0x38
    ::System::UInt32 SeasonID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F53AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBCHALLENGESEASONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBCHALLENGESEASONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubChallengeSeasonConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F539D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BoxingClubChallengeSeasonConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBCHALLENGESEASONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubChallengeSeasonConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBCHALLENGESEASONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubChallengeSeasonConfigRow) == 0x40, "BoxingClubChallengeSeasonConfigRow size mismatch");
static_assert(offsetof(BoxingClubChallengeSeasonConfigRow, SeasonTabPath) == 0x10, "BoxingClubChallengeSeasonConfigRow.SeasonTabPath offset mismatch");
static_assert(offsetof(BoxingClubChallengeSeasonConfigRow, SeasonIconPath) == 0x18, "BoxingClubChallengeSeasonConfigRow.SeasonIconPath offset mismatch");
static_assert(offsetof(BoxingClubChallengeSeasonConfigRow, ChallengeIDList) == 0x20, "BoxingClubChallengeSeasonConfigRow.ChallengeIDList offset mismatch");
static_assert(offsetof(BoxingClubChallengeSeasonConfigRow, ActivityTitle) == 0x28, "BoxingClubChallengeSeasonConfigRow.ActivityTitle offset mismatch");
static_assert(offsetof(BoxingClubChallengeSeasonConfigRow, ActivityQuestID) == 0x30, "BoxingClubChallengeSeasonConfigRow.ActivityQuestID offset mismatch");
static_assert(offsetof(BoxingClubChallengeSeasonConfigRow, SeasonType) == 0x38, "BoxingClubChallengeSeasonConfigRow.SeasonType offset mismatch");
static_assert(offsetof(BoxingClubChallengeSeasonConfigRow, SeasonID) == 0x3C, "BoxingClubChallengeSeasonConfigRow.SeasonID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
