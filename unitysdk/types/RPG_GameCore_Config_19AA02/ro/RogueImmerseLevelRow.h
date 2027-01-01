#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEIMMERSELEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC2D20)
#define RPG_GAMECORE_ROGUEIMMERSELEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC2340)

namespace RPG::GameCore {
namespace offsets {
struct RogueImmerseLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15367u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectTitle1 = 0x10u;
    static constexpr ::std::size_t kField_LevelUpTips1 = 0x20u;
    static constexpr ::std::size_t kField_BGDesc = 0x30u;
    static constexpr ::std::size_t kField_EffectTitle2 = 0x40u;
    static constexpr ::std::size_t kField_UnlockID = 0x50u;
    static constexpr ::std::size_t kField_Level = 0x54u;
    static constexpr ::std::size_t kField_EffectDesc2 = 0x58u;
    static constexpr ::std::size_t kField_LevelUpTips2 = 0x68u;
    static constexpr ::std::size_t kField_EffectDesc1 = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC2D20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC2340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueImmerseLevelRow_TypeDefinitionIndex = 15367u;
#pragma pack(push, 1)
class RogueImmerseLevelRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID EffectTitle1; // 0x10
    ::RPG::Client::TextID LevelUpTips1; // 0x20
    ::RPG::Client::TextID BGDesc; // 0x30
    ::RPG::Client::TextID EffectTitle2; // 0x40
    ::System::UInt32 UnlockID; // 0x50
    ::System::UInt32 Level; // 0x54
    ::RPG::Client::TextID EffectDesc2; // 0x58
    ::RPG::Client::TextID LevelUpTips2; // 0x68
    ::RPG::Client::TextID EffectDesc1; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEIMMERSELEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEIMMERSELEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueImmerseLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueImmerseLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEIMMERSELEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueImmerseLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEIMMERSELEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueImmerseLevelRow) == 0x88, "RogueImmerseLevelRow size mismatch");
static_assert(offsetof(RogueImmerseLevelRow, EffectTitle1) == 0x10, "RogueImmerseLevelRow.EffectTitle1 offset mismatch");
static_assert(offsetof(RogueImmerseLevelRow, LevelUpTips1) == 0x20, "RogueImmerseLevelRow.LevelUpTips1 offset mismatch");
static_assert(offsetof(RogueImmerseLevelRow, BGDesc) == 0x30, "RogueImmerseLevelRow.BGDesc offset mismatch");
static_assert(offsetof(RogueImmerseLevelRow, EffectTitle2) == 0x40, "RogueImmerseLevelRow.EffectTitle2 offset mismatch");
static_assert(offsetof(RogueImmerseLevelRow, UnlockID) == 0x50, "RogueImmerseLevelRow.UnlockID offset mismatch");
static_assert(offsetof(RogueImmerseLevelRow, Level) == 0x54, "RogueImmerseLevelRow.Level offset mismatch");
static_assert(offsetof(RogueImmerseLevelRow, EffectDesc2) == 0x58, "RogueImmerseLevelRow.EffectDesc2 offset mismatch");
static_assert(offsetof(RogueImmerseLevelRow, LevelUpTips2) == 0x68, "RogueImmerseLevelRow.LevelUpTips2 offset mismatch");
static_assert(offsetof(RogueImmerseLevelRow, EffectDesc1) == 0x78, "RogueImmerseLevelRow.EffectDesc1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
