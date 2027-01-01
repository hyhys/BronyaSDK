#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVNPCGUARDALERTDEVICEACTIVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F462830)
#define RPG_GAMECORE_ADVNPCGUARDALERTDEVICEACTIVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F462800)
#define RPG_GAMECORE_ADVNPCGUARDALERTDEVICEACTIVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F462840)

namespace RPG::GameCore {
namespace offsets {
struct AdvNpcGuardAlertDeviceActive_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20974u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetPlayerWhenActive = 0x18u;
    static constexpr ::std::size_t kField_AlertClearWhenActive = 0x20u;
    static constexpr ::std::size_t kField_OnPlayerEnterAgain = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F462830u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F462800u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F462840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNpcGuardAlertDeviceActive_TypeDefinitionIndex = 20974u;
#pragma pack(push, 1)
class AdvNpcGuardAlertDeviceActive : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TargetPlayerWhenActive; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* AlertClearWhenActive; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPlayerEnterAgain; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F462830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCGUARDALERTDEVICEACTIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCGUARDALERTDEVICEACTIVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcGuardAlertDeviceActive**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F462800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcGuardAlertDeviceActive** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCGUARDALERTDEVICEACTIVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcGuardAlertDeviceActive**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCGUARDALERTDEVICEACTIVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcGuardAlertDeviceActive*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F462840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcGuardAlertDeviceActive* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCGUARDALERTDEVICEACTIVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcGuardAlertDeviceActive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCGUARDALERTDEVICEACTIVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNpcGuardAlertDeviceActive) == 0x30, "AdvNpcGuardAlertDeviceActive size mismatch");
static_assert(offsetof(AdvNpcGuardAlertDeviceActive, TargetPlayerWhenActive) == 0x18, "AdvNpcGuardAlertDeviceActive.TargetPlayerWhenActive offset mismatch");
static_assert(offsetof(AdvNpcGuardAlertDeviceActive, AlertClearWhenActive) == 0x20, "AdvNpcGuardAlertDeviceActive.AlertClearWhenActive offset mismatch");
static_assert(offsetof(AdvNpcGuardAlertDeviceActive, OnPlayerEnterAgain) == 0x28, "AdvNpcGuardAlertDeviceActive.OnPlayerEnterAgain offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
