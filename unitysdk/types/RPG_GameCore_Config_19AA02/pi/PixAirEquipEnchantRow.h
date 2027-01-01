#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirEnchantmentType.h"

#define RPG_GAMECORE_PIXAIREQUIPENCHANTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DDB10)
#define RPG_GAMECORE_PIXAIREQUIPENCHANTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9DD980)

namespace RPG::GameCore {
namespace offsets {
struct PixAirEquipEnchantRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12579u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillList = 0x10u;
    static constexpr ::std::size_t kField_EquipID = 0x18u;
    static constexpr ::std::size_t kField_EnchantType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DDB10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9DD980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipEnchantRow_TypeDefinitionIndex = 12579u;
#pragma pack(push, 1)
class PixAirEquipEnchantRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SkillList; // 0x10
    ::System::UInt32 EquipID; // 0x18
    ::RPG::GameCore::PixAirEnchantmentType EnchantType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DDB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIREQUIPENCHANTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIREQUIPENCHANTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEquipEnchantRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9DD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirEquipEnchantRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIREQUIPENCHANTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEquipEnchantRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIREQUIPENCHANTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipEnchantRow) == 0x20, "PixAirEquipEnchantRow size mismatch");
static_assert(offsetof(PixAirEquipEnchantRow, SkillList) == 0x10, "PixAirEquipEnchantRow.SkillList offset mismatch");
static_assert(offsetof(PixAirEquipEnchantRow, EquipID) == 0x18, "PixAirEquipEnchantRow.EquipID offset mismatch");
static_assert(offsetof(PixAirEquipEnchantRow, EnchantType) == 0x1C, "PixAirEquipEnchantRow.EnchantType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
