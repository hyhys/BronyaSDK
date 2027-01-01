#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARGLOBALBUFFCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4D2900)
#define RPG_GAMECORE_AVATARGLOBALBUFFCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4D14D0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarGlobalBuffConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13230u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamStageTypeBlackList = 0x10u;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x18u;
    static constexpr ::std::size_t kField_StageTypeBlackList = 0x20u;
    static constexpr ::std::size_t kField_ParamList = 0x28u;
    static constexpr ::std::size_t kField_TrialBagStageTypeWhiteList = 0x30u;
    static constexpr ::std::size_t kField_SimpleParamList = 0x38u;
    static constexpr ::std::size_t kField_SimpleExtraEffectIDList = 0x40u;
    static constexpr ::std::size_t kField_TeamBlackList = 0x48u;
    static constexpr ::std::size_t kField_GameModeBlackList = 0x50u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x58u;
    static constexpr ::std::size_t kField_AvatarID = 0x5Cu;
    static constexpr ::std::size_t kField_SimpleDesc = 0x60u;
    static constexpr ::std::size_t kField_Name = 0x70u;
    static constexpr ::std::size_t kField_Desc = 0x80u;
    static constexpr ::std::size_t kField_SkillTag = 0x90u;
    static constexpr ::std::size_t kField_SkillID = 0xA0u;
    static constexpr ::std::size_t kField_AppendAvatarToBattle = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4D2900u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4D14D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarGlobalBuffConfigRow_TypeDefinitionIndex = 13230u;
#pragma pack(push, 1)
class AvatarGlobalBuffConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TeamStageTypeBlackList; // 0x10
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* StageTypeBlackList; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x28
    ::Il2CppArray<::System::UInt32>* TrialBagStageTypeWhiteList; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* SimpleParamList; // 0x38
    ::Il2CppArray<::System::UInt32>* SimpleExtraEffectIDList; // 0x40
    ::Il2CppArray<::System::UInt32>* TeamBlackList; // 0x48
    ::Il2CppArray<::System::UInt32>* GameModeBlackList; // 0x50
    ::System::UInt32 MazeBuffID; // 0x58
    ::System::UInt32 AvatarID; // 0x5C
    ::RPG::Client::TextID SimpleDesc; // 0x60
    ::RPG::Client::TextID Name; // 0x70
    ::RPG::Client::TextID Desc; // 0x80
    ::RPG::Client::TextID SkillTag; // 0x90
    ::System::UInt32 SkillID; // 0xA0
    ::System::Boolean AppendAvatarToBattle; // 0xA4
    ::std::uint8_t _tail_pad_0xA5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4D2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARGLOBALBUFFCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARGLOBALBUFFCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarGlobalBuffConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4D14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarGlobalBuffConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARGLOBALBUFFCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarGlobalBuffConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARGLOBALBUFFCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarGlobalBuffConfigRow) == 0xA8, "AvatarGlobalBuffConfigRow size mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, TeamStageTypeBlackList) == 0x10, "AvatarGlobalBuffConfigRow.TeamStageTypeBlackList offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, ExtraEffectIDList) == 0x18, "AvatarGlobalBuffConfigRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, StageTypeBlackList) == 0x20, "AvatarGlobalBuffConfigRow.StageTypeBlackList offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, ParamList) == 0x28, "AvatarGlobalBuffConfigRow.ParamList offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, TrialBagStageTypeWhiteList) == 0x30, "AvatarGlobalBuffConfigRow.TrialBagStageTypeWhiteList offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, SimpleParamList) == 0x38, "AvatarGlobalBuffConfigRow.SimpleParamList offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, SimpleExtraEffectIDList) == 0x40, "AvatarGlobalBuffConfigRow.SimpleExtraEffectIDList offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, TeamBlackList) == 0x48, "AvatarGlobalBuffConfigRow.TeamBlackList offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, GameModeBlackList) == 0x50, "AvatarGlobalBuffConfigRow.GameModeBlackList offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, MazeBuffID) == 0x58, "AvatarGlobalBuffConfigRow.MazeBuffID offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, AvatarID) == 0x5C, "AvatarGlobalBuffConfigRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, SimpleDesc) == 0x60, "AvatarGlobalBuffConfigRow.SimpleDesc offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, Name) == 0x70, "AvatarGlobalBuffConfigRow.Name offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, Desc) == 0x80, "AvatarGlobalBuffConfigRow.Desc offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, SkillTag) == 0x90, "AvatarGlobalBuffConfigRow.SkillTag offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, SkillID) == 0xA0, "AvatarGlobalBuffConfigRow.SkillID offset mismatch");
static_assert(offsetof(AvatarGlobalBuffConfigRow, AppendAvatarToBattle) == 0xA4, "AvatarGlobalBuffConfigRow.AppendAvatarToBattle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
