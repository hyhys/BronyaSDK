#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MATCHTHREESCORECURVEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F91FBE0)
#define RPG_GAMECORE_MATCHTHREESCORECURVEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F91F450)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeScoreCurveRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12335u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPDecrease = 0x10u;
    static constexpr ::std::size_t kField_CurveID = 0x14u;
    static constexpr ::std::size_t kField_PlayerStep = 0x18u;
    static constexpr ::std::size_t kField_AddCurveRatio = 0x1Cu;
    static constexpr ::std::size_t kField_AddHigh = 0x20u;
    static constexpr ::std::size_t kField_DelayTime = 0x24u;
    static constexpr ::std::size_t kField_AddLow = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F91FBE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F91F450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeScoreCurveRow_TypeDefinitionIndex = 12335u;
#pragma pack(push, 1)
class MatchThreeScoreCurveRow : public ::Il2CppObject {
public:
    ::System::UInt32 HPDecrease; // 0x10
    ::System::UInt32 CurveID; // 0x14
    ::System::UInt32 PlayerStep; // 0x18
    ::System::Single AddCurveRatio; // 0x1C
    ::System::UInt32 AddHigh; // 0x20
    ::System::UInt32 DelayTime; // 0x24
    ::System::UInt32 AddLow; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F91FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREESCORECURVEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREESCORECURVEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeScoreCurveRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F91F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeScoreCurveRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREESCORECURVEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeScoreCurveRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREESCORECURVEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeScoreCurveRow) == 0x30, "MatchThreeScoreCurveRow size mismatch");
static_assert(offsetof(MatchThreeScoreCurveRow, HPDecrease) == 0x10, "MatchThreeScoreCurveRow.HPDecrease offset mismatch");
static_assert(offsetof(MatchThreeScoreCurveRow, CurveID) == 0x14, "MatchThreeScoreCurveRow.CurveID offset mismatch");
static_assert(offsetof(MatchThreeScoreCurveRow, PlayerStep) == 0x18, "MatchThreeScoreCurveRow.PlayerStep offset mismatch");
static_assert(offsetof(MatchThreeScoreCurveRow, AddCurveRatio) == 0x1C, "MatchThreeScoreCurveRow.AddCurveRatio offset mismatch");
static_assert(offsetof(MatchThreeScoreCurveRow, AddHigh) == 0x20, "MatchThreeScoreCurveRow.AddHigh offset mismatch");
static_assert(offsetof(MatchThreeScoreCurveRow, DelayTime) == 0x24, "MatchThreeScoreCurveRow.DelayTime offset mismatch");
static_assert(offsetof(MatchThreeScoreCurveRow, AddLow) == 0x28, "MatchThreeScoreCurveRow.AddLow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
