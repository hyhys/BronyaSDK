#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEESCAPELASERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FABC050)
#define RPG_GAMECORE_ROGUEESCAPELASERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FABB900)

namespace RPG::GameCore {
namespace offsets {
struct RogueEscapeLaserConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15196u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScoreperRound = 0x10u;
    static constexpr ::std::size_t kField_ScoreRange = 0x18u;
    static constexpr ::std::size_t kField_PrepareTime = 0x20u;
    static constexpr ::std::size_t kField_TotalRounds = 0x24u;
    static constexpr ::std::size_t kField_ScoreperWave = 0x28u;
    static constexpr ::std::size_t kField_GameTimeperRound = 0x2Cu;
    static constexpr ::std::size_t kField_ParamGroupID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FABC050u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FABB900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueEscapeLaserConfigRow_TypeDefinitionIndex = 15196u;
#pragma pack(push, 1)
class RogueEscapeLaserConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ScoreperRound; // 0x10
    ::Il2CppArray<::System::UInt32>* ScoreRange; // 0x18
    ::System::UInt32 PrepareTime; // 0x20
    ::System::UInt32 TotalRounds; // 0x24
    ::System::UInt32 ScoreperWave; // 0x28
    ::System::UInt32 GameTimeperRound; // 0x2C
    ::System::UInt32 ParamGroupID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FABC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEESCAPELASERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEESCAPELASERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueEscapeLaserConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FABB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueEscapeLaserConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEESCAPELASERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueEscapeLaserConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEESCAPELASERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueEscapeLaserConfigRow) == 0x38, "RogueEscapeLaserConfigRow size mismatch");
static_assert(offsetof(RogueEscapeLaserConfigRow, ScoreperRound) == 0x10, "RogueEscapeLaserConfigRow.ScoreperRound offset mismatch");
static_assert(offsetof(RogueEscapeLaserConfigRow, ScoreRange) == 0x18, "RogueEscapeLaserConfigRow.ScoreRange offset mismatch");
static_assert(offsetof(RogueEscapeLaserConfigRow, PrepareTime) == 0x20, "RogueEscapeLaserConfigRow.PrepareTime offset mismatch");
static_assert(offsetof(RogueEscapeLaserConfigRow, TotalRounds) == 0x24, "RogueEscapeLaserConfigRow.TotalRounds offset mismatch");
static_assert(offsetof(RogueEscapeLaserConfigRow, ScoreperWave) == 0x28, "RogueEscapeLaserConfigRow.ScoreperWave offset mismatch");
static_assert(offsetof(RogueEscapeLaserConfigRow, GameTimeperRound) == 0x2C, "RogueEscapeLaserConfigRow.GameTimeperRound offset mismatch");
static_assert(offsetof(RogueEscapeLaserConfigRow, ParamGroupID) == 0x30, "RogueEscapeLaserConfigRow.ParamGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
