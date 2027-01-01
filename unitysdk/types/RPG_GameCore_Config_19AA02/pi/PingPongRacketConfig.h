#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PINGPONGRACKETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DC360)
#define RPG_GAMECORE_PINGPONGRACKETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DAFC0)

namespace RPG::GameCore {
namespace offsets {
struct PingPongRacketConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17760u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_BaseSpeed = 0x18u;
    static constexpr ::std::size_t kField_DefaultSpeedLevel = 0x1Cu;
    static constexpr ::std::size_t kField_MinSpeedLevel = 0x20u;
    static constexpr ::std::size_t kField_MaxSpeedLevel = 0x24u;
    static constexpr ::std::size_t kField_SpeedLevelChangeRatio = 0x28u;
    static constexpr ::std::size_t kField_BaseLength = 0x2Cu;
    static constexpr ::std::size_t kField_DefaultLenghtLevel = 0x30u;
    static constexpr ::std::size_t kField_MinLenghtLevel = 0x34u;
    static constexpr ::std::size_t kField_MaxLenghtLevel = 0x38u;
    static constexpr ::std::size_t kField_LengthLevelChangeRatio = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DC360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DAFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongRacketConfig_TypeDefinitionIndex = 17760u;
#pragma pack(push, 1)
class PingPongRacketConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PrefabPath; // 0x10
    ::System::Single BaseSpeed; // 0x18
    ::System::Int32 DefaultSpeedLevel; // 0x1C
    ::System::Int32 MinSpeedLevel; // 0x20
    ::System::Int32 MaxSpeedLevel; // 0x24
    ::System::Single SpeedLevelChangeRatio; // 0x28
    ::System::Single BaseLength; // 0x2C
    ::System::Int32 DefaultLenghtLevel; // 0x30
    ::System::Int32 MinLenghtLevel; // 0x34
    ::System::Int32 MaxLenghtLevel; // 0x38
    ::System::Single LengthLevelChangeRatio; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DC360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGRACKETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGRACKETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongRacketConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongRacketConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGRACKETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongRacketConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGRACKETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongRacketConfig) == 0x40, "PingPongRacketConfig size mismatch");
static_assert(offsetof(PingPongRacketConfig, PrefabPath) == 0x10, "PingPongRacketConfig.PrefabPath offset mismatch");
static_assert(offsetof(PingPongRacketConfig, BaseSpeed) == 0x18, "PingPongRacketConfig.BaseSpeed offset mismatch");
static_assert(offsetof(PingPongRacketConfig, DefaultSpeedLevel) == 0x1C, "PingPongRacketConfig.DefaultSpeedLevel offset mismatch");
static_assert(offsetof(PingPongRacketConfig, MinSpeedLevel) == 0x20, "PingPongRacketConfig.MinSpeedLevel offset mismatch");
static_assert(offsetof(PingPongRacketConfig, MaxSpeedLevel) == 0x24, "PingPongRacketConfig.MaxSpeedLevel offset mismatch");
static_assert(offsetof(PingPongRacketConfig, SpeedLevelChangeRatio) == 0x28, "PingPongRacketConfig.SpeedLevelChangeRatio offset mismatch");
static_assert(offsetof(PingPongRacketConfig, BaseLength) == 0x2C, "PingPongRacketConfig.BaseLength offset mismatch");
static_assert(offsetof(PingPongRacketConfig, DefaultLenghtLevel) == 0x30, "PingPongRacketConfig.DefaultLenghtLevel offset mismatch");
static_assert(offsetof(PingPongRacketConfig, MinLenghtLevel) == 0x34, "PingPongRacketConfig.MinLenghtLevel offset mismatch");
static_assert(offsetof(PingPongRacketConfig, MaxLenghtLevel) == 0x38, "PingPongRacketConfig.MaxLenghtLevel offset mismatch");
static_assert(offsetof(PingPongRacketConfig, LengthLevelChangeRatio) == 0x3C, "PingPongRacketConfig.LengthLevelChangeRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
