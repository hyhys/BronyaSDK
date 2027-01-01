#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_PIXAIRENEMYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DD970)
#define RPG_GAMECORE_PIXAIRENEMYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9DD6E0)

namespace RPG::GameCore {
namespace offsets {
struct PixAirEnemyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12565u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquipsID = 0x10u;
    static constexpr ::std::size_t kField_EquipsLevel = 0x18u;
    static constexpr ::std::size_t kField_HP = 0x20u;
    static constexpr ::std::size_t kField_DisplayID = 0x28u;
    static constexpr ::std::size_t kField_EnemyID = 0x2Cu;
    static constexpr ::std::size_t kField_CoinLoot = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DD970u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9DD6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEnemyRow_TypeDefinitionIndex = 12565u;
#pragma pack(push, 1)
class PixAirEnemyRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EquipsID; // 0x10
    ::Il2CppArray<::System::UInt32>* EquipsLevel; // 0x18
    ::RPG::GameCore::FixPoint HP; // 0x20
    ::System::UInt32 DisplayID; // 0x28
    ::System::UInt32 EnemyID; // 0x2C
    ::System::UInt32 CoinLoot; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRENEMYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRENEMYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEnemyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9DD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirEnemyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRENEMYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEnemyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRENEMYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEnemyRow) == 0x38, "PixAirEnemyRow size mismatch");
static_assert(offsetof(PixAirEnemyRow, EquipsID) == 0x10, "PixAirEnemyRow.EquipsID offset mismatch");
static_assert(offsetof(PixAirEnemyRow, EquipsLevel) == 0x18, "PixAirEnemyRow.EquipsLevel offset mismatch");
static_assert(offsetof(PixAirEnemyRow, HP) == 0x20, "PixAirEnemyRow.HP offset mismatch");
static_assert(offsetof(PixAirEnemyRow, DisplayID) == 0x28, "PixAirEnemyRow.DisplayID offset mismatch");
static_assert(offsetof(PixAirEnemyRow, EnemyID) == 0x2C, "PixAirEnemyRow.EnemyID offset mismatch");
static_assert(offsetof(PixAirEnemyRow, CoinLoot) == 0x30, "PixAirEnemyRow.CoinLoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
