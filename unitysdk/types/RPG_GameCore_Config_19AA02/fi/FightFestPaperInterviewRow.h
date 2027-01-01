#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIGHTFESTPAPERINTERVIEWROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F745350)
#define RPG_GAMECORE_FIGHTFESTPAPERINTERVIEWROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F744F80)

namespace RPG::GameCore {
namespace offsets {
struct FightFestPaperInterviewRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13728u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_SortWeight = 0x18u;
    static constexpr ::std::size_t kField_PaperID = 0x1Cu;
    static constexpr ::std::size_t kField_TextJoinItemID = 0x20u;
    static constexpr ::std::size_t kField_Detail = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_Comment = 0x48u;
    static constexpr ::std::size_t kField_Info = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F745350u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F744F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestPaperInterviewRow_TypeDefinitionIndex = 13728u;
#pragma pack(push, 1)
class FightFestPaperInterviewRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::UInt32 SortWeight; // 0x18
    ::System::UInt32 PaperID; // 0x1C
    ::System::UInt32 TextJoinItemID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Detail; // 0x28
    ::RPG::Client::TextID Name; // 0x38
    ::RPG::Client::TextID Comment; // 0x48
    ::RPG::Client::TextID Info; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F745350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTPAPERINTERVIEWROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTPAPERINTERVIEWROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestPaperInterviewRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F744F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestPaperInterviewRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTPAPERINTERVIEWROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestPaperInterviewRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTPAPERINTERVIEWROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestPaperInterviewRow) == 0x68, "FightFestPaperInterviewRow size mismatch");
static_assert(offsetof(FightFestPaperInterviewRow, IconPath) == 0x10, "FightFestPaperInterviewRow.IconPath offset mismatch");
static_assert(offsetof(FightFestPaperInterviewRow, SortWeight) == 0x18, "FightFestPaperInterviewRow.SortWeight offset mismatch");
static_assert(offsetof(FightFestPaperInterviewRow, PaperID) == 0x1C, "FightFestPaperInterviewRow.PaperID offset mismatch");
static_assert(offsetof(FightFestPaperInterviewRow, TextJoinItemID) == 0x20, "FightFestPaperInterviewRow.TextJoinItemID offset mismatch");
static_assert(offsetof(FightFestPaperInterviewRow, Detail) == 0x28, "FightFestPaperInterviewRow.Detail offset mismatch");
static_assert(offsetof(FightFestPaperInterviewRow, Name) == 0x38, "FightFestPaperInterviewRow.Name offset mismatch");
static_assert(offsetof(FightFestPaperInterviewRow, Comment) == 0x48, "FightFestPaperInterviewRow.Comment offset mismatch");
static_assert(offsetof(FightFestPaperInterviewRow, Info) == 0x58, "FightFestPaperInterviewRow.Info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
