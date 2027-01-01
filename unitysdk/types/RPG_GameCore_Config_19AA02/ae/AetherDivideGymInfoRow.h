#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AETHERDIVIDEGYMINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F48FFC0)
#define RPG_GAMECORE_AETHERDIVIDEGYMINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F48F5D0)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideGymInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11226u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_BGPath = 0x18u;
    static constexpr ::std::size_t kField_DisplayMonsterMap = 0x20u;
    static constexpr ::std::size_t kField_ChallengeQuestList = 0x28u;
    static constexpr ::std::size_t kField_TabIconPath = 0x30u;
    static constexpr ::std::size_t kField_Rule = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x48u;
    static constexpr ::std::size_t kField_BadgeUnlockID = 0x4Cu;
    static constexpr ::std::size_t kField_Name = 0x50u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x60u;
    static constexpr ::std::size_t kField_UnlockID = 0x64u;
    static constexpr ::std::size_t kField_Description = 0x68u;
    static constexpr ::std::size_t kField_EntranceID = 0x78u;
    static constexpr ::std::size_t kField_SpiritQuest = 0x7Cu;
    static constexpr ::std::size_t kField_TrainerQuest = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F48FFC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F48F5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideGymInfoRow_TypeDefinitionIndex = 11226u;
#pragma pack(push, 1)
class AetherDivideGymInfoRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* BGPath; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DisplayMonsterMap; // 0x20
    ::Il2CppArray<::System::UInt32>* ChallengeQuestList; // 0x28
    ::System::String* TabIconPath; // 0x30
    ::RPG::Client::TextID Rule; // 0x38
    ::System::UInt32 ID; // 0x48
    ::System::UInt32 BadgeUnlockID; // 0x4C
    ::RPG::Client::TextID Name; // 0x50
    ::System::UInt32 ActivityModuleID; // 0x60
    ::System::UInt32 UnlockID; // 0x64
    ::RPG::Client::TextID Description; // 0x68
    ::System::UInt32 EntranceID; // 0x78
    ::System::UInt32 SpiritQuest; // 0x7C
    ::System::UInt32 TrainerQuest; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F48FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEGYMINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEGYMINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideGymInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F48F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideGymInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEGYMINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideGymInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEGYMINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideGymInfoRow) == 0x88, "AetherDivideGymInfoRow size mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, IconPath) == 0x10, "AetherDivideGymInfoRow.IconPath offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, BGPath) == 0x18, "AetherDivideGymInfoRow.BGPath offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, DisplayMonsterMap) == 0x20, "AetherDivideGymInfoRow.DisplayMonsterMap offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, ChallengeQuestList) == 0x28, "AetherDivideGymInfoRow.ChallengeQuestList offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, TabIconPath) == 0x30, "AetherDivideGymInfoRow.TabIconPath offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, Rule) == 0x38, "AetherDivideGymInfoRow.Rule offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, ID) == 0x48, "AetherDivideGymInfoRow.ID offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, BadgeUnlockID) == 0x4C, "AetherDivideGymInfoRow.BadgeUnlockID offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, Name) == 0x50, "AetherDivideGymInfoRow.Name offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, ActivityModuleID) == 0x60, "AetherDivideGymInfoRow.ActivityModuleID offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, UnlockID) == 0x64, "AetherDivideGymInfoRow.UnlockID offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, Description) == 0x68, "AetherDivideGymInfoRow.Description offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, EntranceID) == 0x78, "AetherDivideGymInfoRow.EntranceID offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, SpiritQuest) == 0x7C, "AetherDivideGymInfoRow.SpiritQuest offset mismatch");
static_assert(offsetof(AetherDivideGymInfoRow, TrainerQuest) == 0x80, "AetherDivideGymInfoRow.TrainerQuest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
