#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMDOORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F759B20)
#define RPG_GAMECORE_FIVEDIMDOORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F759AE0)
#define RPG_GAMECORE_FIVEDIMDOORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F759B30)
#define RPG_GAMECORE_FIVEDIMDOORCONFIG_EHJGEOBLMEC_OFFSET UNITYSDK_OFFSET(0x1F759DD0)
#define RPG_GAMECORE_FIVEDIMDOORCONFIG_FJMIIJCECKE_OFFSET UNITYSDK_OFFSET(0x1F759E40)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimDoorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19378u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsFiveDimDoor = 0x10u;
    static constexpr ::std::size_t kField_RequireKeyNumber = 0x14u;
    static constexpr ::std::size_t kField_BindLevelVarNames = 0x18u;
    static constexpr ::std::size_t kField_OpenDelayDuration = 0x20u;
    static constexpr ::std::size_t kField_SendEventOnInit = 0x24u;
    static constexpr ::std::size_t kField_KeyChangeEvent = 0x28u;
    static constexpr ::std::size_t kField_KeyCollectEvent = 0x30u;
    static constexpr ::std::size_t kField_DoorUnlockEvent = 0x38u;
    static constexpr ::std::size_t kField_DoorOpenEvent = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F759B20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F759AE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F759B30u;
    static constexpr ::std::uintptr_t kRva_EHJGEOBLMEC = 0x1F759DD0u;
    static constexpr ::std::uintptr_t kRva_FJMIIJCECKE = 0x1F759E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimDoorConfig_TypeDefinitionIndex = 19378u;
#pragma pack(push, 1)
class FiveDimDoorConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    using m_DoorKeyDropdown_d_u_11 = ::RPG::GameCore::FiveDimDoorConfig__m_DoorKeyDropdown_d_u_11;
    ::System::Boolean IsFiveDimDoor; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 RequireKeyNumber; // 0x14
    ::Il2CppArray<::RPG::GameCore::LittleGameDynamicVar*>* BindLevelVarNames; // 0x18
    ::System::Single OpenDelayDuration; // 0x20
    ::System::Boolean SendEventOnInit; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::GameCore::LittleGameEvent* KeyChangeEvent; // 0x28
    ::RPG::GameCore::LittleGameEvent* KeyCollectEvent; // 0x30
    ::RPG::GameCore::LittleGameEvent* DoorUnlockEvent; // 0x38
    ::RPG::GameCore::LittleGameEvent* DoorOpenEvent; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F759B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDOORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDOORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDoorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F759AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimDoorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDOORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDoorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDOORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDoorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F759B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimDoorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDOORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDoorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDOORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EHJGEOBLMEC = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_EHJGEOBLMEC { static constexpr ::std::uintptr_t rva = 0x1F759DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHJGEOBLMEC"; using Fn = Fn_EHJGEOBLMEC; };
    static ::Il2CppObject* EHJGEOBLMEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDOORCONFIG_EHJGEOBLMEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDOORCONFIG_EHJGEOBLMEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FJMIIJCECKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJMIIJCECKE { static constexpr ::std::uintptr_t rva = 0x1F759E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJMIIJCECKE"; using Fn = Fn_FJMIIJCECKE; };
    ::System::Void FJMIIJCECKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDOORCONFIG_FJMIIJCECKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDOORCONFIG_FJMIIJCECKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimDoorConfig) == 0x48, "FiveDimDoorConfig size mismatch");
static_assert(offsetof(FiveDimDoorConfig, IsFiveDimDoor) == 0x10, "FiveDimDoorConfig.IsFiveDimDoor offset mismatch");
static_assert(offsetof(FiveDimDoorConfig, RequireKeyNumber) == 0x14, "FiveDimDoorConfig.RequireKeyNumber offset mismatch");
static_assert(offsetof(FiveDimDoorConfig, BindLevelVarNames) == 0x18, "FiveDimDoorConfig.BindLevelVarNames offset mismatch");
static_assert(offsetof(FiveDimDoorConfig, OpenDelayDuration) == 0x20, "FiveDimDoorConfig.OpenDelayDuration offset mismatch");
static_assert(offsetof(FiveDimDoorConfig, SendEventOnInit) == 0x24, "FiveDimDoorConfig.SendEventOnInit offset mismatch");
static_assert(offsetof(FiveDimDoorConfig, KeyChangeEvent) == 0x28, "FiveDimDoorConfig.KeyChangeEvent offset mismatch");
static_assert(offsetof(FiveDimDoorConfig, KeyCollectEvent) == 0x30, "FiveDimDoorConfig.KeyCollectEvent offset mismatch");
static_assert(offsetof(FiveDimDoorConfig, DoorUnlockEvent) == 0x38, "FiveDimDoorConfig.DoorUnlockEvent offset mismatch");
static_assert(offsetof(FiveDimDoorConfig, DoorOpenEvent) == 0x40, "FiveDimDoorConfig.DoorOpenEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
