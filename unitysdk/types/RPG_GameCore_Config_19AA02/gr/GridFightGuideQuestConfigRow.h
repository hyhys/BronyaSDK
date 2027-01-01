#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTGUIDEQUESTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CDD70)
#define RPG_GAMECORE_GRIDFIGHTGUIDEQUESTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7CDC20)

namespace RPG::GameCore {
namespace offsets {
struct GridFightGuideQuestConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14054u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_ChapterAimQuest = 0x18u;
    static constexpr ::std::size_t kField_ChapterID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7CDD70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7CDC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGuideQuestConfigRow_TypeDefinitionIndex = 14054u;
#pragma pack(push, 1)
class GridFightGuideQuestConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::UInt32 ChapterAimQuest; // 0x18
    ::System::UInt32 ChapterID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7CDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTGUIDEQUESTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTGUIDEQUESTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightGuideQuestConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7CDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightGuideQuestConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTGUIDEQUESTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightGuideQuestConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTGUIDEQUESTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGuideQuestConfigRow) == 0x20, "GridFightGuideQuestConfigRow size mismatch");
static_assert(offsetof(GridFightGuideQuestConfigRow, QuestList) == 0x10, "GridFightGuideQuestConfigRow.QuestList offset mismatch");
static_assert(offsetof(GridFightGuideQuestConfigRow, ChapterAimQuest) == 0x18, "GridFightGuideQuestConfigRow.ChapterAimQuest offset mismatch");
static_assert(offsetof(GridFightGuideQuestConfigRow, ChapterID) == 0x1C, "GridFightGuideQuestConfigRow.ChapterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
