#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RTPROJECTILEDATALIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB1C360)
#define RPG_GAMECORE_RTPROJECTILEDATALIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB1C1A0)

namespace RPG::GameCore {
namespace offsets {
struct RtProjectileDataList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25248u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RepeatCount = 0x10u;
    static constexpr ::std::size_t kField_Projectile = 0x18u;
    static constexpr ::std::size_t kField_NewProjectile = 0x20u;
    static constexpr ::std::size_t kField_Interval = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB1C360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB1C1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtProjectileDataList_TypeDefinitionIndex = 25248u;
#pragma pack(push, 1)
class RtProjectileDataList : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 RepeatCount; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::ProjectileData* Projectile; // 0x18
    ::RPG::GameCore::NewProjectileConfig* NewProjectile; // 0x20
    ::RPG::GameCore::FixPoint Interval; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB1C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTPROJECTILEDATALIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTPROJECTILEDATALIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtProjectileDataList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB1C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtProjectileDataList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTPROJECTILEDATALIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtProjectileDataList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTPROJECTILEDATALIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtProjectileDataList) == 0x30, "RtProjectileDataList size mismatch");
static_assert(offsetof(RtProjectileDataList, RepeatCount) == 0x10, "RtProjectileDataList.RepeatCount offset mismatch");
static_assert(offsetof(RtProjectileDataList, Projectile) == 0x18, "RtProjectileDataList.Projectile offset mismatch");
static_assert(offsetof(RtProjectileDataList, NewProjectile) == 0x20, "RtProjectileDataList.NewProjectile offset mismatch");
static_assert(offsetof(RtProjectileDataList, Interval) == 0x28, "RtProjectileDataList.Interval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
