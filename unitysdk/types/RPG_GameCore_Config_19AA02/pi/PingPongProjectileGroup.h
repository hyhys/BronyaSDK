#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PingPongProjectileType.h"

#define RPG_GAMECORE_PINGPONGPROJECTILEGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DC050)
#define RPG_GAMECORE_PINGPONGPROJECTILEGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DBEB0)

namespace RPG::GameCore {
namespace offsets {
struct PingPongProjectileGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17769u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_CD = 0x14u;
    static constexpr ::std::size_t kField_ProjectileList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DC050u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DBEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongProjectileGroup_TypeDefinitionIndex = 17769u;
#pragma pack(push, 1)
class PingPongProjectileGroup : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PingPongProjectileType Type; // 0x10
    ::System::Single CD; // 0x14
    ::Il2CppArray<::RPG::GameCore::PingPongProjectileInfo*>* ProjectileList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGPROJECTILEGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGPROJECTILEGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongProjectileGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DBEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongProjectileGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGPROJECTILEGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongProjectileGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGPROJECTILEGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongProjectileGroup) == 0x20, "PingPongProjectileGroup size mismatch");
static_assert(offsetof(PingPongProjectileGroup, Type) == 0x10, "PingPongProjectileGroup.Type offset mismatch");
static_assert(offsetof(PingPongProjectileGroup, CD) == 0x14, "PingPongProjectileGroup.CD offset mismatch");
static_assert(offsetof(PingPongProjectileGroup, ProjectileList) == 0x18, "PingPongProjectileGroup.ProjectileList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
