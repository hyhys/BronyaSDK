#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NewProjectileConfig.h"

#define RPG_GAMECORE_BOUNCYPROJECTILEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5364F0)
#define RPG_GAMECORE_BOUNCYPROJECTILEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5364A0)
#define RPG_GAMECORE_BOUNCYPROJECTILEDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F536510)

namespace RPG::GameCore {
namespace offsets {
struct BouncyProjectileData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16189u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Bounciness = 0xB8u;
    static constexpr ::std::size_t kField_MaxLifeTime = 0xBCu;
    static constexpr ::std::size_t kField_Gravity = 0xC0u;
    static constexpr ::std::size_t kField_CollisionEnableDelay = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5364F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5364A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F536510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BouncyProjectileData_TypeDefinitionIndex = 16189u;
#pragma pack(push, 1)
class BouncyProjectileData : public ::RPG::GameCore::NewProjectileConfig {
public:
    ::System::Single Bounciness; // 0xB8
    ::System::Single MaxLifeTime; // 0xBC
    ::System::Single Gravity; // 0xC0
    ::System::Single CollisionEnableDelay; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5364F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOUNCYPROJECTILEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOUNCYPROJECTILEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BouncyProjectileData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5364A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BouncyProjectileData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOUNCYPROJECTILEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BouncyProjectileData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOUNCYPROJECTILEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BouncyProjectileData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F536510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BouncyProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOUNCYPROJECTILEDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BouncyProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOUNCYPROJECTILEDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BouncyProjectileData) == 0xC8, "BouncyProjectileData size mismatch");
static_assert(offsetof(BouncyProjectileData, Bounciness) == 0xB8, "BouncyProjectileData.Bounciness offset mismatch");
static_assert(offsetof(BouncyProjectileData, MaxLifeTime) == 0xBC, "BouncyProjectileData.MaxLifeTime offset mismatch");
static_assert(offsetof(BouncyProjectileData, Gravity) == 0xC0, "BouncyProjectileData.Gravity offset mismatch");
static_assert(offsetof(BouncyProjectileData, CollisionEnableDelay) == 0xC4, "BouncyProjectileData.CollisionEnableDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
