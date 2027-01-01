#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NewProjectileConfig.h"

#define RPG_GAMECORE_HALFBOOMERANGPROJECTILEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F83FED0)
#define RPG_GAMECORE_HALFBOOMERANGPROJECTILEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F83FE00)
#define RPG_GAMECORE_HALFBOOMERANGPROJECTILEDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F83FF80)

namespace RPG::GameCore {
namespace offsets {
struct HalfBoomerangProjectileData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16186u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoomerangAngleRoll = 0xB8u;
    static constexpr ::std::size_t kField_BoomerangEccentricity = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F83FED0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F83FE00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F83FF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HalfBoomerangProjectileData_TypeDefinitionIndex = 16186u;
#pragma pack(push, 1)
class HalfBoomerangProjectileData : public ::RPG::GameCore::NewProjectileConfig {
public:
    ::RPG::GameCore::DynamicFloat* BoomerangAngleRoll; // 0xB8
    ::RPG::GameCore::DynamicFloat* BoomerangEccentricity; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F83FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HALFBOOMERANGPROJECTILEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HALFBOOMERANGPROJECTILEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HalfBoomerangProjectileData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F83FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HalfBoomerangProjectileData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HALFBOOMERANGPROJECTILEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HalfBoomerangProjectileData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HALFBOOMERANGPROJECTILEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HalfBoomerangProjectileData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F83FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HalfBoomerangProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HALFBOOMERANGPROJECTILEDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HalfBoomerangProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HALFBOOMERANGPROJECTILEDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HalfBoomerangProjectileData) == 0xC8, "HalfBoomerangProjectileData size mismatch");
static_assert(offsetof(HalfBoomerangProjectileData, BoomerangAngleRoll) == 0xB8, "HalfBoomerangProjectileData.BoomerangAngleRoll offset mismatch");
static_assert(offsetof(HalfBoomerangProjectileData, BoomerangEccentricity) == 0xC0, "HalfBoomerangProjectileData.BoomerangEccentricity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
