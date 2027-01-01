#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANESTATISTICS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA27170)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANESTATISTICS_GETORCREATEEQUIPSTATS_OFFSET UNITYSDK_OFFSET(0x1EA26D80)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANESTATISTICS_GETEQUIPSTATSSORTEDBYUSECOUNT_OFFSET UNITYSDK_OFFSET(0x1EA26EF0)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirPlaneStatistics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45356u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquipStatistics = 0x10u;
    static constexpr ::std::size_t kField_ModelPath = 0x18u;
    static constexpr ::std::size_t kField_FinalHp = 0x20u;
    static constexpr ::std::size_t kField_FinalBurnStacks = 0x28u;
    static constexpr ::std::size_t kField_InitialHp = 0x30u;
    static constexpr ::std::size_t kField_FinalShield = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA27170u;
    static constexpr ::std::uintptr_t kRva_GetOrCreateEquipStats = 0x1EA26D80u;
    static constexpr ::std::uintptr_t kRva_GetEquipStatsSortedByUseCount = 0x1EA26EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirPlaneStatistics_TypeDefinitionIndex = 45356u;
#pragma pack(push, 1)
class PixAirPlaneStatistics : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics__u_u_c;
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::LittleGame::PixAir::PixAirEquipStatistics*>* EquipStatistics; // 0x10
    ::System::String* ModelPath; // 0x18
    ::RPG::GameCore::FixPoint FinalHp; // 0x20
    ::System::Int32 FinalBurnStacks; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::FixPoint InitialHp; // 0x30
    ::RPG::GameCore::FixPoint FinalShield; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA27170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANESTATISTICS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANESTATISTICS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOrCreateEquipStats = ::RPG::Client::LittleGame::PixAir::PixAirEquipStatistics* (*)(void*, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOrCreateEquipStats { static constexpr ::std::uintptr_t rva = 0x1EA26D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreateEquipStats"; using Fn = Fn_GetOrCreateEquipStats; };
    ::RPG::Client::LittleGame::PixAir::PixAirEquipStatistics* GetOrCreateEquipStats(::System::Int32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANESTATISTICS_GETORCREATEEQUIPSTATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirEquipStatistics* (*)(void*, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANESTATISTICS_GETORCREATEEQUIPSTATS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetEquipStatsSortedByUseCount = ::Il2CppList<::RPG::Client::LittleGame::PixAir::PixAirEquipStatistics*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquipStatsSortedByUseCount { static constexpr ::std::uintptr_t rva = 0x1EA26EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipStatsSortedByUseCount"; using Fn = Fn_GetEquipStatsSortedByUseCount; };
    ::Il2CppList<::RPG::Client::LittleGame::PixAir::PixAirEquipStatistics*>* GetEquipStatsSortedByUseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANESTATISTICS_GETEQUIPSTATSSORTEDBYUSECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::PixAir::PixAirEquipStatistics*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANESTATISTICS_GETEQUIPSTATSSORTEDBYUSECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirPlaneStatistics) == 0x40, "PixAirPlaneStatistics size mismatch");
static_assert(offsetof(PixAirPlaneStatistics, EquipStatistics) == 0x10, "PixAirPlaneStatistics.EquipStatistics offset mismatch");
static_assert(offsetof(PixAirPlaneStatistics, ModelPath) == 0x18, "PixAirPlaneStatistics.ModelPath offset mismatch");
static_assert(offsetof(PixAirPlaneStatistics, FinalHp) == 0x20, "PixAirPlaneStatistics.FinalHp offset mismatch");
static_assert(offsetof(PixAirPlaneStatistics, FinalBurnStacks) == 0x28, "PixAirPlaneStatistics.FinalBurnStacks offset mismatch");
static_assert(offsetof(PixAirPlaneStatistics, InitialHp) == 0x30, "PixAirPlaneStatistics.InitialHp offset mismatch");
static_assert(offsetof(PixAirPlaneStatistics, FinalShield) == 0x38, "PixAirPlaneStatistics.FinalShield offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
