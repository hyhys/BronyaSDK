#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEV2PVPRANKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9219C0)
#define RPG_GAMECORE_MATCHTHREEV2PVPRANKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9216C0)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2PVPRankRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12370u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BigIconPath = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_GameModeList = 0x20u;
    static constexpr ::std::size_t kField_SmallIconPath = 0x28u;
    static constexpr ::std::size_t kField_Rank = 0x30u;
    static constexpr ::std::size_t kField_MaxScore = 0x34u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_RankID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9219C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9216C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2PVPRankRow_TypeDefinitionIndex = 12370u;
#pragma pack(push, 1)
class MatchThreeV2PVPRankRow : public ::Il2CppObject {
public:
    ::System::String* BigIconPath; // 0x10
    ::System::String* IconPath; // 0x18
    ::Il2CppArray<::RPG::GameCore::MultiPlayerGameMode>* GameModeList; // 0x20
    ::System::String* SmallIconPath; // 0x28
    ::System::UInt32 Rank; // 0x30
    ::System::UInt32 MaxScore; // 0x34
    ::RPG::Client::TextID Name; // 0x38
    ::System::UInt32 RankID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9219C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2PVPRANKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2PVPRANKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2PVPRankRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9216C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeV2PVPRankRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2PVPRANKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2PVPRankRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2PVPRANKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2PVPRankRow) == 0x50, "MatchThreeV2PVPRankRow size mismatch");
static_assert(offsetof(MatchThreeV2PVPRankRow, BigIconPath) == 0x10, "MatchThreeV2PVPRankRow.BigIconPath offset mismatch");
static_assert(offsetof(MatchThreeV2PVPRankRow, IconPath) == 0x18, "MatchThreeV2PVPRankRow.IconPath offset mismatch");
static_assert(offsetof(MatchThreeV2PVPRankRow, GameModeList) == 0x20, "MatchThreeV2PVPRankRow.GameModeList offset mismatch");
static_assert(offsetof(MatchThreeV2PVPRankRow, SmallIconPath) == 0x28, "MatchThreeV2PVPRankRow.SmallIconPath offset mismatch");
static_assert(offsetof(MatchThreeV2PVPRankRow, Rank) == 0x30, "MatchThreeV2PVPRankRow.Rank offset mismatch");
static_assert(offsetof(MatchThreeV2PVPRankRow, MaxScore) == 0x34, "MatchThreeV2PVPRankRow.MaxScore offset mismatch");
static_assert(offsetof(MatchThreeV2PVPRankRow, Name) == 0x38, "MatchThreeV2PVPRankRow.Name offset mismatch");
static_assert(offsetof(MatchThreeV2PVPRankRow, RankID) == 0x48, "MatchThreeV2PVPRankRow.RankID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
