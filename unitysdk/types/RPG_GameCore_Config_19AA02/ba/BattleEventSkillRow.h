#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillEffect.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLEEVENTSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F51CDD0)
#define RPG_GAMECORE_BATTLEEVENTSKILLROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F51B4C0)
#define RPG_GAMECORE_BATTLEEVENTSKILLROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F51B520)
#define RPG_GAMECORE_BATTLEEVENTSKILLROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F51B590)
#define RPG_GAMECORE_BATTLEEVENTSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F51C190)

namespace RPG::GameCore {
namespace offsets {
struct BattleEventSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13297u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UltraSkillIcon = 0x10u;
    static constexpr ::std::size_t kField_ShowStanceList = 0x18u;
    static constexpr ::std::size_t kField_SkillButtonEffType = 0x20u;
    static constexpr ::std::size_t kField_SkillIcon = 0x28u;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x30u;
    static constexpr ::std::size_t kField_SimpleParamList = 0x38u;
    static constexpr ::std::size_t kField_ParamList = 0x40u;
    static constexpr ::std::size_t kField_CutinPath = 0x48u;
    static constexpr ::std::size_t kField_SimpleSkillDesc = 0x50u;
    static constexpr ::std::size_t kField_SPMultipleRatio = 0x60u;
    static constexpr ::std::size_t kField_SkillDesc = 0x68u;
    static constexpr ::std::size_t kField_DelayRatio = 0x78u;
    static constexpr ::std::size_t kField_BPAdd = 0x80u;
    static constexpr ::std::size_t kField_StanceDamageType = 0x88u;
    static constexpr ::std::size_t kField_StanceDamageDisplay = 0x8Cu;
    static constexpr ::std::size_t kField_SkillTypeDesc = 0x90u;
    static constexpr ::std::size_t kField_SkillComboValueDelta = 0xA0u;
    static constexpr ::std::size_t kField_SPBase = 0xA8u;
    static constexpr ::std::size_t kField_SkillNeed = 0xB0u;
    static constexpr ::std::size_t kField_SkillTag = 0xC0u;
    static constexpr ::std::size_t kField_SPNeed = 0xD0u;
    static constexpr ::std::size_t kField_SPAdd = 0xD8u;
    static constexpr ::std::size_t kField_SkillName = 0xE0u;
    static constexpr ::std::size_t kField_BPNeed = 0xF0u;
    static constexpr ::std::size_t kField_AttackType = 0xF8u;
    static constexpr ::std::size_t kField_SkillEffect = 0xFCu;
    static constexpr ::std::size_t kField_SkillID = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F51CDD0u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F51B4C0u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F51B520u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F51B590u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F51C190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleEventSkillRow_TypeDefinitionIndex = 13297u;
#pragma pack(push, 1)
class BattleEventSkillRow : public ::Il2CppObject {
public:
    ::System::String* UltraSkillIcon; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ShowStanceList; // 0x18
    ::System::String* SkillButtonEffType; // 0x20
    ::System::String* SkillIcon; // 0x28
    ::System::String* SkillTriggerKey; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* SimpleParamList; // 0x38
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x40
    ::System::String* CutinPath; // 0x48
    ::RPG::Client::TextID SimpleSkillDesc; // 0x50
    ::RPG::GameCore::FixPoint SPMultipleRatio; // 0x60
    ::RPG::Client::TextID SkillDesc; // 0x68
    ::RPG::GameCore::FixPoint DelayRatio; // 0x78
    ::RPG::GameCore::FixPoint BPAdd; // 0x80
    ::RPG::GameCore::AttackDamageType StanceDamageType; // 0x88
    ::System::Int32 StanceDamageDisplay; // 0x8C
    ::RPG::Client::TextID SkillTypeDesc; // 0x90
    ::RPG::GameCore::FixPoint SkillComboValueDelta; // 0xA0
    ::RPG::GameCore::FixPoint SPBase; // 0xA8
    ::RPG::Client::TextID SkillNeed; // 0xB0
    ::RPG::Client::TextID SkillTag; // 0xC0
    ::RPG::GameCore::FixPoint SPNeed; // 0xD0
    ::RPG::GameCore::FixPoint SPAdd; // 0xD8
    ::RPG::Client::TextID SkillName; // 0xE0
    ::RPG::GameCore::FixPoint BPNeed; // 0xF0
    ::RPG::GameCore::AttackType AttackType; // 0xF8
    ::RPG::GameCore::SkillEffect SkillEffect; // 0xFC
    ::System::UInt32 SkillID; // 0x100
    ::std::uint8_t _tail_pad_0x104[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F51CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F51B4C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTSKILLROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTSKILLROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F51B520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTSKILLROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTSKILLROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventSkillRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F51B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleEventSkillRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTSKILLROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTSKILLROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F51C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleEventSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleEventSkillRow) == 0x108, "BattleEventSkillRow size mismatch");
static_assert(offsetof(BattleEventSkillRow, UltraSkillIcon) == 0x10, "BattleEventSkillRow.UltraSkillIcon offset mismatch");
static_assert(offsetof(BattleEventSkillRow, ShowStanceList) == 0x18, "BattleEventSkillRow.ShowStanceList offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SkillButtonEffType) == 0x20, "BattleEventSkillRow.SkillButtonEffType offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SkillIcon) == 0x28, "BattleEventSkillRow.SkillIcon offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SkillTriggerKey) == 0x30, "BattleEventSkillRow.SkillTriggerKey offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SimpleParamList) == 0x38, "BattleEventSkillRow.SimpleParamList offset mismatch");
static_assert(offsetof(BattleEventSkillRow, ParamList) == 0x40, "BattleEventSkillRow.ParamList offset mismatch");
static_assert(offsetof(BattleEventSkillRow, CutinPath) == 0x48, "BattleEventSkillRow.CutinPath offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SimpleSkillDesc) == 0x50, "BattleEventSkillRow.SimpleSkillDesc offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SPMultipleRatio) == 0x60, "BattleEventSkillRow.SPMultipleRatio offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SkillDesc) == 0x68, "BattleEventSkillRow.SkillDesc offset mismatch");
static_assert(offsetof(BattleEventSkillRow, DelayRatio) == 0x78, "BattleEventSkillRow.DelayRatio offset mismatch");
static_assert(offsetof(BattleEventSkillRow, BPAdd) == 0x80, "BattleEventSkillRow.BPAdd offset mismatch");
static_assert(offsetof(BattleEventSkillRow, StanceDamageType) == 0x88, "BattleEventSkillRow.StanceDamageType offset mismatch");
static_assert(offsetof(BattleEventSkillRow, StanceDamageDisplay) == 0x8C, "BattleEventSkillRow.StanceDamageDisplay offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SkillTypeDesc) == 0x90, "BattleEventSkillRow.SkillTypeDesc offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SkillComboValueDelta) == 0xA0, "BattleEventSkillRow.SkillComboValueDelta offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SPBase) == 0xA8, "BattleEventSkillRow.SPBase offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SkillNeed) == 0xB0, "BattleEventSkillRow.SkillNeed offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SkillTag) == 0xC0, "BattleEventSkillRow.SkillTag offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SPNeed) == 0xD0, "BattleEventSkillRow.SPNeed offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SPAdd) == 0xD8, "BattleEventSkillRow.SPAdd offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SkillName) == 0xE0, "BattleEventSkillRow.SkillName offset mismatch");
static_assert(offsetof(BattleEventSkillRow, BPNeed) == 0xF0, "BattleEventSkillRow.BPNeed offset mismatch");
static_assert(offsetof(BattleEventSkillRow, AttackType) == 0xF8, "BattleEventSkillRow.AttackType offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SkillEffect) == 0xFC, "BattleEventSkillRow.SkillEffect offset mismatch");
static_assert(offsetof(BattleEventSkillRow, SkillID) == 0x100, "BattleEventSkillRow.SkillID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
