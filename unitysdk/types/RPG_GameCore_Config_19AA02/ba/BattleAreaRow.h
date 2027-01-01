#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEAREAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5105D0)
#define RPG_GAMECORE_BATTLEAREAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F510280)

namespace RPG::GameCore {
namespace offsets {
struct BattleAreaRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13270u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BattleAreaID = 0x10u;
    static constexpr ::std::size_t kField_UnifiedConfigID = 0x14u;
    static constexpr ::std::size_t kField_FloorID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_BattleAreaGroupID = 0x20u;
    static constexpr ::std::size_t kField_FloorBattleAreaID = 0x24u;
    static constexpr ::std::size_t kField_IsUseUnifiedConfig = 0x28u;
    static constexpr ::std::size_t kField_IsLegacy = 0x29u;
    static constexpr ::std::size_t kField_DimensionID = 0x2Cu;
    static constexpr ::std::size_t kField_PlaneID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5105D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F510280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAreaRow_TypeDefinitionIndex = 13270u;
#pragma pack(push, 1)
class BattleAreaRow : public ::Il2CppObject {
public:
    ::System::UInt32 BattleAreaID; // 0x10
    ::System::UInt32 UnifiedConfigID; // 0x14
    ::System::UInt32 FloorID; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 BattleAreaGroupID; // 0x20
    ::System::UInt32 FloorBattleAreaID; // 0x24
    ::System::Boolean IsUseUnifiedConfig; // 0x28
    ::System::Boolean IsLegacy; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 DimensionID; // 0x2C
    ::System::UInt32 PlaneID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5105D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEAREAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEAREAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleAreaRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F510280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleAreaRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEAREAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleAreaRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEAREAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAreaRow) == 0x38, "BattleAreaRow size mismatch");
static_assert(offsetof(BattleAreaRow, BattleAreaID) == 0x10, "BattleAreaRow.BattleAreaID offset mismatch");
static_assert(offsetof(BattleAreaRow, UnifiedConfigID) == 0x14, "BattleAreaRow.UnifiedConfigID offset mismatch");
static_assert(offsetof(BattleAreaRow, FloorID) == 0x18, "BattleAreaRow.FloorID offset mismatch");
static_assert(offsetof(BattleAreaRow, ID) == 0x1C, "BattleAreaRow.ID offset mismatch");
static_assert(offsetof(BattleAreaRow, BattleAreaGroupID) == 0x20, "BattleAreaRow.BattleAreaGroupID offset mismatch");
static_assert(offsetof(BattleAreaRow, FloorBattleAreaID) == 0x24, "BattleAreaRow.FloorBattleAreaID offset mismatch");
static_assert(offsetof(BattleAreaRow, IsUseUnifiedConfig) == 0x28, "BattleAreaRow.IsUseUnifiedConfig offset mismatch");
static_assert(offsetof(BattleAreaRow, IsLegacy) == 0x29, "BattleAreaRow.IsLegacy offset mismatch");
static_assert(offsetof(BattleAreaRow, DimensionID) == 0x2C, "BattleAreaRow.DimensionID offset mismatch");
static_assert(offsetof(BattleAreaRow, PlaneID) == 0x30, "BattleAreaRow.PlaneID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
