#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_B51RACINGMATCHROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EF610)
#define RPG_GAMECORE_B51RACINGMATCHROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4EF2F0)

namespace RPG::GameCore {
namespace offsets {
struct B51RacingMatchRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11266u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamRankList = 0x10u;
    static constexpr ::std::size_t kField_EnemyCarIDList = 0x18u;
    static constexpr ::std::size_t kField_TrackIDList = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_LockDriverID = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_IsTutorial = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EF610u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4EF2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingMatchRow_TypeDefinitionIndex = 11266u;
#pragma pack(push, 1)
class B51RacingMatchRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TeamRankList; // 0x10
    ::Il2CppArray<::System::UInt32>* EnemyCarIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* TrackIDList; // 0x20
    ::RPG::Client::TextID Name; // 0x28
    ::System::UInt32 LockDriverID; // 0x38
    ::System::UInt32 ID; // 0x3C
    ::System::Boolean IsTutorial; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGMATCHROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGMATCHROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingMatchRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4EF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::B51RacingMatchRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGMATCHROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingMatchRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGMATCHROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingMatchRow) == 0x48, "B51RacingMatchRow size mismatch");
static_assert(offsetof(B51RacingMatchRow, TeamRankList) == 0x10, "B51RacingMatchRow.TeamRankList offset mismatch");
static_assert(offsetof(B51RacingMatchRow, EnemyCarIDList) == 0x18, "B51RacingMatchRow.EnemyCarIDList offset mismatch");
static_assert(offsetof(B51RacingMatchRow, TrackIDList) == 0x20, "B51RacingMatchRow.TrackIDList offset mismatch");
static_assert(offsetof(B51RacingMatchRow, Name) == 0x28, "B51RacingMatchRow.Name offset mismatch");
static_assert(offsetof(B51RacingMatchRow, LockDriverID) == 0x38, "B51RacingMatchRow.LockDriverID offset mismatch");
static_assert(offsetof(B51RacingMatchRow, ID) == 0x3C, "B51RacingMatchRow.ID offset mismatch");
static_assert(offsetof(B51RacingMatchRow, IsTutorial) == 0x40, "B51RacingMatchRow.IsTutorial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
