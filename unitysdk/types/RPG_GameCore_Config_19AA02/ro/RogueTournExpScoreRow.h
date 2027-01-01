#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUETOURNEXPSCOREROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF2650)
#define RPG_GAMECORE_ROGUETOURNEXPSCOREROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF24D0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournExpScoreRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15496u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Exp = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_WeeklyScore = 0x18u;
    static constexpr ::std::size_t kField_ScoreExpID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF2650u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF24D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournExpScoreRow_TypeDefinitionIndex = 15496u;
#pragma pack(push, 1)
class RogueTournExpScoreRow : public ::Il2CppObject {
public:
    ::System::UInt32 Exp; // 0x10
    ::System::UInt32 ID; // 0x14
    ::System::UInt32 WeeklyScore; // 0x18
    ::System::UInt32 ScoreExpID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNEXPSCOREROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNEXPSCOREROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournExpScoreRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournExpScoreRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNEXPSCOREROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournExpScoreRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNEXPSCOREROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournExpScoreRow) == 0x20, "RogueTournExpScoreRow size mismatch");
static_assert(offsetof(RogueTournExpScoreRow, Exp) == 0x10, "RogueTournExpScoreRow.Exp offset mismatch");
static_assert(offsetof(RogueTournExpScoreRow, ID) == 0x14, "RogueTournExpScoreRow.ID offset mismatch");
static_assert(offsetof(RogueTournExpScoreRow, WeeklyScore) == 0x18, "RogueTournExpScoreRow.WeeklyScore offset mismatch");
static_assert(offsetof(RogueTournExpScoreRow, ScoreExpID) == 0x1C, "RogueTournExpScoreRow.ScoreExpID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
