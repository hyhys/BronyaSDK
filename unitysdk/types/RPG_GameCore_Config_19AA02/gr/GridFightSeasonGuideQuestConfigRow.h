#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTSEASONGUIDEQUESTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E2460)
#define RPG_GAMECORE_GRIDFIGHTSEASONGUIDEQUESTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E22C0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSeasonGuideQuestConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14056u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_ChapterAimQuest = 0x18u;
    static constexpr ::std::size_t kField_SeasonID = 0x1Cu;
    static constexpr ::std::size_t kField_ChapterID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E2460u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E22C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonGuideQuestConfigRow_TypeDefinitionIndex = 14056u;
#pragma pack(push, 1)
class GridFightSeasonGuideQuestConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::UInt32 ChapterAimQuest; // 0x18
    ::System::UInt32 SeasonID; // 0x1C
    ::System::UInt32 ChapterID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONGUIDEQUESTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONGUIDEQUESTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonGuideQuestConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSeasonGuideQuestConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONGUIDEQUESTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonGuideQuestConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONGUIDEQUESTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonGuideQuestConfigRow) == 0x28, "GridFightSeasonGuideQuestConfigRow size mismatch");
static_assert(offsetof(GridFightSeasonGuideQuestConfigRow, QuestList) == 0x10, "GridFightSeasonGuideQuestConfigRow.QuestList offset mismatch");
static_assert(offsetof(GridFightSeasonGuideQuestConfigRow, ChapterAimQuest) == 0x18, "GridFightSeasonGuideQuestConfigRow.ChapterAimQuest offset mismatch");
static_assert(offsetof(GridFightSeasonGuideQuestConfigRow, SeasonID) == 0x1C, "GridFightSeasonGuideQuestConfigRow.SeasonID offset mismatch");
static_assert(offsetof(GridFightSeasonGuideQuestConfigRow, ChapterID) == 0x20, "GridFightSeasonGuideQuestConfigRow.ChapterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
