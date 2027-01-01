#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierEffectType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUENOUSAEONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAD7570)
#define RPG_GAMECORE_ROGUENOUSAEONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAD6CD0)

namespace RPG::GameCore {
namespace offsets {
struct RogueNousAeonRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15443u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectParam1 = 0x10u;
    static constexpr ::std::size_t kField_UnlockID = 0x18u;
    static constexpr ::std::size_t kField_EffectType1 = 0x1Cu;
    static constexpr ::std::size_t kField_BattleEventEnhanceBuffGroup = 0x20u;
    static constexpr ::std::size_t kField_AeonID = 0x24u;
    static constexpr ::std::size_t kField_BattleEventBuffGroup = 0x28u;
    static constexpr ::std::size_t kField_Sort = 0x2Cu;
    static constexpr ::std::size_t kField_EffectDesc1 = 0x30u;
    static constexpr ::std::size_t kField_DisplayID = 0x40u;
    static constexpr ::std::size_t kField_RogueBuffType = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAD7570u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAD6CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousAeonRow_TypeDefinitionIndex = 15443u;
#pragma pack(push, 1)
class RogueNousAeonRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EffectParam1; // 0x10
    ::System::UInt32 UnlockID; // 0x18
    ::RPG::GameCore::ModifierEffectType EffectType1; // 0x1C
    ::System::UInt32 BattleEventEnhanceBuffGroup; // 0x20
    ::System::UInt32 AeonID; // 0x24
    ::System::UInt32 BattleEventBuffGroup; // 0x28
    ::System::UInt32 Sort; // 0x2C
    ::RPG::Client::TextID EffectDesc1; // 0x30
    ::System::UInt32 DisplayID; // 0x40
    ::System::UInt32 RogueBuffType; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAD7570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSAEONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSAEONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousAeonRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAD6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousAeonRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSAEONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousAeonRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSAEONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousAeonRow) == 0x48, "RogueNousAeonRow size mismatch");
static_assert(offsetof(RogueNousAeonRow, EffectParam1) == 0x10, "RogueNousAeonRow.EffectParam1 offset mismatch");
static_assert(offsetof(RogueNousAeonRow, UnlockID) == 0x18, "RogueNousAeonRow.UnlockID offset mismatch");
static_assert(offsetof(RogueNousAeonRow, EffectType1) == 0x1C, "RogueNousAeonRow.EffectType1 offset mismatch");
static_assert(offsetof(RogueNousAeonRow, BattleEventEnhanceBuffGroup) == 0x20, "RogueNousAeonRow.BattleEventEnhanceBuffGroup offset mismatch");
static_assert(offsetof(RogueNousAeonRow, AeonID) == 0x24, "RogueNousAeonRow.AeonID offset mismatch");
static_assert(offsetof(RogueNousAeonRow, BattleEventBuffGroup) == 0x28, "RogueNousAeonRow.BattleEventBuffGroup offset mismatch");
static_assert(offsetof(RogueNousAeonRow, Sort) == 0x2C, "RogueNousAeonRow.Sort offset mismatch");
static_assert(offsetof(RogueNousAeonRow, EffectDesc1) == 0x30, "RogueNousAeonRow.EffectDesc1 offset mismatch");
static_assert(offsetof(RogueNousAeonRow, DisplayID) == 0x40, "RogueNousAeonRow.DisplayID offset mismatch");
static_assert(offsetof(RogueNousAeonRow, RogueBuffType) == 0x44, "RogueNousAeonRow.RogueBuffType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
