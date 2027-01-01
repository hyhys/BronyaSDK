#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EXPEDITIONTEAMCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F735A50)
#define RPG_GAMECORE_EXPEDITIONTEAMCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F735930)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionTeamConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13693u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamID = 0x10u;
    static constexpr ::std::size_t kField_UnlockMission = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F735A50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F735930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionTeamConfigRow_TypeDefinitionIndex = 13693u;
#pragma pack(push, 1)
class ExpeditionTeamConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 TeamID; // 0x10
    ::System::UInt32 UnlockMission; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F735A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONTEAMCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONTEAMCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionTeamConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F735930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionTeamConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONTEAMCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionTeamConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONTEAMCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionTeamConfigRow) == 0x18, "ExpeditionTeamConfigRow size mismatch");
static_assert(offsetof(ExpeditionTeamConfigRow, TeamID) == 0x10, "ExpeditionTeamConfigRow.TeamID offset mismatch");
static_assert(offsetof(ExpeditionTeamConfigRow, UnlockMission) == 0x14, "ExpeditionTeamConfigRow.UnlockMission offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
