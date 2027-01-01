#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingBattleBulletType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLEBULLETTYPECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F642B10)
#define RPG_GAMECORE_CHENLINGBATTLEBULLETTYPECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F642520)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleBulletTypeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16239u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BulletType = 0x10u;
    static constexpr ::std::size_t kField_BulletTypeExtraConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F642B10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F642520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleBulletTypeConfig_TypeDefinitionIndex = 16239u;
#pragma pack(push, 1)
class ChenLingBattleBulletTypeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChenLingBattleBulletType BulletType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::ChenLingBattleBulletTypeExtraConfig* BulletTypeExtraConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F642B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEBULLETTYPECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEBULLETTYPECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleBulletTypeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F642520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleBulletTypeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEBULLETTYPECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleBulletTypeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEBULLETTYPECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleBulletTypeConfig) == 0x20, "ChenLingBattleBulletTypeConfig size mismatch");
static_assert(offsetof(ChenLingBattleBulletTypeConfig, BulletType) == 0x10, "ChenLingBattleBulletTypeConfig.BulletType offset mismatch");
static_assert(offsetof(ChenLingBattleBulletTypeConfig, BulletTypeExtraConfig) == 0x18, "ChenLingBattleBulletTypeConfig.BulletTypeExtraConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
