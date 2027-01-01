#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_PINGPONGLEVELADDPOINTCMPTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DB780)
#define RPG_GAMECORE_PINGPONGLEVELADDPOINTCMPTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DB720)
#define RPG_GAMECORE_PINGPONGLEVELADDPOINTCMPTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9DB7A0)

namespace RPG::GameCore {
namespace offsets {
struct PingPongLevelAddPointCmptConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19750u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PointNun = 0x10u;
    static constexpr ::std::size_t kField_AllowHP = 0x14u;
    static constexpr ::std::size_t kField_AllowSP = 0x15u;
    static constexpr ::std::size_t kField_AllowMP = 0x16u;
    static constexpr ::std::size_t kField_AllowRacketSpeed = 0x17u;
    static constexpr ::std::size_t kField_AllowRacketLength = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DB780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DB720u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9DB7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongLevelAddPointCmptConfig_TypeDefinitionIndex = 19750u;
#pragma pack(push, 1)
class PingPongLevelAddPointCmptConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::UInt32 PointNun; // 0x10
    ::System::Boolean AllowHP; // 0x14
    ::System::Boolean AllowSP; // 0x15
    ::System::Boolean AllowMP; // 0x16
    ::System::Boolean AllowRacketSpeed; // 0x17
    ::System::Boolean AllowRacketLength; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGLEVELADDPOINTCMPTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGLEVELADDPOINTCMPTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongLevelAddPointCmptConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongLevelAddPointCmptConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGLEVELADDPOINTCMPTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongLevelAddPointCmptConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGLEVELADDPOINTCMPTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongLevelAddPointCmptConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9DB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongLevelAddPointCmptConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGLEVELADDPOINTCMPTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongLevelAddPointCmptConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGLEVELADDPOINTCMPTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongLevelAddPointCmptConfig) == 0x20, "PingPongLevelAddPointCmptConfig size mismatch");
static_assert(offsetof(PingPongLevelAddPointCmptConfig, PointNun) == 0x10, "PingPongLevelAddPointCmptConfig.PointNun offset mismatch");
static_assert(offsetof(PingPongLevelAddPointCmptConfig, AllowHP) == 0x14, "PingPongLevelAddPointCmptConfig.AllowHP offset mismatch");
static_assert(offsetof(PingPongLevelAddPointCmptConfig, AllowSP) == 0x15, "PingPongLevelAddPointCmptConfig.AllowSP offset mismatch");
static_assert(offsetof(PingPongLevelAddPointCmptConfig, AllowMP) == 0x16, "PingPongLevelAddPointCmptConfig.AllowMP offset mismatch");
static_assert(offsetof(PingPongLevelAddPointCmptConfig, AllowRacketSpeed) == 0x17, "PingPongLevelAddPointCmptConfig.AllowRacketSpeed offset mismatch");
static_assert(offsetof(PingPongLevelAddPointCmptConfig, AllowRacketLength) == 0x18, "PingPongLevelAddPointCmptConfig.AllowRacketLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
