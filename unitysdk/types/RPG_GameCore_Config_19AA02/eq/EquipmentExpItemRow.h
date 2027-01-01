#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EQUIPMENTEXPITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F71EFA0)
#define RPG_GAMECORE_EQUIPMENTEXPITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F71E9F0)

namespace RPG::GameCore {
namespace offsets {
struct EquipmentExpItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13684u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemID = 0x10u;
    static constexpr ::std::size_t kField_ExpProvide = 0x14u;
    static constexpr ::std::size_t kField_CoinCost = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F71EFA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F71E9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipmentExpItemRow_TypeDefinitionIndex = 13684u;
#pragma pack(push, 1)
class EquipmentExpItemRow : public ::Il2CppObject {
public:
    ::System::UInt32 ItemID; // 0x10
    ::System::UInt32 ExpProvide; // 0x14
    ::System::UInt32 CoinCost; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F71EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EQUIPMENTEXPITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EQUIPMENTEXPITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EquipmentExpItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F71E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EquipmentExpItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EQUIPMENTEXPITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EquipmentExpItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EQUIPMENTEXPITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipmentExpItemRow) == 0x20, "EquipmentExpItemRow size mismatch");
static_assert(offsetof(EquipmentExpItemRow, ItemID) == 0x10, "EquipmentExpItemRow.ItemID offset mismatch");
static_assert(offsetof(EquipmentExpItemRow, ExpProvide) == 0x14, "EquipmentExpItemRow.ExpProvide offset mismatch");
static_assert(offsetof(EquipmentExpItemRow, CoinCost) == 0x18, "EquipmentExpItemRow.CoinCost offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
