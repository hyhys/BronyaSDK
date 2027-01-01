#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionChapterType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MISSIONCHAPTERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F948A90)
#define RPG_GAMECORE_MISSIONCHAPTERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F948110)

namespace RPG::GameCore {
namespace offsets {
struct MissionChapterConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14677u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChapterFigureIconPath = 0x10u;
    static constexpr ::std::size_t kField_LinkChapterList = 0x18u;
    static constexpr ::std::size_t kField_ChapterIconPath = 0x20u;
    static constexpr ::std::size_t kField_ChapterType = 0x28u;
    static constexpr ::std::size_t kField_ChapterName = 0x30u;
    static constexpr ::std::size_t kField_StageName = 0x40u;
    static constexpr ::std::size_t kField_ChapterDisplayPriority = 0x50u;
    static constexpr ::std::size_t kField_OriginMainMission = 0x54u;
    static constexpr ::std::size_t kField_ChapterSequence = 0x58u;
    static constexpr ::std::size_t kField_ID = 0x68u;
    static constexpr ::std::size_t kField_FinalMainMission = 0x6Cu;
    static constexpr ::std::size_t kField_ChapterDesc = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F948A90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F948110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionChapterConfigRow_TypeDefinitionIndex = 14677u;
#pragma pack(push, 1)
class MissionChapterConfigRow : public ::Il2CppObject {
public:
    ::System::String* ChapterFigureIconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* LinkChapterList; // 0x18
    ::System::String* ChapterIconPath; // 0x20
    ::RPG::GameCore::MissionChapterType ChapterType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID ChapterName; // 0x30
    ::RPG::Client::TextID StageName; // 0x40
    ::System::UInt32 ChapterDisplayPriority; // 0x50
    ::System::UInt32 OriginMainMission; // 0x54
    ::RPG::Client::TextID ChapterSequence; // 0x58
    ::System::UInt32 ID; // 0x68
    ::System::UInt32 FinalMainMission; // 0x6C
    ::RPG::Client::TextID ChapterDesc; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F948A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCHAPTERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCHAPTERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionChapterConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F948110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionChapterConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCHAPTERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionChapterConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCHAPTERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionChapterConfigRow) == 0x80, "MissionChapterConfigRow size mismatch");
static_assert(offsetof(MissionChapterConfigRow, ChapterFigureIconPath) == 0x10, "MissionChapterConfigRow.ChapterFigureIconPath offset mismatch");
static_assert(offsetof(MissionChapterConfigRow, LinkChapterList) == 0x18, "MissionChapterConfigRow.LinkChapterList offset mismatch");
static_assert(offsetof(MissionChapterConfigRow, ChapterIconPath) == 0x20, "MissionChapterConfigRow.ChapterIconPath offset mismatch");
static_assert(offsetof(MissionChapterConfigRow, ChapterType) == 0x28, "MissionChapterConfigRow.ChapterType offset mismatch");
static_assert(offsetof(MissionChapterConfigRow, ChapterName) == 0x30, "MissionChapterConfigRow.ChapterName offset mismatch");
static_assert(offsetof(MissionChapterConfigRow, StageName) == 0x40, "MissionChapterConfigRow.StageName offset mismatch");
static_assert(offsetof(MissionChapterConfigRow, ChapterDisplayPriority) == 0x50, "MissionChapterConfigRow.ChapterDisplayPriority offset mismatch");
static_assert(offsetof(MissionChapterConfigRow, OriginMainMission) == 0x54, "MissionChapterConfigRow.OriginMainMission offset mismatch");
static_assert(offsetof(MissionChapterConfigRow, ChapterSequence) == 0x58, "MissionChapterConfigRow.ChapterSequence offset mismatch");
static_assert(offsetof(MissionChapterConfigRow, ID) == 0x68, "MissionChapterConfigRow.ID offset mismatch");
static_assert(offsetof(MissionChapterConfigRow, FinalMainMission) == 0x6C, "MissionChapterConfigRow.FinalMainMission offset mismatch");
static_assert(offsetof(MissionChapterConfigRow, ChapterDesc) == 0x70, "MissionChapterConfigRow.ChapterDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
