#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHENLINGBATTLEBEZIERPOINTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F642160)
#define RPG_GAMECORE_CHENLINGBATTLEBEZIERPOINTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F641DB0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleBezierPointConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16245u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RangeBegin = 0x10u;
    static constexpr ::std::size_t kField_RangeEnd = 0x18u;
    static constexpr ::std::size_t kField_RangeDampXZMin = 0x20u;
    static constexpr ::std::size_t kField_RangeDampXZMax = 0x28u;
    static constexpr ::std::size_t kField_RangeDampYMin = 0x30u;
    static constexpr ::std::size_t kField_RangeDampYMax = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F642160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F641DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleBezierPointConfig_TypeDefinitionIndex = 16245u;
#pragma pack(push, 1)
class ChenLingBattleBezierPointConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint RangeBegin; // 0x10
    ::RPG::GameCore::FixPoint RangeEnd; // 0x18
    ::RPG::GameCore::FixPoint RangeDampXZMin; // 0x20
    ::RPG::GameCore::FixPoint RangeDampXZMax; // 0x28
    ::RPG::GameCore::FixPoint RangeDampYMin; // 0x30
    ::RPG::GameCore::FixPoint RangeDampYMax; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F642160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEBEZIERPOINTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEBEZIERPOINTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleBezierPointConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F641DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleBezierPointConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEBEZIERPOINTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleBezierPointConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEBEZIERPOINTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleBezierPointConfig) == 0x40, "ChenLingBattleBezierPointConfig size mismatch");
static_assert(offsetof(ChenLingBattleBezierPointConfig, RangeBegin) == 0x10, "ChenLingBattleBezierPointConfig.RangeBegin offset mismatch");
static_assert(offsetof(ChenLingBattleBezierPointConfig, RangeEnd) == 0x18, "ChenLingBattleBezierPointConfig.RangeEnd offset mismatch");
static_assert(offsetof(ChenLingBattleBezierPointConfig, RangeDampXZMin) == 0x20, "ChenLingBattleBezierPointConfig.RangeDampXZMin offset mismatch");
static_assert(offsetof(ChenLingBattleBezierPointConfig, RangeDampXZMax) == 0x28, "ChenLingBattleBezierPointConfig.RangeDampXZMax offset mismatch");
static_assert(offsetof(ChenLingBattleBezierPointConfig, RangeDampYMin) == 0x30, "ChenLingBattleBezierPointConfig.RangeDampYMin offset mismatch");
static_assert(offsetof(ChenLingBattleBezierPointConfig, RangeDampYMax) == 0x38, "ChenLingBattleBezierPointConfig.RangeDampYMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
