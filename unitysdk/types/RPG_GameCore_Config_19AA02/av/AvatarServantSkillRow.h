#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillEffect.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARSERVANTSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4E2250)
#define RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F4E2170)
#define RPG_GAMECORE_AVATARSERVANTSKILLROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F4E21D0)
#define RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F4DF9B0)
#define RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4E0810)

namespace RPG::GameCore {
namespace offsets {
struct AvatarServantSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13241u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowStanceList = 0x10u;
    static constexpr ::std::size_t kField_UltraSkillIcon = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_SkillIcon = 0x28u;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x30u;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x38u;
    static constexpr ::std::size_t kField_SimpleParamList = 0x40u;
    static constexpr ::std::size_t kField_SimpleExtraEffectIDList = 0x48u;
    static constexpr ::std::size_t kField_RatedRankID = 0x50u;
    static constexpr ::std::size_t kField_RatedSkillTreeID = 0x58u;
    static constexpr ::std::size_t kField_SPMultipleRatio = 0x60u;
    static constexpr ::std::size_t kField_BPNeed = 0x68u;
    static constexpr ::std::size_t kField_SimpleSkillDesc = 0x70u;
    static constexpr ::std::size_t kField_SkillTag = 0x80u;
    static constexpr ::std::size_t kField_StanceDamageType = 0x90u;
    static constexpr ::std::size_t kField_MaxLevel = 0x94u;
    static constexpr ::std::size_t kField_SkillCategory = 0x98u;
    static constexpr ::std::size_t kField_SkillName = 0xA0u;
    static constexpr ::std::size_t kField_SkillNeed = 0xB0u;
    static constexpr ::std::size_t kField_AttackType = 0xC0u;
    static constexpr ::std::size_t kField_HideInUI = 0xC4u;
    static constexpr ::std::size_t kField_SkillEffect = 0xC8u;
    static constexpr ::std::size_t kField_StanceDamageDisplay = 0xCCu;
    static constexpr ::std::size_t kField_SkillID = 0xD0u;
    static constexpr ::std::size_t kField_Level = 0xD4u;
    static constexpr ::std::size_t kField_BPAdd = 0xD8u;
    static constexpr ::std::size_t kField_DelayRatio = 0xE0u;
    static constexpr ::std::size_t kField_SPAdd = 0xE8u;
    static constexpr ::std::size_t kField_SkillDesc = 0xF0u;
    static constexpr ::std::size_t kField_SPNeed = 0x100u;
    static constexpr ::std::size_t kField_SPBase = 0x108u;
    static constexpr ::std::size_t kField_SkillComboValueDelta = 0x110u;
    static constexpr ::std::size_t kField_SkillTypeDesc = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4E2250u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F4E2170u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F4E21D0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F4DF9B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4E0810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarServantSkillRow_TypeDefinitionIndex = 13241u;
#pragma pack(push, 1)
class AvatarServantSkillRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ShowStanceList; // 0x10
    ::System::String* UltraSkillIcon; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
    ::System::String* SkillIcon; // 0x28
    ::System::String* SkillTriggerKey; // 0x30
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x38
    ::Il2CppArray<::RPG::GameCore::FixPoint>* SimpleParamList; // 0x40
    ::Il2CppArray<::System::UInt32>* SimpleExtraEffectIDList; // 0x48
    ::Il2CppArray<::System::UInt32>* RatedRankID; // 0x50
    ::Il2CppArray<::System::UInt32>* RatedSkillTreeID; // 0x58
    ::RPG::GameCore::FixPoint SPMultipleRatio; // 0x60
    ::RPG::GameCore::FixPoint BPNeed; // 0x68
    ::RPG::Client::TextID SimpleSkillDesc; // 0x70
    ::RPG::Client::TextID SkillTag; // 0x80
    ::RPG::GameCore::AttackDamageType StanceDamageType; // 0x90
    ::System::UInt32 MaxLevel; // 0x94
    ::RPG::GameCore::SkillCategory SkillCategory; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::RPG::Client::TextID SkillName; // 0xA0
    ::RPG::Client::TextID SkillNeed; // 0xB0
    ::RPG::GameCore::AttackType AttackType; // 0xC0
    ::System::Boolean HideInUI; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::RPG::GameCore::SkillEffect SkillEffect; // 0xC8
    ::System::Int32 StanceDamageDisplay; // 0xCC
    ::System::UInt32 SkillID; // 0xD0
    ::System::UInt32 Level; // 0xD4
    ::RPG::GameCore::FixPoint BPAdd; // 0xD8
    ::RPG::GameCore::FixPoint DelayRatio; // 0xE0
    ::RPG::GameCore::FixPoint SPAdd; // 0xE8
    ::RPG::Client::TextID SkillDesc; // 0xF0
    ::RPG::GameCore::FixPoint SPNeed; // 0x100
    ::RPG::GameCore::FixPoint SPBase; // 0x108
    ::RPG::GameCore::FixPoint SkillComboValueDelta; // 0x110
    ::RPG::Client::TextID SkillTypeDesc; // 0x118
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4E2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F4E2170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F4E21D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTSKILLROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTSKILLROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarServantSkillRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F4DF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarServantSkillRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarServantSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarServantSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4E0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarServantSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarServantSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarServantSkillRow) == 0x128, "AvatarServantSkillRow size mismatch");
static_assert(offsetof(AvatarServantSkillRow, ShowStanceList) == 0x10, "AvatarServantSkillRow.ShowStanceList offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, UltraSkillIcon) == 0x18, "AvatarServantSkillRow.UltraSkillIcon offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, ParamList) == 0x20, "AvatarServantSkillRow.ParamList offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SkillIcon) == 0x28, "AvatarServantSkillRow.SkillIcon offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SkillTriggerKey) == 0x30, "AvatarServantSkillRow.SkillTriggerKey offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, ExtraEffectIDList) == 0x38, "AvatarServantSkillRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SimpleParamList) == 0x40, "AvatarServantSkillRow.SimpleParamList offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SimpleExtraEffectIDList) == 0x48, "AvatarServantSkillRow.SimpleExtraEffectIDList offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, RatedRankID) == 0x50, "AvatarServantSkillRow.RatedRankID offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, RatedSkillTreeID) == 0x58, "AvatarServantSkillRow.RatedSkillTreeID offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SPMultipleRatio) == 0x60, "AvatarServantSkillRow.SPMultipleRatio offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, BPNeed) == 0x68, "AvatarServantSkillRow.BPNeed offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SimpleSkillDesc) == 0x70, "AvatarServantSkillRow.SimpleSkillDesc offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SkillTag) == 0x80, "AvatarServantSkillRow.SkillTag offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, StanceDamageType) == 0x90, "AvatarServantSkillRow.StanceDamageType offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, MaxLevel) == 0x94, "AvatarServantSkillRow.MaxLevel offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SkillCategory) == 0x98, "AvatarServantSkillRow.SkillCategory offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SkillName) == 0xA0, "AvatarServantSkillRow.SkillName offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SkillNeed) == 0xB0, "AvatarServantSkillRow.SkillNeed offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, AttackType) == 0xC0, "AvatarServantSkillRow.AttackType offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, HideInUI) == 0xC4, "AvatarServantSkillRow.HideInUI offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SkillEffect) == 0xC8, "AvatarServantSkillRow.SkillEffect offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, StanceDamageDisplay) == 0xCC, "AvatarServantSkillRow.StanceDamageDisplay offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SkillID) == 0xD0, "AvatarServantSkillRow.SkillID offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, Level) == 0xD4, "AvatarServantSkillRow.Level offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, BPAdd) == 0xD8, "AvatarServantSkillRow.BPAdd offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, DelayRatio) == 0xE0, "AvatarServantSkillRow.DelayRatio offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SPAdd) == 0xE8, "AvatarServantSkillRow.SPAdd offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SkillDesc) == 0xF0, "AvatarServantSkillRow.SkillDesc offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SPNeed) == 0x100, "AvatarServantSkillRow.SPNeed offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SPBase) == 0x108, "AvatarServantSkillRow.SPBase offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SkillComboValueDelta) == 0x110, "AvatarServantSkillRow.SkillComboValueDelta offset mismatch");
static_assert(offsetof(AvatarServantSkillRow, SkillTypeDesc) == 0x118, "AvatarServantSkillRow.SkillTypeDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
