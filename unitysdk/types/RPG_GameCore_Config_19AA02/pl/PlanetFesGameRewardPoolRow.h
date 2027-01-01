#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesMiniGameRewardType.h"

#define RPG_GAMECORE_PLANETFESGAMEREWARDPOOLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EA1C0)
#define RPG_GAMECORE_PLANETFESGAMEREWARDPOOLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EA010)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesGameRewardPoolRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12664u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardParam = 0x10u;
    static constexpr ::std::size_t kField_RewardPoolID = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::size_t kField_Order = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EA1C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EA010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesGameRewardPoolRow_TypeDefinitionIndex = 12664u;
#pragma pack(push, 1)
class PlanetFesGameRewardPoolRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* RewardParam; // 0x10
    ::System::UInt32 RewardPoolID; // 0x18
    ::RPG::GameCore::PlanetFesMiniGameRewardType Type; // 0x1C
    ::System::UInt32 Order; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESGAMEREWARDPOOLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESGAMEREWARDPOOLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesGameRewardPoolRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesGameRewardPoolRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESGAMEREWARDPOOLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesGameRewardPoolRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESGAMEREWARDPOOLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesGameRewardPoolRow) == 0x28, "PlanetFesGameRewardPoolRow size mismatch");
static_assert(offsetof(PlanetFesGameRewardPoolRow, RewardParam) == 0x10, "PlanetFesGameRewardPoolRow.RewardParam offset mismatch");
static_assert(offsetof(PlanetFesGameRewardPoolRow, RewardPoolID) == 0x18, "PlanetFesGameRewardPoolRow.RewardPoolID offset mismatch");
static_assert(offsetof(PlanetFesGameRewardPoolRow, Type) == 0x1C, "PlanetFesGameRewardPoolRow.Type offset mismatch");
static_assert(offsetof(PlanetFesGameRewardPoolRow, Order) == 0x20, "PlanetFesGameRewardPoolRow.Order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
