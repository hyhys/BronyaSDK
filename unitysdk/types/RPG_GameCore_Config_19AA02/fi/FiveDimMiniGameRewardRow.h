#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_FIVEDIMMINIGAMEREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F769D00)
#define RPG_GAMECORE_FIVEDIMMINIGAMEREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F769B50)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMiniGameRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14636u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MiniGameID = 0x10u;
    static constexpr ::std::size_t kField_OneTimeRewardID = 0x14u;
    static constexpr ::std::size_t kField_RepeatableRewardID = 0x18u;
    static constexpr ::std::size_t kField_ScoreLine = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F769D00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F769B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMiniGameRewardRow_TypeDefinitionIndex = 14636u;
#pragma pack(push, 1)
class FiveDimMiniGameRewardRow : public ::Il2CppObject {
public:
    ::System::UInt32 MiniGameID; // 0x10
    ::System::UInt32 OneTimeRewardID; // 0x14
    ::System::UInt32 RepeatableRewardID; // 0x18
    ::System::UInt32 ScoreLine; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F769D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMINIGAMEREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMINIGAMEREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiniGameRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F769B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMiniGameRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMINIGAMEREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiniGameRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMINIGAMEREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMiniGameRewardRow) == 0x20, "FiveDimMiniGameRewardRow size mismatch");
static_assert(offsetof(FiveDimMiniGameRewardRow, MiniGameID) == 0x10, "FiveDimMiniGameRewardRow.MiniGameID offset mismatch");
static_assert(offsetof(FiveDimMiniGameRewardRow, OneTimeRewardID) == 0x14, "FiveDimMiniGameRewardRow.OneTimeRewardID offset mismatch");
static_assert(offsetof(FiveDimMiniGameRewardRow, RepeatableRewardID) == 0x18, "FiveDimMiniGameRewardRow.RepeatableRewardID offset mismatch");
static_assert(offsetof(FiveDimMiniGameRewardRow, ScoreLine) == 0x1C, "FiveDimMiniGameRewardRow.ScoreLine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
