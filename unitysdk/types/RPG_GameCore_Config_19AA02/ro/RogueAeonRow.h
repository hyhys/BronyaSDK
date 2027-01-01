#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEAEONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA97FD0)
#define RPG_GAMECORE_ROGUEAEONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA96400)

namespace RPG::GameCore {
namespace offsets {
struct RogueAeonRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15348u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RogueBuffType = 0x10u;
    static constexpr ::std::size_t kField_BattleEventEnhanceBuffGroup = 0x14u;
    static constexpr ::std::size_t kField_DisplayID = 0x18u;
    static constexpr ::std::size_t kField_RogueVersion = 0x1Cu;
    static constexpr ::std::size_t kField_AeonID = 0x20u;
    static constexpr ::std::size_t kField_Sort = 0x24u;
    static constexpr ::std::size_t kField_BattleEventBuffGroup = 0x28u;
    static constexpr ::std::size_t kField_EffectDesc1 = 0x30u;
    static constexpr ::std::size_t kField_EffectDesc2 = 0x40u;
    static constexpr ::std::size_t kField_UnlockID = 0x50u;
    static constexpr ::std::size_t kField_ArrivedTalkDialogueGroupID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA97FD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA96400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAeonRow_TypeDefinitionIndex = 15348u;
#pragma pack(push, 1)
class RogueAeonRow : public ::Il2CppObject {
public:
    ::System::UInt32 RogueBuffType; // 0x10
    ::System::UInt32 BattleEventEnhanceBuffGroup; // 0x14
    ::System::UInt32 DisplayID; // 0x18
    ::System::UInt32 RogueVersion; // 0x1C
    ::System::UInt32 AeonID; // 0x20
    ::System::UInt32 Sort; // 0x24
    ::System::UInt32 BattleEventBuffGroup; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID EffectDesc1; // 0x30
    ::RPG::Client::TextID EffectDesc2; // 0x40
    ::System::UInt32 UnlockID; // 0x50
    ::System::UInt32 ArrivedTalkDialogueGroupID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA97FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEAEONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEAEONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAeonRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA96400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueAeonRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEAEONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAeonRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEAEONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAeonRow) == 0x58, "RogueAeonRow size mismatch");
static_assert(offsetof(RogueAeonRow, RogueBuffType) == 0x10, "RogueAeonRow.RogueBuffType offset mismatch");
static_assert(offsetof(RogueAeonRow, BattleEventEnhanceBuffGroup) == 0x14, "RogueAeonRow.BattleEventEnhanceBuffGroup offset mismatch");
static_assert(offsetof(RogueAeonRow, DisplayID) == 0x18, "RogueAeonRow.DisplayID offset mismatch");
static_assert(offsetof(RogueAeonRow, RogueVersion) == 0x1C, "RogueAeonRow.RogueVersion offset mismatch");
static_assert(offsetof(RogueAeonRow, AeonID) == 0x20, "RogueAeonRow.AeonID offset mismatch");
static_assert(offsetof(RogueAeonRow, Sort) == 0x24, "RogueAeonRow.Sort offset mismatch");
static_assert(offsetof(RogueAeonRow, BattleEventBuffGroup) == 0x28, "RogueAeonRow.BattleEventBuffGroup offset mismatch");
static_assert(offsetof(RogueAeonRow, EffectDesc1) == 0x30, "RogueAeonRow.EffectDesc1 offset mismatch");
static_assert(offsetof(RogueAeonRow, EffectDesc2) == 0x40, "RogueAeonRow.EffectDesc2 offset mismatch");
static_assert(offsetof(RogueAeonRow, UnlockID) == 0x50, "RogueAeonRow.UnlockID offset mismatch");
static_assert(offsetof(RogueAeonRow, ArrivedTalkDialogueGroupID) == 0x54, "RogueAeonRow.ArrivedTalkDialogueGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
