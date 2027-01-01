#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SummonUnitUniqueGroup.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SummonerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SUMMONUNITDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC96DD0)
#define RPG_GAMECORE_SUMMONUNITDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC969C0)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15733u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JsonPath = 0x10u;
    static constexpr ::std::size_t kField_UniqueGroup = 0x18u;
    static constexpr ::std::size_t kField_MaxSummonCount = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_DefaultName = 0x28u;
    static constexpr ::std::size_t kField_RemoveMazeBuffOnDestroy = 0x38u;
    static constexpr ::std::size_t kField_IsClient = 0x39u;
    static constexpr ::std::size_t kField_IsTeamSummon = 0x3Au;
    static constexpr ::std::size_t kField_DestroyOnEnterBattle = 0x3Bu;
    static constexpr ::std::size_t kField_SummonerType = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC96DD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC969C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitDataRow_TypeDefinitionIndex = 15733u;
#pragma pack(push, 1)
class SummonUnitDataRow : public ::Il2CppObject {
public:
    ::System::String* JsonPath; // 0x10
    ::RPG::GameCore::SummonUnitUniqueGroup UniqueGroup; // 0x18
    ::System::UInt32 MaxSummonCount; // 0x1C
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID DefaultName; // 0x28
    ::System::Boolean RemoveMazeBuffOnDestroy; // 0x38
    ::System::Boolean IsClient; // 0x39
    ::System::Boolean IsTeamSummon; // 0x3A
    ::System::Boolean DestroyOnEnterBattle; // 0x3B
    ::RPG::GameCore::SummonerType SummonerType; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC96DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC969C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitDataRow) == 0x40, "SummonUnitDataRow size mismatch");
static_assert(offsetof(SummonUnitDataRow, JsonPath) == 0x10, "SummonUnitDataRow.JsonPath offset mismatch");
static_assert(offsetof(SummonUnitDataRow, UniqueGroup) == 0x18, "SummonUnitDataRow.UniqueGroup offset mismatch");
static_assert(offsetof(SummonUnitDataRow, MaxSummonCount) == 0x1C, "SummonUnitDataRow.MaxSummonCount offset mismatch");
static_assert(offsetof(SummonUnitDataRow, ID) == 0x20, "SummonUnitDataRow.ID offset mismatch");
static_assert(offsetof(SummonUnitDataRow, DefaultName) == 0x28, "SummonUnitDataRow.DefaultName offset mismatch");
static_assert(offsetof(SummonUnitDataRow, RemoveMazeBuffOnDestroy) == 0x38, "SummonUnitDataRow.RemoveMazeBuffOnDestroy offset mismatch");
static_assert(offsetof(SummonUnitDataRow, IsClient) == 0x39, "SummonUnitDataRow.IsClient offset mismatch");
static_assert(offsetof(SummonUnitDataRow, IsTeamSummon) == 0x3A, "SummonUnitDataRow.IsTeamSummon offset mismatch");
static_assert(offsetof(SummonUnitDataRow, DestroyOnEnterBattle) == 0x3B, "SummonUnitDataRow.DestroyOnEnterBattle offset mismatch");
static_assert(offsetof(SummonUnitDataRow, SummonerType) == 0x3C, "SummonUnitDataRow.SummonerType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
