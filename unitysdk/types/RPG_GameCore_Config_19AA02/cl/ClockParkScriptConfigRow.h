#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cl/ClockParkScriptType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CLOCKPARKSCRIPTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6924D0)
#define RPG_GAMECORE_CLOCKPARKSCRIPTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F691970)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkScriptConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11511u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScriptBGM = 0x10u;
    static constexpr ::std::size_t kField_ScriptUnlockCost = 0x18u;
    static constexpr ::std::size_t kField_TalentCanBeUsed = 0x20u;
    static constexpr ::std::size_t kField_ScriptResultLogoMaskPath = 0x28u;
    static constexpr ::std::size_t kField_ScriptPostPrefabPath = 0x30u;
    static constexpr ::std::size_t kField_ScriptUnlockCondition = 0x38u;
    static constexpr ::std::size_t kField_ImgPath = 0x40u;
    static constexpr ::std::size_t kField_IconPath = 0x48u;
    static constexpr ::std::size_t kField_PrefabPath = 0x50u;
    static constexpr ::std::size_t kField_ScriptType = 0x58u;
    static constexpr ::std::size_t kField_ScriptEndingUnlockChapterID = 0x5Cu;
    static constexpr ::std::size_t kField_ScriptTitle = 0x60u;
    static constexpr ::std::size_t kField_ScriptDesc = 0x70u;
    static constexpr ::std::size_t kField_StartChapterID = 0x80u;
    static constexpr ::std::size_t kField_ScriptGamePlayGuideGroupID = 0x84u;
    static constexpr ::std::size_t kField_ScriptGamePlayDesc = 0x88u;
    static constexpr ::std::size_t kField_ScriptCharacteristic = 0x98u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0xA8u;
    static constexpr ::std::size_t kField_ActivityStudioScriptID = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6924D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F691970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkScriptConfigRow_TypeDefinitionIndex = 11511u;
#pragma pack(push, 1)
class ClockParkScriptConfigRow : public ::Il2CppObject {
public:
    ::System::String* ScriptBGM; // 0x10
    ::RPG::GameCore::ClockParkUnlockCost* ScriptUnlockCost; // 0x18
    ::Il2CppArray<::System::UInt32>* TalentCanBeUsed; // 0x20
    ::System::String* ScriptResultLogoMaskPath; // 0x28
    ::System::String* ScriptPostPrefabPath; // 0x30
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* ScriptUnlockCondition; // 0x38
    ::System::String* ImgPath; // 0x40
    ::System::String* IconPath; // 0x48
    ::System::String* PrefabPath; // 0x50
    ::RPG::GameCore::ClockParkScriptType ScriptType; // 0x58
    ::System::UInt32 ScriptEndingUnlockChapterID; // 0x5C
    ::RPG::Client::TextID ScriptTitle; // 0x60
    ::RPG::Client::TextID ScriptDesc; // 0x70
    ::System::UInt32 StartChapterID; // 0x80
    ::System::UInt32 ScriptGamePlayGuideGroupID; // 0x84
    ::RPG::Client::TextID ScriptGamePlayDesc; // 0x88
    ::RPG::Client::TextID ScriptCharacteristic; // 0x98
    ::System::UInt32 ActivityModuleID; // 0xA8
    ::System::UInt32 ActivityStudioScriptID; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6924D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSCRIPTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSCRIPTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkScriptConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F691970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkScriptConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSCRIPTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkScriptConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSCRIPTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkScriptConfigRow) == 0xB0, "ClockParkScriptConfigRow size mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ScriptBGM) == 0x10, "ClockParkScriptConfigRow.ScriptBGM offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ScriptUnlockCost) == 0x18, "ClockParkScriptConfigRow.ScriptUnlockCost offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, TalentCanBeUsed) == 0x20, "ClockParkScriptConfigRow.TalentCanBeUsed offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ScriptResultLogoMaskPath) == 0x28, "ClockParkScriptConfigRow.ScriptResultLogoMaskPath offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ScriptPostPrefabPath) == 0x30, "ClockParkScriptConfigRow.ScriptPostPrefabPath offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ScriptUnlockCondition) == 0x38, "ClockParkScriptConfigRow.ScriptUnlockCondition offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ImgPath) == 0x40, "ClockParkScriptConfigRow.ImgPath offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, IconPath) == 0x48, "ClockParkScriptConfigRow.IconPath offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, PrefabPath) == 0x50, "ClockParkScriptConfigRow.PrefabPath offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ScriptType) == 0x58, "ClockParkScriptConfigRow.ScriptType offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ScriptEndingUnlockChapterID) == 0x5C, "ClockParkScriptConfigRow.ScriptEndingUnlockChapterID offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ScriptTitle) == 0x60, "ClockParkScriptConfigRow.ScriptTitle offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ScriptDesc) == 0x70, "ClockParkScriptConfigRow.ScriptDesc offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, StartChapterID) == 0x80, "ClockParkScriptConfigRow.StartChapterID offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ScriptGamePlayGuideGroupID) == 0x84, "ClockParkScriptConfigRow.ScriptGamePlayGuideGroupID offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ScriptGamePlayDesc) == 0x88, "ClockParkScriptConfigRow.ScriptGamePlayDesc offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ScriptCharacteristic) == 0x98, "ClockParkScriptConfigRow.ScriptCharacteristic offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ActivityModuleID) == 0xA8, "ClockParkScriptConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ClockParkScriptConfigRow, ActivityStudioScriptID) == 0xAC, "ClockParkScriptConfigRow.ActivityStudioScriptID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
