#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPrayType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTPRAYQUESTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DAE40)
#define RPG_GAMECORE_GRIDFIGHTPRAYQUESTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DA890)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPrayQuestConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13949u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AcceptJsonPath = 0x10u;
    static constexpr ::std::size_t kField_AcceptEffectParamList = 0x18u;
    static constexpr ::std::size_t kField_EffectParamList = 0x20u;
    static constexpr ::std::size_t kField_JsonPath = 0x28u;
    static constexpr ::std::size_t kField_PrayTitle = 0x30u;
    static constexpr ::std::size_t kField_PrayPriceDesc = 0x40u;
    static constexpr ::std::size_t kField_PrayDesc = 0x50u;
    static constexpr ::std::size_t kField_PrayType = 0x60u;
    static constexpr ::std::size_t kField_AcceptBonus = 0x64u;
    static constexpr ::std::size_t kField_FinishWayID = 0x68u;
    static constexpr ::std::size_t kField_ID = 0x6Cu;
    static constexpr ::std::size_t kField_FinishBonus = 0x70u;
    static constexpr ::std::size_t kField_Progress = 0x74u;
    static constexpr ::std::size_t kField_PrayDisPlayDesc = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DAE40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DA890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPrayQuestConfigRow_TypeDefinitionIndex = 13949u;
#pragma pack(push, 1)
class GridFightPrayQuestConfigRow : public ::Il2CppObject {
public:
    ::System::String* AcceptJsonPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* AcceptEffectParamList; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x20
    ::System::String* JsonPath; // 0x28
    ::RPG::Client::TextID PrayTitle; // 0x30
    ::RPG::Client::TextID PrayPriceDesc; // 0x40
    ::RPG::Client::TextID PrayDesc; // 0x50
    ::RPG::GameCore::GridFightPrayType PrayType; // 0x60
    ::System::UInt32 AcceptBonus; // 0x64
    ::System::UInt32 FinishWayID; // 0x68
    ::System::UInt32 ID; // 0x6C
    ::System::UInt32 FinishBonus; // 0x70
    ::System::UInt32 Progress; // 0x74
    ::RPG::Client::TextID PrayDisPlayDesc; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPRAYQUESTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPRAYQUESTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrayQuestConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPrayQuestConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPRAYQUESTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrayQuestConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPRAYQUESTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPrayQuestConfigRow) == 0x88, "GridFightPrayQuestConfigRow size mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, AcceptJsonPath) == 0x10, "GridFightPrayQuestConfigRow.AcceptJsonPath offset mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, AcceptEffectParamList) == 0x18, "GridFightPrayQuestConfigRow.AcceptEffectParamList offset mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, EffectParamList) == 0x20, "GridFightPrayQuestConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, JsonPath) == 0x28, "GridFightPrayQuestConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, PrayTitle) == 0x30, "GridFightPrayQuestConfigRow.PrayTitle offset mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, PrayPriceDesc) == 0x40, "GridFightPrayQuestConfigRow.PrayPriceDesc offset mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, PrayDesc) == 0x50, "GridFightPrayQuestConfigRow.PrayDesc offset mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, PrayType) == 0x60, "GridFightPrayQuestConfigRow.PrayType offset mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, AcceptBonus) == 0x64, "GridFightPrayQuestConfigRow.AcceptBonus offset mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, FinishWayID) == 0x68, "GridFightPrayQuestConfigRow.FinishWayID offset mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, ID) == 0x6C, "GridFightPrayQuestConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, FinishBonus) == 0x70, "GridFightPrayQuestConfigRow.FinishBonus offset mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, Progress) == 0x74, "GridFightPrayQuestConfigRow.Progress offset mismatch");
static_assert(offsetof(GridFightPrayQuestConfigRow, PrayDisPlayDesc) == 0x78, "GridFightPrayQuestConfigRow.PrayDisPlayDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
