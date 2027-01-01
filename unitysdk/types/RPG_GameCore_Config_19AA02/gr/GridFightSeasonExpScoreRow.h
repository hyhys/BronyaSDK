#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTSEASONEXPSCOREROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E22B0)
#define RPG_GAMECORE_GRIDFIGHTSEASONEXPSCOREROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E2090)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSeasonExpScoreRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14052u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SectionID = 0x10u;
    static constexpr ::std::size_t kField_Exp = 0x14u;
    static constexpr ::std::size_t kField_ScoreRuleID = 0x18u;
    static constexpr ::std::size_t kField_ChapterID = 0x1Cu;
    static constexpr ::std::size_t kField_DivisionID = 0x20u;
    static constexpr ::std::size_t kField_WeeklyScore = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E22B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E2090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonExpScoreRow_TypeDefinitionIndex = 14052u;
#pragma pack(push, 1)
class GridFightSeasonExpScoreRow : public ::Il2CppObject {
public:
    ::System::UInt32 SectionID; // 0x10
    ::System::UInt32 Exp; // 0x14
    ::System::UInt32 ScoreRuleID; // 0x18
    ::System::UInt32 ChapterID; // 0x1C
    ::System::UInt32 DivisionID; // 0x20
    ::System::UInt32 WeeklyScore; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONEXPSCOREROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONEXPSCOREROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonExpScoreRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSeasonExpScoreRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONEXPSCOREROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonExpScoreRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONEXPSCOREROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonExpScoreRow) == 0x28, "GridFightSeasonExpScoreRow size mismatch");
static_assert(offsetof(GridFightSeasonExpScoreRow, SectionID) == 0x10, "GridFightSeasonExpScoreRow.SectionID offset mismatch");
static_assert(offsetof(GridFightSeasonExpScoreRow, Exp) == 0x14, "GridFightSeasonExpScoreRow.Exp offset mismatch");
static_assert(offsetof(GridFightSeasonExpScoreRow, ScoreRuleID) == 0x18, "GridFightSeasonExpScoreRow.ScoreRuleID offset mismatch");
static_assert(offsetof(GridFightSeasonExpScoreRow, ChapterID) == 0x1C, "GridFightSeasonExpScoreRow.ChapterID offset mismatch");
static_assert(offsetof(GridFightSeasonExpScoreRow, DivisionID) == 0x20, "GridFightSeasonExpScoreRow.DivisionID offset mismatch");
static_assert(offsetof(GridFightSeasonExpScoreRow, WeeklyScore) == 0x24, "GridFightSeasonExpScoreRow.WeeklyScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
