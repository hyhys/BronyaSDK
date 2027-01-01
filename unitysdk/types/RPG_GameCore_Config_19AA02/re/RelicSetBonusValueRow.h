#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RELICSETBONUSVALUEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA70500)
#define RPG_GAMECORE_RELICSETBONUSVALUEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA70300)

namespace RPG::GameCore {
namespace offsets {
struct RelicSetBonusValueRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11191u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BonusValue = 0x10u;
    static constexpr ::std::size_t kField_SetID = 0x14u;
    static constexpr ::std::size_t kField_Property = 0x18u;
    static constexpr ::std::size_t kField_Threshold = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA70500u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA70300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSetBonusValueRow_TypeDefinitionIndex = 11191u;
#pragma pack(push, 1)
class RelicSetBonusValueRow : public ::Il2CppObject {
public:
    ::System::Single BonusValue; // 0x10
    ::System::UInt32 SetID; // 0x14
    ::RPG::GameCore::AvatarPropertyType Property; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint Threshold; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA70500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICSETBONUSVALUEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICSETBONUSVALUEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicSetBonusValueRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA70300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicSetBonusValueRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICSETBONUSVALUEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicSetBonusValueRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICSETBONUSVALUEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSetBonusValueRow) == 0x28, "RelicSetBonusValueRow size mismatch");
static_assert(offsetof(RelicSetBonusValueRow, BonusValue) == 0x10, "RelicSetBonusValueRow.BonusValue offset mismatch");
static_assert(offsetof(RelicSetBonusValueRow, SetID) == 0x14, "RelicSetBonusValueRow.SetID offset mismatch");
static_assert(offsetof(RelicSetBonusValueRow, Property) == 0x18, "RelicSetBonusValueRow.Property offset mismatch");
static_assert(offsetof(RelicSetBonusValueRow, Threshold) == 0x20, "RelicSetBonusValueRow.Threshold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
