#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAINPARTYREWARDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF1BE0)
#define RPG_GAMECORE_TRAINPARTYREWARDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCF19E0)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyRewardConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15856u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x20u;
    static constexpr ::std::size_t kField_RequireStar = 0x24u;
    static constexpr ::std::size_t kField_RewardID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF1BE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCF19E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyRewardConfigRow_TypeDefinitionIndex = 15856u;
#pragma pack(push, 1)
class TrainPartyRewardConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Name; // 0x10
    ::System::UInt32 Level; // 0x20
    ::System::UInt32 RequireStar; // 0x24
    ::System::UInt32 RewardID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYREWARDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYREWARDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyRewardConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCF19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyRewardConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYREWARDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyRewardConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYREWARDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyRewardConfigRow) == 0x30, "TrainPartyRewardConfigRow size mismatch");
static_assert(offsetof(TrainPartyRewardConfigRow, Name) == 0x10, "TrainPartyRewardConfigRow.Name offset mismatch");
static_assert(offsetof(TrainPartyRewardConfigRow, Level) == 0x20, "TrainPartyRewardConfigRow.Level offset mismatch");
static_assert(offsetof(TrainPartyRewardConfigRow, RequireStar) == 0x24, "TrainPartyRewardConfigRow.RequireStar offset mismatch");
static_assert(offsetof(TrainPartyRewardConfigRow, RewardID) == 0x28, "TrainPartyRewardConfigRow.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
