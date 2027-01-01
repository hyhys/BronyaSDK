#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NewProjectileConfig.h"

#define RPG_GAMECORE_LINEARPROJECTILEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8BE260)
#define RPG_GAMECORE_LINEARPROJECTILEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8BE1D0)
#define RPG_GAMECORE_LINEARPROJECTILEDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8BE2D0)

namespace RPG::GameCore {
namespace offsets {
struct LinearProjectileData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16187u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LinearPitchAngle = 0xB8u;
    static constexpr ::std::size_t kField_TargetDistanceOffset = 0xC0u;
    static constexpr ::std::size_t kField_HitEffectDistanceOffset = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8BE260u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8BE1D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8BE2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LinearProjectileData_TypeDefinitionIndex = 16187u;
#pragma pack(push, 1)
class LinearProjectileData : public ::RPG::GameCore::NewProjectileConfig {
public:
    ::RPG::GameCore::DynamicFloat* LinearPitchAngle; // 0xB8
    ::System::Single TargetDistanceOffset; // 0xC0
    ::System::Single HitEffectDistanceOffset; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8BE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEARPROJECTILEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEARPROJECTILEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LinearProjectileData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8BE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LinearProjectileData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEARPROJECTILEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LinearProjectileData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEARPROJECTILEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LinearProjectileData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8BE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LinearProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEARPROJECTILEDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LinearProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEARPROJECTILEDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LinearProjectileData) == 0xC8, "LinearProjectileData size mismatch");
static_assert(offsetof(LinearProjectileData, LinearPitchAngle) == 0xB8, "LinearProjectileData.LinearPitchAngle offset mismatch");
static_assert(offsetof(LinearProjectileData, TargetDistanceOffset) == 0xC0, "LinearProjectileData.TargetDistanceOffset offset mismatch");
static_assert(offsetof(LinearProjectileData, HitEffectDistanceOffset) == 0xC4, "LinearProjectileData.HitEffectDistanceOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
