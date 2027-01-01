#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesGameType.h"

#define RPG_GAMECORE_PLANETFESGAMECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E9EC0)
#define RPG_GAMECORE_PLANETFESGAMECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E9CB0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesGameConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12662u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamStr1 = 0x10u;
    static constexpr ::std::size_t kField_GameID = 0x18u;
    static constexpr ::std::size_t kField_LandID = 0x1Cu;
    static constexpr ::std::size_t kField_ParamInt3 = 0x20u;
    static constexpr ::std::size_t kField_RaiseCurveID = 0x24u;
    static constexpr ::std::size_t kField_RewardPool = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E9EC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E9CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesGameConfigRow_TypeDefinitionIndex = 12662u;
#pragma pack(push, 1)
class PlanetFesGameConfigRow : public ::Il2CppObject {
public:
    ::System::String* ParamStr1; // 0x10
    ::RPG::GameCore::PlanetFesGameType GameID; // 0x18
    ::System::UInt32 LandID; // 0x1C
    ::System::UInt32 ParamInt3; // 0x20
    ::System::UInt32 RaiseCurveID; // 0x24
    ::System::UInt32 RewardPool; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESGAMECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESGAMECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesGameConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesGameConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESGAMECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesGameConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESGAMECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesGameConfigRow) == 0x30, "PlanetFesGameConfigRow size mismatch");
static_assert(offsetof(PlanetFesGameConfigRow, ParamStr1) == 0x10, "PlanetFesGameConfigRow.ParamStr1 offset mismatch");
static_assert(offsetof(PlanetFesGameConfigRow, GameID) == 0x18, "PlanetFesGameConfigRow.GameID offset mismatch");
static_assert(offsetof(PlanetFesGameConfigRow, LandID) == 0x1C, "PlanetFesGameConfigRow.LandID offset mismatch");
static_assert(offsetof(PlanetFesGameConfigRow, ParamInt3) == 0x20, "PlanetFesGameConfigRow.ParamInt3 offset mismatch");
static_assert(offsetof(PlanetFesGameConfigRow, RaiseCurveID) == 0x24, "PlanetFesGameConfigRow.RaiseCurveID offset mismatch");
static_assert(offsetof(PlanetFesGameConfigRow, RewardPool) == 0x28, "PlanetFesGameConfigRow.RewardPool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
