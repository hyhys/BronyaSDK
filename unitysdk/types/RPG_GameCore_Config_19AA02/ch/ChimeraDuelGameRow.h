#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelGameType.h"

#define RPG_GAMECORE_CHIMERADUELGAMEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F661E60)
#define RPG_GAMECORE_CHIMERADUELGAMEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F661750)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelGameRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11483u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoundIDList = 0x10u;
    static constexpr ::std::size_t kField_ChimeraNumLimitList = 0x18u;
    static constexpr ::std::size_t kField_GameID = 0x20u;
    static constexpr ::std::size_t kField_GameType = 0x24u;
    static constexpr ::std::size_t kField_WinCon = 0x28u;
    static constexpr ::std::size_t kField_CoinNum = 0x2Cu;
    static constexpr ::std::size_t kField_ShouldExitPuzzleOnEnd = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F661E60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F661750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameRow_TypeDefinitionIndex = 11483u;
#pragma pack(push, 1)
class ChimeraDuelGameRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RoundIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* ChimeraNumLimitList; // 0x18
    ::System::UInt32 GameID; // 0x20
    ::RPG::GameCore::ChimeraDuelGameType GameType; // 0x24
    ::System::UInt32 WinCon; // 0x28
    ::System::UInt32 CoinNum; // 0x2C
    ::System::Boolean ShouldExitPuzzleOnEnd; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F661E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELGAMEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELGAMEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelGameRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F661750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelGameRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELGAMEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelGameRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELGAMEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameRow) == 0x38, "ChimeraDuelGameRow size mismatch");
static_assert(offsetof(ChimeraDuelGameRow, RoundIDList) == 0x10, "ChimeraDuelGameRow.RoundIDList offset mismatch");
static_assert(offsetof(ChimeraDuelGameRow, ChimeraNumLimitList) == 0x18, "ChimeraDuelGameRow.ChimeraNumLimitList offset mismatch");
static_assert(offsetof(ChimeraDuelGameRow, GameID) == 0x20, "ChimeraDuelGameRow.GameID offset mismatch");
static_assert(offsetof(ChimeraDuelGameRow, GameType) == 0x24, "ChimeraDuelGameRow.GameType offset mismatch");
static_assert(offsetof(ChimeraDuelGameRow, WinCon) == 0x28, "ChimeraDuelGameRow.WinCon offset mismatch");
static_assert(offsetof(ChimeraDuelGameRow, CoinNum) == 0x2C, "ChimeraDuelGameRow.CoinNum offset mismatch");
static_assert(offsetof(ChimeraDuelGameRow, ShouldExitPuzzleOnEnd) == 0x30, "ChimeraDuelGameRow.ShouldExitPuzzleOnEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
