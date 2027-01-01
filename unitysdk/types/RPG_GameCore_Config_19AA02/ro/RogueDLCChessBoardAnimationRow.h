#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChessRogueBoardAnimationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierEffectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueSubMode.h"

#define RPG_GAMECORE_ROGUEDLCCHESSBOARDANIMATIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAAF250)
#define RPG_GAMECORE_ROGUEDLCCHESSBOARDANIMATIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAAEB70)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCChessBoardAnimationRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15298u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RogueSubMode = 0x10u;
    static constexpr ::std::size_t kField_NeedCheckCoinChange = 0x14u;
    static constexpr ::std::size_t kField_AnimationType = 0x18u;
    static constexpr ::std::size_t kField_ModifierType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAAF250u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAAEB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCChessBoardAnimationRow_TypeDefinitionIndex = 15298u;
#pragma pack(push, 1)
class RogueDLCChessBoardAnimationRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueSubMode RogueSubMode; // 0x10
    ::System::Boolean NeedCheckCoinChange; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::GameCore::ChessRogueBoardAnimationType AnimationType; // 0x18
    ::RPG::GameCore::ModifierEffectType ModifierType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAAF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCCHESSBOARDANIMATIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCCHESSBOARDANIMATIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCChessBoardAnimationRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAAEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCChessBoardAnimationRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCCHESSBOARDANIMATIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCChessBoardAnimationRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCCHESSBOARDANIMATIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCChessBoardAnimationRow) == 0x20, "RogueDLCChessBoardAnimationRow size mismatch");
static_assert(offsetof(RogueDLCChessBoardAnimationRow, RogueSubMode) == 0x10, "RogueDLCChessBoardAnimationRow.RogueSubMode offset mismatch");
static_assert(offsetof(RogueDLCChessBoardAnimationRow, NeedCheckCoinChange) == 0x14, "RogueDLCChessBoardAnimationRow.NeedCheckCoinChange offset mismatch");
static_assert(offsetof(RogueDLCChessBoardAnimationRow, AnimationType) == 0x18, "RogueDLCChessBoardAnimationRow.AnimationType offset mismatch");
static_assert(offsetof(RogueDLCChessBoardAnimationRow, ModifierType) == 0x1C, "RogueDLCChessBoardAnimationRow.ModifierType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
