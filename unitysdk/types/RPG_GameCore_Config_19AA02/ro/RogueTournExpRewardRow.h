#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUETOURNEXPREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF24C0)
#define RPG_GAMECORE_ROGUETOURNEXPREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF2340)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournExpRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15501u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Exp = 0x10u;
    static constexpr ::std::size_t kField_MainTournID = 0x14u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_RewardID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF24C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF2340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournExpRewardRow_TypeDefinitionIndex = 15501u;
#pragma pack(push, 1)
class RogueTournExpRewardRow : public ::Il2CppObject {
public:
    ::System::UInt32 Exp; // 0x10
    ::System::UInt32 MainTournID; // 0x14
    ::System::UInt32 Level; // 0x18
    ::System::UInt32 RewardID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNEXPREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNEXPREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournExpRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournExpRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNEXPREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournExpRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNEXPREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournExpRewardRow) == 0x20, "RogueTournExpRewardRow size mismatch");
static_assert(offsetof(RogueTournExpRewardRow, Exp) == 0x10, "RogueTournExpRewardRow.Exp offset mismatch");
static_assert(offsetof(RogueTournExpRewardRow, MainTournID) == 0x14, "RogueTournExpRewardRow.MainTournID offset mismatch");
static_assert(offsetof(RogueTournExpRewardRow, Level) == 0x18, "RogueTournExpRewardRow.Level offset mismatch");
static_assert(offsetof(RogueTournExpRewardRow, RewardID) == 0x1C, "RogueTournExpRewardRow.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
