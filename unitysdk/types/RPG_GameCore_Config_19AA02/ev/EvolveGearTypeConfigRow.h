#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveGearType.h"

#define RPG_GAMECORE_EVOLVEGEARTYPECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F72D270)
#define RPG_GAMECORE_EVOLVEGEARTYPECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F72CA90)

namespace RPG::GameCore {
namespace offsets {
struct EvolveGearTypeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11827u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WeaponToastEffectBg = 0x10u;
    static constexpr ::std::size_t kField_TypeImg = 0x18u;
    static constexpr ::std::size_t kField_MixDetailPropsInfoBg = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_TypeImgColor = 0x30u;
    static constexpr ::std::size_t kField_FontColor = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::size_t kField_Season = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F72D270u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F72CA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveGearTypeConfigRow_TypeDefinitionIndex = 11827u;
#pragma pack(push, 1)
class EvolveGearTypeConfigRow : public ::Il2CppObject {
public:
    ::System::String* WeaponToastEffectBg; // 0x10
    ::System::String* TypeImg; // 0x18
    ::System::String* MixDetailPropsInfoBg; // 0x20
    ::System::String* Name; // 0x28
    ::System::String* TypeImgColor; // 0x30
    ::System::String* FontColor; // 0x38
    ::RPG::GameCore::EvolveGearType ID; // 0x40
    ::RPG::GameCore::EvolveBuildSeason Season; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F72D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEGEARTYPECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEGEARTYPECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveGearTypeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F72CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EvolveGearTypeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEGEARTYPECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveGearTypeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEGEARTYPECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveGearTypeConfigRow) == 0x48, "EvolveGearTypeConfigRow size mismatch");
static_assert(offsetof(EvolveGearTypeConfigRow, WeaponToastEffectBg) == 0x10, "EvolveGearTypeConfigRow.WeaponToastEffectBg offset mismatch");
static_assert(offsetof(EvolveGearTypeConfigRow, TypeImg) == 0x18, "EvolveGearTypeConfigRow.TypeImg offset mismatch");
static_assert(offsetof(EvolveGearTypeConfigRow, MixDetailPropsInfoBg) == 0x20, "EvolveGearTypeConfigRow.MixDetailPropsInfoBg offset mismatch");
static_assert(offsetof(EvolveGearTypeConfigRow, Name) == 0x28, "EvolveGearTypeConfigRow.Name offset mismatch");
static_assert(offsetof(EvolveGearTypeConfigRow, TypeImgColor) == 0x30, "EvolveGearTypeConfigRow.TypeImgColor offset mismatch");
static_assert(offsetof(EvolveGearTypeConfigRow, FontColor) == 0x38, "EvolveGearTypeConfigRow.FontColor offset mismatch");
static_assert(offsetof(EvolveGearTypeConfigRow, ID) == 0x40, "EvolveGearTypeConfigRow.ID offset mismatch");
static_assert(offsetof(EvolveGearTypeConfigRow, Season) == 0x44, "EvolveGearTypeConfigRow.Season offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
