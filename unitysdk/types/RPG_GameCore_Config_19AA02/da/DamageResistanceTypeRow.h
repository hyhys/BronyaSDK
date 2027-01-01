#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DAMAGERESISTANCETYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C3D10)
#define RPG_GAMECORE_DAMAGERESISTANCETYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6C3620)

namespace RPG::GameCore {
namespace offsets {
struct DamageResistanceTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14712u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icon = 0x10u;
    static constexpr ::std::size_t kField_HighResistanceIcon = 0x18u;
    static constexpr ::std::size_t kField_Resistance = 0x20u;
    static constexpr ::std::size_t kField_HighResistance = 0x30u;
    static constexpr ::std::size_t kField_Type = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C3D10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6C3620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DamageResistanceTypeRow_TypeDefinitionIndex = 14712u;
#pragma pack(push, 1)
class DamageResistanceTypeRow : public ::Il2CppObject {
public:
    ::System::String* Icon; // 0x10
    ::System::String* HighResistanceIcon; // 0x18
    ::RPG::Client::TextID Resistance; // 0x20
    ::RPG::Client::TextID HighResistance; // 0x30
    ::RPG::GameCore::AttackDamageType Type; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGERESISTANCETYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGERESISTANCETYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageResistanceTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6C3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DamageResistanceTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGERESISTANCETYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageResistanceTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGERESISTANCETYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DamageResistanceTypeRow) == 0x48, "DamageResistanceTypeRow size mismatch");
static_assert(offsetof(DamageResistanceTypeRow, Icon) == 0x10, "DamageResistanceTypeRow.Icon offset mismatch");
static_assert(offsetof(DamageResistanceTypeRow, HighResistanceIcon) == 0x18, "DamageResistanceTypeRow.HighResistanceIcon offset mismatch");
static_assert(offsetof(DamageResistanceTypeRow, Resistance) == 0x20, "DamageResistanceTypeRow.Resistance offset mismatch");
static_assert(offsetof(DamageResistanceTypeRow, HighResistance) == 0x30, "DamageResistanceTypeRow.HighResistance offset mismatch");
static_assert(offsetof(DamageResistanceTypeRow, Type) == 0x40, "DamageResistanceTypeRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
