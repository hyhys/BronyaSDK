#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NewProjectileConfig.h"

#define RPG_GAMECORE_HALFBOOMERANGWITHDETECTPROJECTILEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F840C10)
#define RPG_GAMECORE_HALFBOOMERANGWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F840B40)
#define RPG_GAMECORE_HALFBOOMERANGWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F840CC0)

namespace RPG::GameCore {
namespace offsets {
struct HalfBoomerangWithDetectProjectileData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16194u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CollisionEnableDelay = 0xB8u;
    static constexpr ::std::size_t kField_BoomerangAngleRoll = 0xC0u;
    static constexpr ::std::size_t kField_BoomerangEccentricity = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F840C10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F840B40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F840CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HalfBoomerangWithDetectProjectileData_TypeDefinitionIndex = 16194u;
#pragma pack(push, 1)
class HalfBoomerangWithDetectProjectileData : public ::RPG::GameCore::NewProjectileConfig {
public:
    ::System::Single CollisionEnableDelay; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::RPG::GameCore::DynamicFloat* BoomerangAngleRoll; // 0xC0
    ::RPG::GameCore::DynamicFloat* BoomerangEccentricity; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F840C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HALFBOOMERANGWITHDETECTPROJECTILEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HALFBOOMERANGWITHDETECTPROJECTILEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HalfBoomerangWithDetectProjectileData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F840B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HalfBoomerangWithDetectProjectileData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HALFBOOMERANGWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HalfBoomerangWithDetectProjectileData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HALFBOOMERANGWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HalfBoomerangWithDetectProjectileData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F840CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HalfBoomerangWithDetectProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HALFBOOMERANGWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HalfBoomerangWithDetectProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HALFBOOMERANGWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HalfBoomerangWithDetectProjectileData) == 0xD0, "HalfBoomerangWithDetectProjectileData size mismatch");
static_assert(offsetof(HalfBoomerangWithDetectProjectileData, CollisionEnableDelay) == 0xB8, "HalfBoomerangWithDetectProjectileData.CollisionEnableDelay offset mismatch");
static_assert(offsetof(HalfBoomerangWithDetectProjectileData, BoomerangAngleRoll) == 0xC0, "HalfBoomerangWithDetectProjectileData.BoomerangAngleRoll offset mismatch");
static_assert(offsetof(HalfBoomerangWithDetectProjectileData, BoomerangEccentricity) == 0xC8, "HalfBoomerangWithDetectProjectileData.BoomerangEccentricity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
