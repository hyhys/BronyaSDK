#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHENLINGBATTLEAIRMOTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6419C0)
#define RPG_GAMECORE_CHENLINGBATTLEAIRMOTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F641380)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAirMotionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16275u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x10u;
    static constexpr ::std::size_t kField_VerticalHeight = 0x18u;
    static constexpr ::std::size_t kField_HorizontalSpeed = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6419C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F641380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAirMotionConfig_TypeDefinitionIndex = 16275u;
#pragma pack(push, 1)
class ChenLingBattleAirMotionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint Duration; // 0x10
    ::RPG::GameCore::FixPoint VerticalHeight; // 0x18
    ::RPG::GameCore::FixPoint HorizontalSpeed; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6419C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEAIRMOTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEAIRMOTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAirMotionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F641380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAirMotionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEAIRMOTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAirMotionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEAIRMOTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAirMotionConfig) == 0x28, "ChenLingBattleAirMotionConfig size mismatch");
static_assert(offsetof(ChenLingBattleAirMotionConfig, Duration) == 0x10, "ChenLingBattleAirMotionConfig.Duration offset mismatch");
static_assert(offsetof(ChenLingBattleAirMotionConfig, VerticalHeight) == 0x18, "ChenLingBattleAirMotionConfig.VerticalHeight offset mismatch");
static_assert(offsetof(ChenLingBattleAirMotionConfig, HorizontalSpeed) == 0x20, "ChenLingBattleAirMotionConfig.HorizontalSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
