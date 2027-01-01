#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ROGUEDLC1DOT3DICEINTERACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA3B70)
#define RPG_GAMECORE_ROGUEDLC1DOT3DICEINTERACT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAA3B40)
#define RPG_GAMECORE_ROGUEDLC1DOT3DICEINTERACT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FAA3B80)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLC1Dot3DiceInteract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23323u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x18u;
    static constexpr ::std::size_t kField_AnchorName = 0x20u;
    static constexpr ::std::size_t kField_LevelAreaCameraKey = 0x28u;
    static constexpr ::std::size_t kField_AttachPoints = 0x30u;
    static constexpr ::std::size_t kField_Dice = 0x38u;
    static constexpr ::std::size_t kField_DiceFollowEntity = 0x40u;
    static constexpr ::std::size_t kField_CustomString = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA3B70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAA3B40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FAA3B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLC1Dot3DiceInteract_TypeDefinitionIndex = 23323u;
#pragma pack(push, 1)
class RogueDLC1Dot3DiceInteract : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AreaName; // 0x18
    ::System::String* AnchorName; // 0x20
    ::RPG::GameCore::DynamicString* LevelAreaCameraKey; // 0x28
    ::Il2CppArray<::System::String*>* AttachPoints; // 0x30
    ::RPG::GameCore::TriggerEffect* Dice; // 0x38
    ::RPG::GameCore::TargetEvaluator* DiceFollowEntity; // 0x40
    ::RPG::GameCore::DynamicString* CustomString; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLC1DOT3DICEINTERACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLC1DOT3DICEINTERACT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLC1Dot3DiceInteract**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAA3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLC1Dot3DiceInteract** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLC1DOT3DICEINTERACT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLC1Dot3DiceInteract**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLC1DOT3DICEINTERACT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLC1Dot3DiceInteract*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FAA3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLC1Dot3DiceInteract* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLC1DOT3DICEINTERACT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLC1Dot3DiceInteract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLC1DOT3DICEINTERACT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLC1Dot3DiceInteract) == 0x50, "RogueDLC1Dot3DiceInteract size mismatch");
static_assert(offsetof(RogueDLC1Dot3DiceInteract, AreaName) == 0x18, "RogueDLC1Dot3DiceInteract.AreaName offset mismatch");
static_assert(offsetof(RogueDLC1Dot3DiceInteract, AnchorName) == 0x20, "RogueDLC1Dot3DiceInteract.AnchorName offset mismatch");
static_assert(offsetof(RogueDLC1Dot3DiceInteract, LevelAreaCameraKey) == 0x28, "RogueDLC1Dot3DiceInteract.LevelAreaCameraKey offset mismatch");
static_assert(offsetof(RogueDLC1Dot3DiceInteract, AttachPoints) == 0x30, "RogueDLC1Dot3DiceInteract.AttachPoints offset mismatch");
static_assert(offsetof(RogueDLC1Dot3DiceInteract, Dice) == 0x38, "RogueDLC1Dot3DiceInteract.Dice offset mismatch");
static_assert(offsetof(RogueDLC1Dot3DiceInteract, DiceFollowEntity) == 0x40, "RogueDLC1Dot3DiceInteract.DiceFollowEntity offset mismatch");
static_assert(offsetof(RogueDLC1Dot3DiceInteract, CustomString) == 0x48, "RogueDLC1Dot3DiceInteract.CustomString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
