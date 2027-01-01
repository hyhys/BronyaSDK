#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSETNPCALERTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46B830)
#define RPG_GAMECORE_ADVSETNPCALERTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46B7D0)
#define RPG_GAMECORE_ADVSETNPCALERTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46B870)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetNpcAlertConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21325u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AlertSystemEnable = 0x20u;
    static constexpr ::std::size_t kField_AlertLimitMin = 0x24u;
    static constexpr ::std::size_t kField_AlertLimitMax = 0x28u;
    static constexpr ::std::size_t kField_AlertGuardLimitMin = 0x2Cu;
    static constexpr ::std::size_t kField_AlertGuardLimitMax = 0x30u;
    static constexpr ::std::size_t kField_AlertDeclineSpeed = 0x34u;
    static constexpr ::std::size_t kField_AlertDeclineProtectTime = 0x38u;
    static constexpr ::std::size_t kField_AlertUIShowDistance = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46B830u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46B7D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46B870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetNpcAlertConfig_TypeDefinitionIndex = 21325u;
#pragma pack(push, 1)
class AdvSetNpcAlertConfig : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean AlertSystemEnable; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single AlertLimitMin; // 0x24
    ::System::Single AlertLimitMax; // 0x28
    ::System::Single AlertGuardLimitMin; // 0x2C
    ::System::Single AlertGuardLimitMax; // 0x30
    ::System::Single AlertDeclineSpeed; // 0x34
    ::System::Single AlertDeclineProtectTime; // 0x38
    ::System::Single AlertUIShowDistance; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETNPCALERTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETNPCALERTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetNpcAlertConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetNpcAlertConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETNPCALERTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetNpcAlertConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETNPCALERTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetNpcAlertConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetNpcAlertConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETNPCALERTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetNpcAlertConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETNPCALERTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetNpcAlertConfig) == 0x40, "AdvSetNpcAlertConfig size mismatch");
static_assert(offsetof(AdvSetNpcAlertConfig, TargetType) == 0x18, "AdvSetNpcAlertConfig.TargetType offset mismatch");
static_assert(offsetof(AdvSetNpcAlertConfig, AlertSystemEnable) == 0x20, "AdvSetNpcAlertConfig.AlertSystemEnable offset mismatch");
static_assert(offsetof(AdvSetNpcAlertConfig, AlertLimitMin) == 0x24, "AdvSetNpcAlertConfig.AlertLimitMin offset mismatch");
static_assert(offsetof(AdvSetNpcAlertConfig, AlertLimitMax) == 0x28, "AdvSetNpcAlertConfig.AlertLimitMax offset mismatch");
static_assert(offsetof(AdvSetNpcAlertConfig, AlertGuardLimitMin) == 0x2C, "AdvSetNpcAlertConfig.AlertGuardLimitMin offset mismatch");
static_assert(offsetof(AdvSetNpcAlertConfig, AlertGuardLimitMax) == 0x30, "AdvSetNpcAlertConfig.AlertGuardLimitMax offset mismatch");
static_assert(offsetof(AdvSetNpcAlertConfig, AlertDeclineSpeed) == 0x34, "AdvSetNpcAlertConfig.AlertDeclineSpeed offset mismatch");
static_assert(offsetof(AdvSetNpcAlertConfig, AlertDeclineProtectTime) == 0x38, "AdvSetNpcAlertConfig.AlertDeclineProtectTime offset mismatch");
static_assert(offsetof(AdvSetNpcAlertConfig, AlertUIShowDistance) == 0x3C, "AdvSetNpcAlertConfig.AlertUIShowDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
