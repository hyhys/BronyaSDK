#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelSkillEffectScope.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERADUELSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F669690)
#define RPG_GAMECORE_CHIMERADUELSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6691D0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11493u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityJsonPath = 0x10u;
    static constexpr ::std::size_t kField_AdditionalTriggerConditionList = 0x18u;
    static constexpr ::std::size_t kField_TriggerEventList = 0x20u;
    static constexpr ::std::size_t kField_ParamList = 0x28u;
    static constexpr ::std::size_t kField_Description = 0x30u;
    static constexpr ::std::size_t kField_HasDisplay = 0x40u;
    static constexpr ::std::size_t kField_IsImmediate = 0x41u;
    static constexpr ::std::size_t kField_Type = 0x44u;
    static constexpr ::std::size_t kField_PlainDescription = 0x48u;
    static constexpr ::std::size_t kField_SkillCD = 0x58u;
    static constexpr ::std::size_t kField_Priority = 0x5Cu;
    static constexpr ::std::size_t kField_SkillID = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F669690u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6691D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelSkillRow_TypeDefinitionIndex = 11493u;
#pragma pack(push, 1)
class ChimeraDuelSkillRow : public ::Il2CppObject {
public:
    ::System::String* AbilityJsonPath; // 0x10
    ::Il2CppArray<::System::String*>* AdditionalTriggerConditionList; // 0x18
    ::Il2CppArray<::System::UInt32>* TriggerEventList; // 0x20
    ::Il2CppArray<::System::Single>* ParamList; // 0x28
    ::RPG::Client::TextID Description; // 0x30
    ::System::Boolean HasDisplay; // 0x40
    ::System::Boolean IsImmediate; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::RPG::GameCore::ChimeraDuelSkillEffectScope Type; // 0x44
    ::RPG::Client::TextID PlainDescription; // 0x48
    ::System::UInt32 SkillCD; // 0x58
    ::System::UInt32 Priority; // 0x5C
    ::System::UInt32 SkillID; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F669690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6691D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelSkillRow) == 0x68, "ChimeraDuelSkillRow size mismatch");
static_assert(offsetof(ChimeraDuelSkillRow, AbilityJsonPath) == 0x10, "ChimeraDuelSkillRow.AbilityJsonPath offset mismatch");
static_assert(offsetof(ChimeraDuelSkillRow, AdditionalTriggerConditionList) == 0x18, "ChimeraDuelSkillRow.AdditionalTriggerConditionList offset mismatch");
static_assert(offsetof(ChimeraDuelSkillRow, TriggerEventList) == 0x20, "ChimeraDuelSkillRow.TriggerEventList offset mismatch");
static_assert(offsetof(ChimeraDuelSkillRow, ParamList) == 0x28, "ChimeraDuelSkillRow.ParamList offset mismatch");
static_assert(offsetof(ChimeraDuelSkillRow, Description) == 0x30, "ChimeraDuelSkillRow.Description offset mismatch");
static_assert(offsetof(ChimeraDuelSkillRow, HasDisplay) == 0x40, "ChimeraDuelSkillRow.HasDisplay offset mismatch");
static_assert(offsetof(ChimeraDuelSkillRow, IsImmediate) == 0x41, "ChimeraDuelSkillRow.IsImmediate offset mismatch");
static_assert(offsetof(ChimeraDuelSkillRow, Type) == 0x44, "ChimeraDuelSkillRow.Type offset mismatch");
static_assert(offsetof(ChimeraDuelSkillRow, PlainDescription) == 0x48, "ChimeraDuelSkillRow.PlainDescription offset mismatch");
static_assert(offsetof(ChimeraDuelSkillRow, SkillCD) == 0x58, "ChimeraDuelSkillRow.SkillCD offset mismatch");
static_assert(offsetof(ChimeraDuelSkillRow, Priority) == 0x5C, "ChimeraDuelSkillRow.Priority offset mismatch");
static_assert(offsetof(ChimeraDuelSkillRow, SkillID) == 0x60, "ChimeraDuelSkillRow.SkillID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
