#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirSlotType.h"

#define RPG_GAMECORE_PIXAIREQUIPPRICEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DF1B0)
#define RPG_GAMECORE_PIXAIREQUIPPRICEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9DF000)

namespace RPG::GameCore {
namespace offsets {
struct PixAirEquipPriceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12583u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotType = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x14u;
    static constexpr ::std::size_t kField_SellPrice = 0x18u;
    static constexpr ::std::size_t kField_BuyPrice = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DF1B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9DF000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipPriceRow_TypeDefinitionIndex = 12583u;
#pragma pack(push, 1)
class PixAirEquipPriceRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::PixAirSlotType SlotType; // 0x10
    ::System::UInt32 Level; // 0x14
    ::System::UInt32 SellPrice; // 0x18
    ::System::UInt32 BuyPrice; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIREQUIPPRICEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIREQUIPPRICEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEquipPriceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9DF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirEquipPriceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIREQUIPPRICEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEquipPriceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIREQUIPPRICEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipPriceRow) == 0x20, "PixAirEquipPriceRow size mismatch");
static_assert(offsetof(PixAirEquipPriceRow, SlotType) == 0x10, "PixAirEquipPriceRow.SlotType offset mismatch");
static_assert(offsetof(PixAirEquipPriceRow, Level) == 0x14, "PixAirEquipPriceRow.Level offset mismatch");
static_assert(offsetof(PixAirEquipPriceRow, SellPrice) == 0x18, "PixAirEquipPriceRow.SellPrice offset mismatch");
static_assert(offsetof(PixAirEquipPriceRow, BuyPrice) == 0x1C, "PixAirEquipPriceRow.BuyPrice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
