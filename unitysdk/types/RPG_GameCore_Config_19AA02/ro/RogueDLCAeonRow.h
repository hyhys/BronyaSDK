#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierEffectType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCAEONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA8B10)
#define RPG_GAMECORE_ROGUEDLCAEONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAA7E40)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCAeonRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15261u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EntrancePrefabPath = 0x10u;
    static constexpr ::std::size_t kField_ExtraEffect = 0x18u;
    static constexpr ::std::size_t kField_EffectParam2 = 0x20u;
    static constexpr ::std::size_t kField_EffectParam1 = 0x28u;
    static constexpr ::std::size_t kField_EffectParam3 = 0x30u;
    static constexpr ::std::size_t kField_EffectParam4 = 0x38u;
    static constexpr ::std::size_t kField_DescParam = 0x40u;
    static constexpr ::std::size_t kField_EffectDesc2 = 0x48u;
    static constexpr ::std::size_t kField_AeonDiceID = 0x58u;
    static constexpr ::std::size_t kField_Sort = 0x5Cu;
    static constexpr ::std::size_t kField_RogueBuffType = 0x60u;
    static constexpr ::std::size_t kField_EffectType3 = 0x64u;
    static constexpr ::std::size_t kField_BattleEventEnhanceBuffGroup = 0x68u;
    static constexpr ::std::size_t kField_EffectDesc1 = 0x70u;
    static constexpr ::std::size_t kField_EffectType2 = 0x80u;
    static constexpr ::std::size_t kField_AeonID = 0x84u;
    static constexpr ::std::size_t kField_PlayShortDesc = 0x88u;
    static constexpr ::std::size_t kField_EffectType1 = 0x98u;
    static constexpr ::std::size_t kField_UnlockID = 0x9Cu;
    static constexpr ::std::size_t kField_RogueAeonDisplayID = 0xA0u;
    static constexpr ::std::size_t kField_BattleEventBuffGroup = 0xA4u;
    static constexpr ::std::size_t kField_EffectDesc3 = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA8B10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAA7E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCAeonRow_TypeDefinitionIndex = 15261u;
#pragma pack(push, 1)
class RogueDLCAeonRow : public ::Il2CppObject {
public:
    ::System::String* EntrancePrefabPath; // 0x10
    ::Il2CppArray<::System::UInt32>* ExtraEffect; // 0x18
    ::Il2CppArray<::System::UInt32>* EffectParam2; // 0x20
    ::Il2CppArray<::System::UInt32>* EffectParam1; // 0x28
    ::Il2CppArray<::System::UInt32>* EffectParam3; // 0x30
    ::Il2CppArray<::System::Int32>* EffectParam4; // 0x38
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DescParam; // 0x40
    ::RPG::Client::TextID EffectDesc2; // 0x48
    ::System::UInt32 AeonDiceID; // 0x58
    ::System::UInt32 Sort; // 0x5C
    ::System::UInt32 RogueBuffType; // 0x60
    ::RPG::GameCore::ModifierEffectType EffectType3; // 0x64
    ::System::UInt32 BattleEventEnhanceBuffGroup; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::Client::TextID EffectDesc1; // 0x70
    ::RPG::GameCore::ModifierEffectType EffectType2; // 0x80
    ::System::UInt32 AeonID; // 0x84
    ::RPG::Client::TextID PlayShortDesc; // 0x88
    ::RPG::GameCore::ModifierEffectType EffectType1; // 0x98
    ::System::UInt32 UnlockID; // 0x9C
    ::System::UInt32 RogueAeonDisplayID; // 0xA0
    ::System::UInt32 BattleEventBuffGroup; // 0xA4
    ::RPG::Client::TextID EffectDesc3; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAEONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAEONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAeonRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAA7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCAeonRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAEONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAeonRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAEONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCAeonRow) == 0xB8, "RogueDLCAeonRow size mismatch");
static_assert(offsetof(RogueDLCAeonRow, EntrancePrefabPath) == 0x10, "RogueDLCAeonRow.EntrancePrefabPath offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, ExtraEffect) == 0x18, "RogueDLCAeonRow.ExtraEffect offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, EffectParam2) == 0x20, "RogueDLCAeonRow.EffectParam2 offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, EffectParam1) == 0x28, "RogueDLCAeonRow.EffectParam1 offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, EffectParam3) == 0x30, "RogueDLCAeonRow.EffectParam3 offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, EffectParam4) == 0x38, "RogueDLCAeonRow.EffectParam4 offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, DescParam) == 0x40, "RogueDLCAeonRow.DescParam offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, EffectDesc2) == 0x48, "RogueDLCAeonRow.EffectDesc2 offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, AeonDiceID) == 0x58, "RogueDLCAeonRow.AeonDiceID offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, Sort) == 0x5C, "RogueDLCAeonRow.Sort offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, RogueBuffType) == 0x60, "RogueDLCAeonRow.RogueBuffType offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, EffectType3) == 0x64, "RogueDLCAeonRow.EffectType3 offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, BattleEventEnhanceBuffGroup) == 0x68, "RogueDLCAeonRow.BattleEventEnhanceBuffGroup offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, EffectDesc1) == 0x70, "RogueDLCAeonRow.EffectDesc1 offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, EffectType2) == 0x80, "RogueDLCAeonRow.EffectType2 offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, AeonID) == 0x84, "RogueDLCAeonRow.AeonID offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, PlayShortDesc) == 0x88, "RogueDLCAeonRow.PlayShortDesc offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, EffectType1) == 0x98, "RogueDLCAeonRow.EffectType1 offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, UnlockID) == 0x9C, "RogueDLCAeonRow.UnlockID offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, RogueAeonDisplayID) == 0xA0, "RogueDLCAeonRow.RogueAeonDisplayID offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, BattleEventBuffGroup) == 0xA4, "RogueDLCAeonRow.BattleEventBuffGroup offset mismatch");
static_assert(offsetof(RogueDLCAeonRow, EffectDesc3) == 0xA8, "RogueDLCAeonRow.EffectDesc3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
