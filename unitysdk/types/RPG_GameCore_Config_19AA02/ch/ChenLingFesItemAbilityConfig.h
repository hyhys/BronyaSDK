#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesAbilityConfig.h"

#define RPG_GAMECORE_CHENLINGFESITEMABILITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64BC70)
#define RPG_GAMECORE_CHENLINGFESITEMABILITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F64D320)
#define RPG_GAMECORE_CHENLINGFESITEMABILITYCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F64BC80)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesItemAbilityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19226u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnLoopTrigger = 0x18u;
    static constexpr ::std::size_t kField_OnDayStart = 0x20u;
    static constexpr ::std::size_t kField_OnDayEnd = 0x28u;
    static constexpr ::std::size_t kField_OnMoveItem = 0x30u;
    static constexpr ::std::size_t kField_OnPutdownItem = 0x38u;
    static constexpr ::std::size_t kField_OnEnterItem = 0x40u;
    static constexpr ::std::size_t kField_OnJumpTrigger = 0x48u;
    static constexpr ::std::size_t kField_OnLeaveItem = 0x50u;
    static constexpr ::std::size_t kField_OnEnterFever = 0x58u;
    static constexpr ::std::size_t kField_OnExitFever = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64BC70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F64D320u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F64BC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesItemAbilityConfig_TypeDefinitionIndex = 19226u;
#pragma pack(push, 1)
class ChenLingFesItemAbilityConfig : public ::RPG::GameCore::ChenLingFesAbilityConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnLoopTrigger; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnDayStart; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnDayEnd; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnMoveItem; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPutdownItem; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnterItem; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnJumpTrigger; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnLeaveItem; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnterFever; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExitFever; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESITEMABILITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESITEMABILITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesItemAbilityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F64D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesItemAbilityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESITEMABILITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesItemAbilityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESITEMABILITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesItemAbilityConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F64BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesItemAbilityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESITEMABILITYCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesItemAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESITEMABILITYCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesItemAbilityConfig) == 0x68, "ChenLingFesItemAbilityConfig size mismatch");
static_assert(offsetof(ChenLingFesItemAbilityConfig, OnLoopTrigger) == 0x18, "ChenLingFesItemAbilityConfig.OnLoopTrigger offset mismatch");
static_assert(offsetof(ChenLingFesItemAbilityConfig, OnDayStart) == 0x20, "ChenLingFesItemAbilityConfig.OnDayStart offset mismatch");
static_assert(offsetof(ChenLingFesItemAbilityConfig, OnDayEnd) == 0x28, "ChenLingFesItemAbilityConfig.OnDayEnd offset mismatch");
static_assert(offsetof(ChenLingFesItemAbilityConfig, OnMoveItem) == 0x30, "ChenLingFesItemAbilityConfig.OnMoveItem offset mismatch");
static_assert(offsetof(ChenLingFesItemAbilityConfig, OnPutdownItem) == 0x38, "ChenLingFesItemAbilityConfig.OnPutdownItem offset mismatch");
static_assert(offsetof(ChenLingFesItemAbilityConfig, OnEnterItem) == 0x40, "ChenLingFesItemAbilityConfig.OnEnterItem offset mismatch");
static_assert(offsetof(ChenLingFesItemAbilityConfig, OnJumpTrigger) == 0x48, "ChenLingFesItemAbilityConfig.OnJumpTrigger offset mismatch");
static_assert(offsetof(ChenLingFesItemAbilityConfig, OnLeaveItem) == 0x50, "ChenLingFesItemAbilityConfig.OnLeaveItem offset mismatch");
static_assert(offsetof(ChenLingFesItemAbilityConfig, OnEnterFever) == 0x58, "ChenLingFesItemAbilityConfig.OnEnterFever offset mismatch");
static_assert(offsetof(ChenLingFesItemAbilityConfig, OnExitFever) == 0x60, "ChenLingFesItemAbilityConfig.OnExitFever offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
