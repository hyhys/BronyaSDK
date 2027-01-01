#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NewProjectileConfig.h"

#define RPG_GAMECORE_FOLLOWWITHDETECTPROJECTILEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F787B10)
#define RPG_GAMECORE_FOLLOWWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F787AC0)
#define RPG_GAMECORE_FOLLOWWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F787B20)

namespace RPG::GameCore {
namespace offsets {
struct FollowWithDetectProjectileData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16193u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CollisionEnableDelay = 0xB8u;
    static constexpr ::std::size_t kField_MaxLifeTime = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F787B10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F787AC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F787B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowWithDetectProjectileData_TypeDefinitionIndex = 16193u;
#pragma pack(push, 1)
class FollowWithDetectProjectileData : public ::RPG::GameCore::NewProjectileConfig {
public:
    ::System::Single CollisionEnableDelay; // 0xB8
    ::System::Single MaxLifeTime; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F787B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOLLOWWITHDETECTPROJECTILEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOLLOWWITHDETECTPROJECTILEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FollowWithDetectProjectileData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F787AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FollowWithDetectProjectileData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOLLOWWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FollowWithDetectProjectileData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOLLOWWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FollowWithDetectProjectileData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F787B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FollowWithDetectProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOLLOWWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FollowWithDetectProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOLLOWWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowWithDetectProjectileData) == 0xC0, "FollowWithDetectProjectileData size mismatch");
static_assert(offsetof(FollowWithDetectProjectileData, CollisionEnableDelay) == 0xB8, "FollowWithDetectProjectileData.CollisionEnableDelay offset mismatch");
static_assert(offsetof(FollowWithDetectProjectileData, MaxLifeTime) == 0xBC, "FollowWithDetectProjectileData.MaxLifeTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
