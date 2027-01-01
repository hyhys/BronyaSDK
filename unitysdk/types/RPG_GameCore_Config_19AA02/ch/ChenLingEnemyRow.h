#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHENLINGENEMYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64B940)
#define RPG_GAMECORE_CHENLINGENEMYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64B450)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingEnemyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11430u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnchantList = 0x10u;
    static constexpr ::std::size_t kField_CrtDMGRatio = 0x18u;
    static constexpr ::std::size_t kField_AtkRatio = 0x20u;
    static constexpr ::std::size_t kField_AtkSpdRatio = 0x28u;
    static constexpr ::std::size_t kField_CrtRatio = 0x30u;
    static constexpr ::std::size_t kField_IsPromotion = 0x38u;
    static constexpr ::std::size_t kField_SoldierID = 0x3Cu;
    static constexpr ::std::size_t kField_Level = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::size_t kField_GridIndex = 0x48u;
    static constexpr ::std::size_t kField_HpRatio = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64B940u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64B450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingEnemyRow_TypeDefinitionIndex = 11430u;
#pragma pack(push, 1)
class ChenLingEnemyRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* EnchantList; // 0x10
    ::RPG::GameCore::FixPoint CrtDMGRatio; // 0x18
    ::RPG::GameCore::FixPoint AtkRatio; // 0x20
    ::RPG::GameCore::FixPoint AtkSpdRatio; // 0x28
    ::RPG::GameCore::FixPoint CrtRatio; // 0x30
    ::System::Boolean IsPromotion; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 SoldierID; // 0x3C
    ::System::UInt32 Level; // 0x40
    ::System::UInt32 ID; // 0x44
    ::System::UInt32 GridIndex; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::FixPoint HpRatio; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGENEMYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGENEMYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingEnemyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingEnemyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGENEMYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingEnemyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGENEMYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingEnemyRow) == 0x58, "ChenLingEnemyRow size mismatch");
static_assert(offsetof(ChenLingEnemyRow, EnchantList) == 0x10, "ChenLingEnemyRow.EnchantList offset mismatch");
static_assert(offsetof(ChenLingEnemyRow, CrtDMGRatio) == 0x18, "ChenLingEnemyRow.CrtDMGRatio offset mismatch");
static_assert(offsetof(ChenLingEnemyRow, AtkRatio) == 0x20, "ChenLingEnemyRow.AtkRatio offset mismatch");
static_assert(offsetof(ChenLingEnemyRow, AtkSpdRatio) == 0x28, "ChenLingEnemyRow.AtkSpdRatio offset mismatch");
static_assert(offsetof(ChenLingEnemyRow, CrtRatio) == 0x30, "ChenLingEnemyRow.CrtRatio offset mismatch");
static_assert(offsetof(ChenLingEnemyRow, IsPromotion) == 0x38, "ChenLingEnemyRow.IsPromotion offset mismatch");
static_assert(offsetof(ChenLingEnemyRow, SoldierID) == 0x3C, "ChenLingEnemyRow.SoldierID offset mismatch");
static_assert(offsetof(ChenLingEnemyRow, Level) == 0x40, "ChenLingEnemyRow.Level offset mismatch");
static_assert(offsetof(ChenLingEnemyRow, ID) == 0x44, "ChenLingEnemyRow.ID offset mismatch");
static_assert(offsetof(ChenLingEnemyRow, GridIndex) == 0x48, "ChenLingEnemyRow.GridIndex offset mismatch");
static_assert(offsetof(ChenLingEnemyRow, HpRatio) == 0x50, "ChenLingEnemyRow.HpRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
