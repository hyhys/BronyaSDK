#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ae/AetherSpiritType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillEffect.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F497290)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F496370)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideSpiritSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11216u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_SimpleParamList = 0x18u;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x20u;
    static constexpr ::std::size_t kField_SimpleExtraEffectIDList = 0x28u;
    static constexpr ::std::size_t kField_UltraSkillIcon = 0x30u;
    static constexpr ::std::size_t kField_SkillIcon = 0x38u;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x40u;
    static constexpr ::std::size_t kField_SkillDesc = 0x48u;
    static constexpr ::std::size_t kField_SkillTypeDesc = 0x58u;
    static constexpr ::std::size_t kField_AttackType = 0x68u;
    static constexpr ::std::size_t kField_PropertyType = 0x6Cu;
    static constexpr ::std::size_t kField_SimpleSkillDesc = 0x70u;
    static constexpr ::std::size_t kField_BPAdd = 0x80u;
    static constexpr ::std::size_t kField_SPBase = 0x88u;
    static constexpr ::std::size_t kField_SkillTag = 0x90u;
    static constexpr ::std::size_t kField_SPMultipleRatio = 0xA0u;
    static constexpr ::std::size_t kField_SkillComboValueDelta = 0xA8u;
    static constexpr ::std::size_t kField_SPNeed = 0xB0u;
    static constexpr ::std::size_t kField_BPNeed = 0xB8u;
    static constexpr ::std::size_t kField_SkillName = 0xC0u;
    static constexpr ::std::size_t kField_SkillID = 0xD0u;
    static constexpr ::std::size_t kField_SkillEffect = 0xD4u;
    static constexpr ::std::size_t kField_SkillCategory = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F497290u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F496370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideSpiritSkillRow_TypeDefinitionIndex = 11216u;
#pragma pack(push, 1)
class AetherDivideSpiritSkillRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* SimpleParamList; // 0x18
    ::System::String* SkillTriggerKey; // 0x20
    ::Il2CppArray<::System::UInt32>* SimpleExtraEffectIDList; // 0x28
    ::System::String* UltraSkillIcon; // 0x30
    ::System::String* SkillIcon; // 0x38
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x40
    ::RPG::Client::TextID SkillDesc; // 0x48
    ::RPG::Client::TextID SkillTypeDesc; // 0x58
    ::RPG::GameCore::AttackType AttackType; // 0x68
    ::RPG::GameCore::AetherSpiritType PropertyType; // 0x6C
    ::RPG::Client::TextID SimpleSkillDesc; // 0x70
    ::RPG::GameCore::FixPoint BPAdd; // 0x80
    ::RPG::GameCore::FixPoint SPBase; // 0x88
    ::RPG::Client::TextID SkillTag; // 0x90
    ::RPG::GameCore::FixPoint SPMultipleRatio; // 0xA0
    ::RPG::GameCore::FixPoint SkillComboValueDelta; // 0xA8
    ::RPG::GameCore::FixPoint SPNeed; // 0xB0
    ::RPG::GameCore::FixPoint BPNeed; // 0xB8
    ::RPG::Client::TextID SkillName; // 0xC0
    ::System::UInt32 SkillID; // 0xD0
    ::RPG::GameCore::SkillEffect SkillEffect; // 0xD4
    ::RPG::GameCore::SkillCategory SkillCategory; // 0xD8
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F497290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideSpiritSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F496370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideSpiritSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideSpiritSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideSpiritSkillRow) == 0xE0, "AetherDivideSpiritSkillRow size mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, ParamList) == 0x10, "AetherDivideSpiritSkillRow.ParamList offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SimpleParamList) == 0x18, "AetherDivideSpiritSkillRow.SimpleParamList offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SkillTriggerKey) == 0x20, "AetherDivideSpiritSkillRow.SkillTriggerKey offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SimpleExtraEffectIDList) == 0x28, "AetherDivideSpiritSkillRow.SimpleExtraEffectIDList offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, UltraSkillIcon) == 0x30, "AetherDivideSpiritSkillRow.UltraSkillIcon offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SkillIcon) == 0x38, "AetherDivideSpiritSkillRow.SkillIcon offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, ExtraEffectIDList) == 0x40, "AetherDivideSpiritSkillRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SkillDesc) == 0x48, "AetherDivideSpiritSkillRow.SkillDesc offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SkillTypeDesc) == 0x58, "AetherDivideSpiritSkillRow.SkillTypeDesc offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, AttackType) == 0x68, "AetherDivideSpiritSkillRow.AttackType offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, PropertyType) == 0x6C, "AetherDivideSpiritSkillRow.PropertyType offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SimpleSkillDesc) == 0x70, "AetherDivideSpiritSkillRow.SimpleSkillDesc offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, BPAdd) == 0x80, "AetherDivideSpiritSkillRow.BPAdd offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SPBase) == 0x88, "AetherDivideSpiritSkillRow.SPBase offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SkillTag) == 0x90, "AetherDivideSpiritSkillRow.SkillTag offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SPMultipleRatio) == 0xA0, "AetherDivideSpiritSkillRow.SPMultipleRatio offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SkillComboValueDelta) == 0xA8, "AetherDivideSpiritSkillRow.SkillComboValueDelta offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SPNeed) == 0xB0, "AetherDivideSpiritSkillRow.SPNeed offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, BPNeed) == 0xB8, "AetherDivideSpiritSkillRow.BPNeed offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SkillName) == 0xC0, "AetherDivideSpiritSkillRow.SkillName offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SkillID) == 0xD0, "AetherDivideSpiritSkillRow.SkillID offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SkillEffect) == 0xD4, "AetherDivideSpiritSkillRow.SkillEffect offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow, SkillCategory) == 0xD8, "AetherDivideSpiritSkillRow.SkillCategory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
