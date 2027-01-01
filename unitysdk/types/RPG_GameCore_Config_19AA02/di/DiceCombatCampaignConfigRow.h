#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DICECOMBATCAMPAIGNCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D9DB0)
#define RPG_GAMECORE_DICECOMBATCAMPAIGNCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6D9190)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatCampaignConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11662u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RuleGroupMapList = 0x10u;
    static constexpr ::std::size_t kField_MainPageIMGPath = 0x18u;
    static constexpr ::std::size_t kField_ProgressIMGPath = 0x20u;
    static constexpr ::std::size_t kField_DisplayProgress = 0x28u;
    static constexpr ::std::size_t kField_IMGPath = 0x30u;
    static constexpr ::std::size_t kField_MainPageSilhouettePath = 0x38u;
    static constexpr ::std::size_t kField_Name = 0x40u;
    static constexpr ::std::size_t kField_SubMissonID = 0x50u;
    static constexpr ::std::size_t kField_DiceCampaignID = 0x54u;
    static constexpr ::std::size_t kField_ExitMainPage = 0x58u;
    static constexpr ::std::size_t kField_MustLose = 0x59u;
    static constexpr ::std::size_t kField_ExitProgress = 0x60u;
    static constexpr ::std::size_t kField_WinBattle = 0x70u;
    static constexpr ::std::size_t kField_EnterProgress = 0x80u;
    static constexpr ::std::size_t kField_Progress = 0x90u;
    static constexpr ::std::size_t kField_GroupEntityID = 0x94u;
    static constexpr ::std::size_t kField_LoseBattle = 0x98u;
    static constexpr ::std::size_t kField_ProgressTitle = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D9DB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6D9190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatCampaignConfigRow_TypeDefinitionIndex = 11662u;
#pragma pack(push, 1)
class DiceCombatCampaignConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::OHIAJFJDKAO*>* RuleGroupMapList; // 0x10
    ::System::String* MainPageIMGPath; // 0x18
    ::System::String* ProgressIMGPath; // 0x20
    ::Il2CppArray<::System::UInt32>* DisplayProgress; // 0x28
    ::System::String* IMGPath; // 0x30
    ::System::String* MainPageSilhouettePath; // 0x38
    ::RPG::Client::TextID Name; // 0x40
    ::System::UInt32 SubMissonID; // 0x50
    ::System::UInt32 DiceCampaignID; // 0x54
    ::System::Boolean ExitMainPage; // 0x58
    ::System::Boolean MustLose; // 0x59
    ::std::uint8_t _pad_0x5A[0x6];
    ::RPG::Client::TextID ExitProgress; // 0x60
    ::RPG::Client::TextID WinBattle; // 0x70
    ::RPG::Client::TextID EnterProgress; // 0x80
    ::System::UInt32 Progress; // 0x90
    ::System::UInt32 GroupEntityID; // 0x94
    ::RPG::Client::TextID LoseBattle; // 0x98
    ::RPG::Client::TextID ProgressTitle; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATCAMPAIGNCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATCAMPAIGNCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatCampaignConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6D9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatCampaignConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATCAMPAIGNCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatCampaignConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATCAMPAIGNCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatCampaignConfigRow) == 0xB8, "DiceCombatCampaignConfigRow size mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, RuleGroupMapList) == 0x10, "DiceCombatCampaignConfigRow.RuleGroupMapList offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, MainPageIMGPath) == 0x18, "DiceCombatCampaignConfigRow.MainPageIMGPath offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, ProgressIMGPath) == 0x20, "DiceCombatCampaignConfigRow.ProgressIMGPath offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, DisplayProgress) == 0x28, "DiceCombatCampaignConfigRow.DisplayProgress offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, IMGPath) == 0x30, "DiceCombatCampaignConfigRow.IMGPath offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, MainPageSilhouettePath) == 0x38, "DiceCombatCampaignConfigRow.MainPageSilhouettePath offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, Name) == 0x40, "DiceCombatCampaignConfigRow.Name offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, SubMissonID) == 0x50, "DiceCombatCampaignConfigRow.SubMissonID offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, DiceCampaignID) == 0x54, "DiceCombatCampaignConfigRow.DiceCampaignID offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, ExitMainPage) == 0x58, "DiceCombatCampaignConfigRow.ExitMainPage offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, MustLose) == 0x59, "DiceCombatCampaignConfigRow.MustLose offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, ExitProgress) == 0x60, "DiceCombatCampaignConfigRow.ExitProgress offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, WinBattle) == 0x70, "DiceCombatCampaignConfigRow.WinBattle offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, EnterProgress) == 0x80, "DiceCombatCampaignConfigRow.EnterProgress offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, Progress) == 0x90, "DiceCombatCampaignConfigRow.Progress offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, GroupEntityID) == 0x94, "DiceCombatCampaignConfigRow.GroupEntityID offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, LoseBattle) == 0x98, "DiceCombatCampaignConfigRow.LoseBattle offset mismatch");
static_assert(offsetof(DiceCombatCampaignConfigRow, ProgressTitle) == 0xA8, "DiceCombatCampaignConfigRow.ProgressTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
