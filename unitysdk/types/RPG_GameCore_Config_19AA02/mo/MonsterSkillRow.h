#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONSTERSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F97E310)
#define RPG_GAMECORE_MONSTERSKILLROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F97E260)
#define RPG_GAMECORE_MONSTERSKILLROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F97E2C0)
#define RPG_GAMECORE_MONSTERSKILLROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F97C9A0)
#define RPG_GAMECORE_MONSTERSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F97D1C0)

namespace RPG::GameCore {
namespace offsets {
struct MonsterSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14709u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_ModifierList = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x28u;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x30u;
    static constexpr ::std::size_t kField_PhaseList = 0x38u;
    static constexpr ::std::size_t kField_SkillTypeDesc = 0x40u;
    static constexpr ::std::size_t kField_DelayRatio = 0x50u;
    static constexpr ::std::size_t kField_DamageType = 0x58u;
    static constexpr ::std::size_t kField_SortOrder = 0x5Cu;
    static constexpr ::std::size_t kField_IsThreat = 0x60u;
    static constexpr ::std::size_t kField_AI_ICD = 0x64u;
    static constexpr ::std::size_t kField_SkillID = 0x68u;
    static constexpr ::std::size_t kField_SkillComboValueDelta = 0x70u;
    static constexpr ::std::size_t kField_SkillDesc = 0x78u;
    static constexpr ::std::size_t kField_SPHitBase = 0x88u;
    static constexpr ::std::size_t kField_AI_CD = 0x90u;
    static constexpr ::std::size_t kField_AttackType = 0x94u;
    static constexpr ::std::size_t kField_SkillName = 0x98u;
    static constexpr ::std::size_t kField_SkillTag = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F97E310u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F97E260u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F97E2C0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F97C9A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F97D1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterSkillRow_TypeDefinitionIndex = 14709u;
#pragma pack(push, 1)
class MonsterSkillRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::String*>* ModifierList; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x28
    ::System::String* SkillTriggerKey; // 0x30
    ::Il2CppArray<::System::UInt32>* PhaseList; // 0x38
    ::RPG::Client::TextID SkillTypeDesc; // 0x40
    ::RPG::GameCore::FixPoint DelayRatio; // 0x50
    ::RPG::GameCore::AttackDamageType DamageType; // 0x58
    ::System::UInt32 SortOrder; // 0x5C
    ::System::Boolean IsThreat; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 AI_ICD; // 0x64
    ::System::UInt32 SkillID; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::GameCore::FixPoint SkillComboValueDelta; // 0x70
    ::RPG::Client::TextID SkillDesc; // 0x78
    ::RPG::GameCore::FixPoint SPHitBase; // 0x88
    ::System::UInt32 AI_CD; // 0x90
    ::RPG::GameCore::AttackType AttackType; // 0x94
    ::RPG::Client::TextID SkillName; // 0x98
    ::RPG::Client::TextID SkillTag; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F97E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F97E260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F97E2C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterSkillRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F97C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterSkillRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F97D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterSkillRow) == 0xB8, "MonsterSkillRow size mismatch");
static_assert(offsetof(MonsterSkillRow, IconPath) == 0x10, "MonsterSkillRow.IconPath offset mismatch");
static_assert(offsetof(MonsterSkillRow, ModifierList) == 0x18, "MonsterSkillRow.ModifierList offset mismatch");
static_assert(offsetof(MonsterSkillRow, ParamList) == 0x20, "MonsterSkillRow.ParamList offset mismatch");
static_assert(offsetof(MonsterSkillRow, ExtraEffectIDList) == 0x28, "MonsterSkillRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(MonsterSkillRow, SkillTriggerKey) == 0x30, "MonsterSkillRow.SkillTriggerKey offset mismatch");
static_assert(offsetof(MonsterSkillRow, PhaseList) == 0x38, "MonsterSkillRow.PhaseList offset mismatch");
static_assert(offsetof(MonsterSkillRow, SkillTypeDesc) == 0x40, "MonsterSkillRow.SkillTypeDesc offset mismatch");
static_assert(offsetof(MonsterSkillRow, DelayRatio) == 0x50, "MonsterSkillRow.DelayRatio offset mismatch");
static_assert(offsetof(MonsterSkillRow, DamageType) == 0x58, "MonsterSkillRow.DamageType offset mismatch");
static_assert(offsetof(MonsterSkillRow, SortOrder) == 0x5C, "MonsterSkillRow.SortOrder offset mismatch");
static_assert(offsetof(MonsterSkillRow, IsThreat) == 0x60, "MonsterSkillRow.IsThreat offset mismatch");
static_assert(offsetof(MonsterSkillRow, AI_ICD) == 0x64, "MonsterSkillRow.AI_ICD offset mismatch");
static_assert(offsetof(MonsterSkillRow, SkillID) == 0x68, "MonsterSkillRow.SkillID offset mismatch");
static_assert(offsetof(MonsterSkillRow, SkillComboValueDelta) == 0x70, "MonsterSkillRow.SkillComboValueDelta offset mismatch");
static_assert(offsetof(MonsterSkillRow, SkillDesc) == 0x78, "MonsterSkillRow.SkillDesc offset mismatch");
static_assert(offsetof(MonsterSkillRow, SPHitBase) == 0x88, "MonsterSkillRow.SPHitBase offset mismatch");
static_assert(offsetof(MonsterSkillRow, AI_CD) == 0x90, "MonsterSkillRow.AI_CD offset mismatch");
static_assert(offsetof(MonsterSkillRow, AttackType) == 0x94, "MonsterSkillRow.AttackType offset mismatch");
static_assert(offsetof(MonsterSkillRow, SkillName) == 0x98, "MonsterSkillRow.SkillName offset mismatch");
static_assert(offsetof(MonsterSkillRow, SkillTag) == 0xA8, "MonsterSkillRow.SkillTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
