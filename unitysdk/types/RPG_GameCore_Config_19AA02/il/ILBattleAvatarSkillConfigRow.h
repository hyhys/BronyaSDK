#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ILBATTLEAVATARSKILLCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F862A70)
#define RPG_GAMECORE_ILBATTLEAVATARSKILLCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F862520)

namespace RPG::GameCore {
namespace offsets {
struct ILBattleAvatarSkillConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14307u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillNameKey = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x20u;
    static constexpr ::std::size_t kField_SimpleSkillDesc = 0x28u;
    static constexpr ::std::size_t kField_RatedPromotionID = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_SkillDesc = 0x40u;
    static constexpr ::std::size_t kField_SkillName = 0x50u;
    static constexpr ::std::size_t kField_MaxLevel = 0x60u;
    static constexpr ::std::size_t kField_AttackType = 0x64u;
    static constexpr ::std::size_t kField_InitialCD = 0x68u;
    static constexpr ::std::size_t kField_CoolDown = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F862A70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F862520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILBattleAvatarSkillConfigRow_TypeDefinitionIndex = 14307u;
#pragma pack(push, 1)
class ILBattleAvatarSkillConfigRow : public ::Il2CppObject {
public:
    ::System::String* SkillNameKey; // 0x10
    ::Il2CppArray<::NNLPMCPJJIM*>* ParamList; // 0x18
    ::System::String* SkillTriggerKey; // 0x20
    ::RPG::Client::TextID SimpleSkillDesc; // 0x28
    ::System::UInt32 RatedPromotionID; // 0x38
    ::System::UInt32 ID; // 0x3C
    ::RPG::Client::TextID SkillDesc; // 0x40
    ::RPG::Client::TextID SkillName; // 0x50
    ::System::UInt32 MaxLevel; // 0x60
    ::RPG::GameCore::AttackType AttackType; // 0x64
    ::RPG::GameCore::FixPoint InitialCD; // 0x68
    ::RPG::GameCore::FixPoint CoolDown; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F862A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLEAVATARSKILLCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLEAVATARSKILLCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleAvatarSkillConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F862520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ILBattleAvatarSkillConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLEAVATARSKILLCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleAvatarSkillConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLEAVATARSKILLCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILBattleAvatarSkillConfigRow) == 0x78, "ILBattleAvatarSkillConfigRow size mismatch");
static_assert(offsetof(ILBattleAvatarSkillConfigRow, SkillNameKey) == 0x10, "ILBattleAvatarSkillConfigRow.SkillNameKey offset mismatch");
static_assert(offsetof(ILBattleAvatarSkillConfigRow, ParamList) == 0x18, "ILBattleAvatarSkillConfigRow.ParamList offset mismatch");
static_assert(offsetof(ILBattleAvatarSkillConfigRow, SkillTriggerKey) == 0x20, "ILBattleAvatarSkillConfigRow.SkillTriggerKey offset mismatch");
static_assert(offsetof(ILBattleAvatarSkillConfigRow, SimpleSkillDesc) == 0x28, "ILBattleAvatarSkillConfigRow.SimpleSkillDesc offset mismatch");
static_assert(offsetof(ILBattleAvatarSkillConfigRow, RatedPromotionID) == 0x38, "ILBattleAvatarSkillConfigRow.RatedPromotionID offset mismatch");
static_assert(offsetof(ILBattleAvatarSkillConfigRow, ID) == 0x3C, "ILBattleAvatarSkillConfigRow.ID offset mismatch");
static_assert(offsetof(ILBattleAvatarSkillConfigRow, SkillDesc) == 0x40, "ILBattleAvatarSkillConfigRow.SkillDesc offset mismatch");
static_assert(offsetof(ILBattleAvatarSkillConfigRow, SkillName) == 0x50, "ILBattleAvatarSkillConfigRow.SkillName offset mismatch");
static_assert(offsetof(ILBattleAvatarSkillConfigRow, MaxLevel) == 0x60, "ILBattleAvatarSkillConfigRow.MaxLevel offset mismatch");
static_assert(offsetof(ILBattleAvatarSkillConfigRow, AttackType) == 0x64, "ILBattleAvatarSkillConfigRow.AttackType offset mismatch");
static_assert(offsetof(ILBattleAvatarSkillConfigRow, InitialCD) == 0x68, "ILBattleAvatarSkillConfigRow.InitialCD offset mismatch");
static_assert(offsetof(ILBattleAvatarSkillConfigRow, CoolDown) == 0x70, "ILBattleAvatarSkillConfigRow.CoolDown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
