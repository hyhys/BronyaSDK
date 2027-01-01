#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PINGPONGPROJECTILEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DC340)
#define RPG_GAMECORE_PINGPONGPROJECTILEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DC060)

namespace RPG::GameCore {
namespace offsets {
struct PingPongProjectileInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17768u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_Speed = 0x18u;
    static constexpr ::std::size_t kField_Angle = 0x1Cu;
    static constexpr ::std::size_t kField_NormalizedPos = 0x20u;
    static constexpr ::std::size_t kField_Piercing = 0x24u;
    static constexpr ::std::size_t kField_Homing = 0x25u;
    static constexpr ::std::size_t kField_HomingRotSpeed = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DC340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DC060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongProjectileInfo_TypeDefinitionIndex = 17768u;
#pragma pack(push, 1)
class PingPongProjectileInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PrefabPath; // 0x10
    ::System::Single Speed; // 0x18
    ::System::Single Angle; // 0x1C
    ::System::Single NormalizedPos; // 0x20
    ::System::Boolean Piercing; // 0x24
    ::System::Boolean Homing; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::Single HomingRotSpeed; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DC340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGPROJECTILEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGPROJECTILEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongProjectileInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongProjectileInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGPROJECTILEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongProjectileInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGPROJECTILEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongProjectileInfo) == 0x30, "PingPongProjectileInfo size mismatch");
static_assert(offsetof(PingPongProjectileInfo, PrefabPath) == 0x10, "PingPongProjectileInfo.PrefabPath offset mismatch");
static_assert(offsetof(PingPongProjectileInfo, Speed) == 0x18, "PingPongProjectileInfo.Speed offset mismatch");
static_assert(offsetof(PingPongProjectileInfo, Angle) == 0x1C, "PingPongProjectileInfo.Angle offset mismatch");
static_assert(offsetof(PingPongProjectileInfo, NormalizedPos) == 0x20, "PingPongProjectileInfo.NormalizedPos offset mismatch");
static_assert(offsetof(PingPongProjectileInfo, Piercing) == 0x24, "PingPongProjectileInfo.Piercing offset mismatch");
static_assert(offsetof(PingPongProjectileInfo, Homing) == 0x25, "PingPongProjectileInfo.Homing offset mismatch");
static_assert(offsetof(PingPongProjectileInfo, HomingRotSpeed) == 0x28, "PingPongProjectileInfo.HomingRotSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
