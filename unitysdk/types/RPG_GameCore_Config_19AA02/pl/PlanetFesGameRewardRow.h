#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLANETFESGAMEREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EA3B0)
#define RPG_GAMECORE_PLANETFESGAMEREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EA1D0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesGameRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12670u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffList = 0x10u;
    static constexpr ::std::size_t kField_ItemList = 0x18u;
    static constexpr ::std::size_t kField_GoldNum = 0x20u;
    static constexpr ::std::size_t kField_GameRewardID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EA3B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EA1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesGameRewardRow_TypeDefinitionIndex = 12670u;
#pragma pack(push, 1)
class PlanetFesGameRewardRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BuffList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* ItemList; // 0x18
    ::System::UInt32 GoldNum; // 0x20
    ::System::UInt32 GameRewardID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESGAMEREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESGAMEREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesGameRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesGameRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESGAMEREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesGameRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESGAMEREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesGameRewardRow) == 0x28, "PlanetFesGameRewardRow size mismatch");
static_assert(offsetof(PlanetFesGameRewardRow, BuffList) == 0x10, "PlanetFesGameRewardRow.BuffList offset mismatch");
static_assert(offsetof(PlanetFesGameRewardRow, ItemList) == 0x18, "PlanetFesGameRewardRow.ItemList offset mismatch");
static_assert(offsetof(PlanetFesGameRewardRow, GoldNum) == 0x20, "PlanetFesGameRewardRow.GoldNum offset mismatch");
static_assert(offsetof(PlanetFesGameRewardRow, GameRewardID) == 0x24, "PlanetFesGameRewardRow.GameRewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
