#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cl/ClockParkChapterType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CLOCKPARKCHAPTERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F68C3B0)
#define RPG_GAMECORE_CLOCKPARKCHAPTERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F68BB00)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkChapterConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11513u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CheckPointList = 0x10u;
    static constexpr ::std::size_t kField_ChapterGamePlayRoundRandomList = 0x18u;
    static constexpr ::std::size_t kField_ChapterRoundIDList = 0x20u;
    static constexpr ::std::size_t kField_ChapterStoryIDList = 0x28u;
    static constexpr ::std::size_t kField_NextChapterID = 0x30u;
    static constexpr ::std::size_t kField_SuccessToRoundID = 0x38u;
    static constexpr ::std::size_t kField_ChapterType = 0x3Cu;
    static constexpr ::std::size_t kField_ChapterTitle = 0x40u;
    static constexpr ::std::size_t kField_ChapterAutoUnlock = 0x50u;
    static constexpr ::std::size_t kField_RewardProgress = 0x54u;
    static constexpr ::std::size_t kField_ChapterID = 0x58u;
    static constexpr ::std::size_t kField_RewardID = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F68C3B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F68BB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkChapterConfigRow_TypeDefinitionIndex = 11513u;
#pragma pack(push, 1)
class ClockParkChapterConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CheckPointList; // 0x10
    ::Il2CppArray<::System::UInt32>* ChapterGamePlayRoundRandomList; // 0x18
    ::Il2CppArray<::System::UInt32>* ChapterRoundIDList; // 0x20
    ::Il2CppArray<::System::UInt32>* ChapterStoryIDList; // 0x28
    ::Il2CppArray<::System::UInt32>* NextChapterID; // 0x30
    ::System::UInt32 SuccessToRoundID; // 0x38
    ::RPG::GameCore::ClockParkChapterType ChapterType; // 0x3C
    ::RPG::Client::TextID ChapterTitle; // 0x40
    ::System::UInt32 ChapterAutoUnlock; // 0x50
    ::System::UInt32 RewardProgress; // 0x54
    ::System::UInt32 ChapterID; // 0x58
    ::System::UInt32 RewardID; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F68C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKCHAPTERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKCHAPTERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkChapterConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F68BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkChapterConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKCHAPTERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkChapterConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKCHAPTERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkChapterConfigRow) == 0x60, "ClockParkChapterConfigRow size mismatch");
static_assert(offsetof(ClockParkChapterConfigRow, CheckPointList) == 0x10, "ClockParkChapterConfigRow.CheckPointList offset mismatch");
static_assert(offsetof(ClockParkChapterConfigRow, ChapterGamePlayRoundRandomList) == 0x18, "ClockParkChapterConfigRow.ChapterGamePlayRoundRandomList offset mismatch");
static_assert(offsetof(ClockParkChapterConfigRow, ChapterRoundIDList) == 0x20, "ClockParkChapterConfigRow.ChapterRoundIDList offset mismatch");
static_assert(offsetof(ClockParkChapterConfigRow, ChapterStoryIDList) == 0x28, "ClockParkChapterConfigRow.ChapterStoryIDList offset mismatch");
static_assert(offsetof(ClockParkChapterConfigRow, NextChapterID) == 0x30, "ClockParkChapterConfigRow.NextChapterID offset mismatch");
static_assert(offsetof(ClockParkChapterConfigRow, SuccessToRoundID) == 0x38, "ClockParkChapterConfigRow.SuccessToRoundID offset mismatch");
static_assert(offsetof(ClockParkChapterConfigRow, ChapterType) == 0x3C, "ClockParkChapterConfigRow.ChapterType offset mismatch");
static_assert(offsetof(ClockParkChapterConfigRow, ChapterTitle) == 0x40, "ClockParkChapterConfigRow.ChapterTitle offset mismatch");
static_assert(offsetof(ClockParkChapterConfigRow, ChapterAutoUnlock) == 0x50, "ClockParkChapterConfigRow.ChapterAutoUnlock offset mismatch");
static_assert(offsetof(ClockParkChapterConfigRow, RewardProgress) == 0x54, "ClockParkChapterConfigRow.RewardProgress offset mismatch");
static_assert(offsetof(ClockParkChapterConfigRow, ChapterID) == 0x58, "ClockParkChapterConfigRow.ChapterID offset mismatch");
static_assert(offsetof(ClockParkChapterConfigRow, RewardID) == 0x5C, "ClockParkChapterConfigRow.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
