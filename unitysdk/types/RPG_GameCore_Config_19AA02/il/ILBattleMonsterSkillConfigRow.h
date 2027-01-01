#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ILBATTLEMONSTERSKILLCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F863940)
#define RPG_GAMECORE_ILBATTLEMONSTERSKILLCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F863540)

namespace RPG::GameCore {
namespace offsets {
struct ILBattleMonsterSkillConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14318u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x18u;
    static constexpr ::std::size_t kField_AttackType = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_SkillDesc = 0x28u;
    static constexpr ::std::size_t kField_InitialCD = 0x38u;
    static constexpr ::std::size_t kField_SkillName = 0x40u;
    static constexpr ::std::size_t kField_CoolDown = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F863940u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F863540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILBattleMonsterSkillConfigRow_TypeDefinitionIndex = 14318u;
#pragma pack(push, 1)
class ILBattleMonsterSkillConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
    ::System::String* SkillTriggerKey; // 0x18
    ::RPG::GameCore::AttackType AttackType; // 0x20
    ::System::UInt32 ID; // 0x24
    ::RPG::Client::TextID SkillDesc; // 0x28
    ::RPG::GameCore::FixPoint InitialCD; // 0x38
    ::RPG::Client::TextID SkillName; // 0x40
    ::RPG::GameCore::FixPoint CoolDown; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F863940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLEMONSTERSKILLCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLEMONSTERSKILLCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleMonsterSkillConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F863540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ILBattleMonsterSkillConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLEMONSTERSKILLCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleMonsterSkillConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLEMONSTERSKILLCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILBattleMonsterSkillConfigRow) == 0x58, "ILBattleMonsterSkillConfigRow size mismatch");
static_assert(offsetof(ILBattleMonsterSkillConfigRow, ParamList) == 0x10, "ILBattleMonsterSkillConfigRow.ParamList offset mismatch");
static_assert(offsetof(ILBattleMonsterSkillConfigRow, SkillTriggerKey) == 0x18, "ILBattleMonsterSkillConfigRow.SkillTriggerKey offset mismatch");
static_assert(offsetof(ILBattleMonsterSkillConfigRow, AttackType) == 0x20, "ILBattleMonsterSkillConfigRow.AttackType offset mismatch");
static_assert(offsetof(ILBattleMonsterSkillConfigRow, ID) == 0x24, "ILBattleMonsterSkillConfigRow.ID offset mismatch");
static_assert(offsetof(ILBattleMonsterSkillConfigRow, SkillDesc) == 0x28, "ILBattleMonsterSkillConfigRow.SkillDesc offset mismatch");
static_assert(offsetof(ILBattleMonsterSkillConfigRow, InitialCD) == 0x38, "ILBattleMonsterSkillConfigRow.InitialCD offset mismatch");
static_assert(offsetof(ILBattleMonsterSkillConfigRow, SkillName) == 0x40, "ILBattleMonsterSkillConfigRow.SkillName offset mismatch");
static_assert(offsetof(ILBattleMonsterSkillConfigRow, CoolDown) == 0x50, "ILBattleMonsterSkillConfigRow.CoolDown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
