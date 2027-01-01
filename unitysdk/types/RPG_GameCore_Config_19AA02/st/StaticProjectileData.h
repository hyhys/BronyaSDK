#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NewProjectileConfig.h"

#define RPG_GAMECORE_STATICPROJECTILEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7A640)
#define RPG_GAMECORE_STATICPROJECTILEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC7A5F0)
#define RPG_GAMECORE_STATICPROJECTILEDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC7A660)

namespace RPG::GameCore {
namespace offsets {
struct StaticProjectileData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16188u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StaticProjectileCanPassAirWall = 0xB8u;
    static constexpr ::std::size_t kField_StaticExtraRadius = 0xBCu;
    static constexpr ::std::size_t kField_StaticProjectileKeepHigh = 0xC0u;
    static constexpr ::std::size_t kField_MaxLifeTime = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC7A640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC7A5F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC7A660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaticProjectileData_TypeDefinitionIndex = 16188u;
#pragma pack(push, 1)
class StaticProjectileData : public ::RPG::GameCore::NewProjectileConfig {
public:
    ::System::Boolean StaticProjectileCanPassAirWall; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::System::Single StaticExtraRadius; // 0xBC
    ::System::Boolean StaticProjectileKeepHigh; // 0xC0
    ::std::uint8_t _pad_0xC1[0x3];
    ::System::Single MaxLifeTime; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC7A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATICPROJECTILEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATICPROJECTILEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StaticProjectileData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC7A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StaticProjectileData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATICPROJECTILEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StaticProjectileData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATICPROJECTILEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StaticProjectileData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC7A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StaticProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATICPROJECTILEDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StaticProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATICPROJECTILEDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaticProjectileData) == 0xC8, "StaticProjectileData size mismatch");
static_assert(offsetof(StaticProjectileData, StaticProjectileCanPassAirWall) == 0xB8, "StaticProjectileData.StaticProjectileCanPassAirWall offset mismatch");
static_assert(offsetof(StaticProjectileData, StaticExtraRadius) == 0xBC, "StaticProjectileData.StaticExtraRadius offset mismatch");
static_assert(offsetof(StaticProjectileData, StaticProjectileKeepHigh) == 0xC0, "StaticProjectileData.StaticProjectileKeepHigh offset mismatch");
static_assert(offsetof(StaticProjectileData, MaxLifeTime) == 0xC4, "StaticProjectileData.MaxLifeTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
