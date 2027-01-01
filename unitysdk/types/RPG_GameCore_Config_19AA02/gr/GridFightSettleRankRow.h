#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSettleRankType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSETTLERANKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E3880)
#define RPG_GAMECORE_GRIDFIGHTSETTLERANKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E3650)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSettleRankRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13873u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SettleRankType = 0x10u;
    static constexpr ::std::size_t kField_Rank_RightInterval = 0x14u;
    static constexpr ::std::size_t kField_RankName = 0x18u;
    static constexpr ::std::size_t kField_Rank_LeftInterval = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E3880u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E3650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSettleRankRow_TypeDefinitionIndex = 13873u;
#pragma pack(push, 1)
class GridFightSettleRankRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightSettleRankType SettleRankType; // 0x10
    ::System::UInt32 Rank_RightInterval; // 0x14
    ::RPG::Client::TextID RankName; // 0x18
    ::System::UInt32 Rank_LeftInterval; // 0x28
    ::System::UInt32 ID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSETTLERANKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSETTLERANKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSettleRankRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSettleRankRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSETTLERANKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSettleRankRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSETTLERANKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSettleRankRow) == 0x30, "GridFightSettleRankRow size mismatch");
static_assert(offsetof(GridFightSettleRankRow, SettleRankType) == 0x10, "GridFightSettleRankRow.SettleRankType offset mismatch");
static_assert(offsetof(GridFightSettleRankRow, Rank_RightInterval) == 0x14, "GridFightSettleRankRow.Rank_RightInterval offset mismatch");
static_assert(offsetof(GridFightSettleRankRow, RankName) == 0x18, "GridFightSettleRankRow.RankName offset mismatch");
static_assert(offsetof(GridFightSettleRankRow, Rank_LeftInterval) == 0x28, "GridFightSettleRankRow.Rank_LeftInterval offset mismatch");
static_assert(offsetof(GridFightSettleRankRow, ID) == 0x2C, "GridFightSettleRankRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
