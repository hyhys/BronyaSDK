#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIGHTFESTPAPERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F745950)
#define RPG_GAMECORE_FIGHTFESTPAPERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F745360)

namespace RPG::GameCore {
namespace offsets {
struct FightFestPaperRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13726u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InterviewFgPath = 0x10u;
    static constexpr ::std::size_t kField_MainFgPathList = 0x18u;
    static constexpr ::std::size_t kField_GameAdFigurePath = 0x20u;
    static constexpr ::std::size_t kField_MainBgPathList = 0x28u;
    static constexpr ::std::size_t kField_CollectionBgPath = 0x30u;
    static constexpr ::std::size_t kField_InterviewBgPath = 0x38u;
    static constexpr ::std::size_t kField_CollectionFgPath = 0x40u;
    static constexpr ::std::size_t kField_UnlockSubMissionID = 0x48u;
    static constexpr ::std::size_t kField_PaperID = 0x4Cu;
    static constexpr ::std::size_t kField_IssueNumberText = 0x50u;
    static constexpr ::std::size_t kField_GameAdDesc = 0x60u;
    static constexpr ::std::size_t kField_MainPageTitle = 0x70u;
    static constexpr ::std::size_t kField_IssueNumber = 0x80u;
    static constexpr ::std::size_t kField_MainPageDesc = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F745950u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F745360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestPaperRow_TypeDefinitionIndex = 13726u;
#pragma pack(push, 1)
class FightFestPaperRow : public ::Il2CppObject {
public:
    ::System::String* InterviewFgPath; // 0x10
    ::Il2CppArray<::System::String*>* MainFgPathList; // 0x18
    ::System::String* GameAdFigurePath; // 0x20
    ::Il2CppArray<::System::String*>* MainBgPathList; // 0x28
    ::System::String* CollectionBgPath; // 0x30
    ::System::String* InterviewBgPath; // 0x38
    ::System::String* CollectionFgPath; // 0x40
    ::System::UInt32 UnlockSubMissionID; // 0x48
    ::System::UInt32 PaperID; // 0x4C
    ::RPG::Client::TextID IssueNumberText; // 0x50
    ::RPG::Client::TextID GameAdDesc; // 0x60
    ::RPG::Client::TextID MainPageTitle; // 0x70
    ::RPG::Client::TextID IssueNumber; // 0x80
    ::RPG::Client::TextID MainPageDesc; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F745950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTPAPERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTPAPERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestPaperRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F745360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestPaperRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTPAPERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestPaperRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTPAPERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestPaperRow) == 0xA0, "FightFestPaperRow size mismatch");
static_assert(offsetof(FightFestPaperRow, InterviewFgPath) == 0x10, "FightFestPaperRow.InterviewFgPath offset mismatch");
static_assert(offsetof(FightFestPaperRow, MainFgPathList) == 0x18, "FightFestPaperRow.MainFgPathList offset mismatch");
static_assert(offsetof(FightFestPaperRow, GameAdFigurePath) == 0x20, "FightFestPaperRow.GameAdFigurePath offset mismatch");
static_assert(offsetof(FightFestPaperRow, MainBgPathList) == 0x28, "FightFestPaperRow.MainBgPathList offset mismatch");
static_assert(offsetof(FightFestPaperRow, CollectionBgPath) == 0x30, "FightFestPaperRow.CollectionBgPath offset mismatch");
static_assert(offsetof(FightFestPaperRow, InterviewBgPath) == 0x38, "FightFestPaperRow.InterviewBgPath offset mismatch");
static_assert(offsetof(FightFestPaperRow, CollectionFgPath) == 0x40, "FightFestPaperRow.CollectionFgPath offset mismatch");
static_assert(offsetof(FightFestPaperRow, UnlockSubMissionID) == 0x48, "FightFestPaperRow.UnlockSubMissionID offset mismatch");
static_assert(offsetof(FightFestPaperRow, PaperID) == 0x4C, "FightFestPaperRow.PaperID offset mismatch");
static_assert(offsetof(FightFestPaperRow, IssueNumberText) == 0x50, "FightFestPaperRow.IssueNumberText offset mismatch");
static_assert(offsetof(FightFestPaperRow, GameAdDesc) == 0x60, "FightFestPaperRow.GameAdDesc offset mismatch");
static_assert(offsetof(FightFestPaperRow, MainPageTitle) == 0x70, "FightFestPaperRow.MainPageTitle offset mismatch");
static_assert(offsetof(FightFestPaperRow, IssueNumber) == 0x80, "FightFestPaperRow.IssueNumber offset mismatch");
static_assert(offsetof(FightFestPaperRow, MainPageDesc) == 0x90, "FightFestPaperRow.MainPageDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
