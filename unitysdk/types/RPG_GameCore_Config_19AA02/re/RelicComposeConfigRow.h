#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RELICCOMPOSECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA697B0)
#define RPG_GAMECORE_RELICCOMPOSECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA69530)

namespace RPG::GameCore {
namespace offsets {
struct RelicComposeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14367u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialCost = 0x10u;
    static constexpr ::std::size_t kField_WorldLevelRequire = 0x18u;
    static constexpr ::std::size_t kField_ItemID = 0x1Cu;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_Order = 0x28u;
    static constexpr ::std::size_t kField_CoinCost = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA697B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA69530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicComposeConfigRow_TypeDefinitionIndex = 14367u;
#pragma pack(push, 1)
class RelicComposeConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* MaterialCost; // 0x10
    ::System::UInt32 WorldLevelRequire; // 0x18
    ::System::UInt32 ItemID; // 0x1C
    ::System::UInt32 Type; // 0x20
    ::System::UInt32 ID; // 0x24
    ::System::UInt32 Order; // 0x28
    ::System::UInt32 CoinCost; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA697B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICCOMPOSECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICCOMPOSECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicComposeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA69530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicComposeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICCOMPOSECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicComposeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICCOMPOSECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicComposeConfigRow) == 0x30, "RelicComposeConfigRow size mismatch");
static_assert(offsetof(RelicComposeConfigRow, MaterialCost) == 0x10, "RelicComposeConfigRow.MaterialCost offset mismatch");
static_assert(offsetof(RelicComposeConfigRow, WorldLevelRequire) == 0x18, "RelicComposeConfigRow.WorldLevelRequire offset mismatch");
static_assert(offsetof(RelicComposeConfigRow, ItemID) == 0x1C, "RelicComposeConfigRow.ItemID offset mismatch");
static_assert(offsetof(RelicComposeConfigRow, Type) == 0x20, "RelicComposeConfigRow.Type offset mismatch");
static_assert(offsetof(RelicComposeConfigRow, ID) == 0x24, "RelicComposeConfigRow.ID offset mismatch");
static_assert(offsetof(RelicComposeConfigRow, Order) == 0x28, "RelicComposeConfigRow.Order offset mismatch");
static_assert(offsetof(RelicComposeConfigRow, CoinCost) == 0x2C, "RelicComposeConfigRow.CoinCost offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
