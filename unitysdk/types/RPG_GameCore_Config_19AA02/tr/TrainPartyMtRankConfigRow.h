#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAINPARTYMTRANKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF0340)
#define RPG_GAMECORE_TRAINPARTYMTRANKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCF0100)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyMtRankConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15859u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RankPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_RankName = 0x18u;
    static constexpr ::std::size_t kField_RankNum = 0x28u;
    static constexpr ::std::size_t kField_RankScore = 0x2Cu;
    static constexpr ::std::size_t kField_Rank = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF0340u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCF0100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMtRankConfigRow_TypeDefinitionIndex = 15859u;
#pragma pack(push, 1)
class TrainPartyMtRankConfigRow : public ::Il2CppObject {
public:
    ::System::String* RankPrefabPath; // 0x10
    ::RPG::Client::TextID RankName; // 0x18
    ::System::UInt32 RankNum; // 0x28
    ::System::UInt32 RankScore; // 0x2C
    ::System::UInt32 Rank; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYMTRANKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYMTRANKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyMtRankConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCF0100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyMtRankConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYMTRANKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyMtRankConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYMTRANKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMtRankConfigRow) == 0x38, "TrainPartyMtRankConfigRow size mismatch");
static_assert(offsetof(TrainPartyMtRankConfigRow, RankPrefabPath) == 0x10, "TrainPartyMtRankConfigRow.RankPrefabPath offset mismatch");
static_assert(offsetof(TrainPartyMtRankConfigRow, RankName) == 0x18, "TrainPartyMtRankConfigRow.RankName offset mismatch");
static_assert(offsetof(TrainPartyMtRankConfigRow, RankNum) == 0x28, "TrainPartyMtRankConfigRow.RankNum offset mismatch");
static_assert(offsetof(TrainPartyMtRankConfigRow, RankScore) == 0x2C, "TrainPartyMtRankConfigRow.RankScore offset mismatch");
static_assert(offsetof(TrainPartyMtRankConfigRow, Rank) == 0x30, "TrainPartyMtRankConfigRow.Rank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
