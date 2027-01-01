#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhase.h"

#define RPG_CLIENT_BATTLEPHASENEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDA58B50)
#define RPG_CLIENT_BATTLEPHASENEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA59A70)
#define RPG_CLIENT_BATTLEPHASENEW_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA58C90)
#define RPG_CLIENT_BATTLEPHASENEW_ENTER_OFFSET UNITYSDK_OFFSET(0xDA58DF0)
#define RPG_CLIENT_BATTLEPHASENEW_LEAVE_OFFSET UNITYSDK_OFFSET(0xDA58F60)
#define RPG_CLIENT_BATTLEPHASENEW_PROCESSLEAVEBATTLE_OFFSET UNITYSDK_OFFSET(0xDA58FE0)
#define RPG_CLIENT_BATTLEPHASENEW_DEFAULTLEAVEBATTLEPROCESS_OFFSET UNITYSDK_OFFSET(0xDA591A0)
#define RPG_CLIENT_BATTLEPHASENEW_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xDA59410)
#define RPG_CLIENT_BATTLEPHASENEW_TICK_OFFSET UNITYSDK_OFFSET(0xDA59460)
#define RPG_CLIENT_BATTLEPHASENEW_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDA59620)
#define RPG_CLIENT_BATTLEPHASENEW_INITPCBATTLEINPUTCONTROLLER_OFFSET UNITYSDK_OFFSET(0xDA58E70)
#define RPG_CLIENT_BATTLEPHASENEW_ADDINPUTSOURCE_OFFSET UNITYSDK_OFFSET(0xDA597D0)
#define RPG_CLIENT_BATTLEPHASENEW_GETENVIRONMENTSYSTEM_OFFSET UNITYSDK_OFFSET(0xDA59830)
#define RPG_CLIENT_BATTLEPHASENEW_GET_MODETYPE_OFFSET UNITYSDK_OFFSET(0xDA59980)
#define RPG_CLIENT_BATTLEPHASENEW_GET_MODE_OFFSET UNITYSDK_OFFSET(0xDA59A50)
#define RPG_CLIENT_BATTLEPHASENEW_GET_INITPARAM_OFFSET UNITYSDK_OFFSET(0xDA59A60)

namespace RPG::Client {
namespace offsets {
struct BattlePhaseNew_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63585u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitParam = 0x18u;
    static constexpr ::std::size_t kField_m_ModeView = 0x20u;
    static constexpr ::std::size_t kField_m_Mode = 0x28u;
    static constexpr ::std::size_t kField_m_BattlePhaseNewInputProvider = 0x30u;
    static constexpr ::std::size_t kField_m_InputSourceCollection = 0x38u;
    static constexpr ::std::uint32_t kStatic_m_BattlePhaseNewTickMarker = 0x6A0E0u;
    static constexpr ::std::uint32_t kStatic_m_BattlePhaseNewTickLateUpdateMarker = 0x6A0E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA58B50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDA59A70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA58C90u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Enter = 0xDA58DF0u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Leave = 0xDA58F60u;
    static constexpr int kSlot_Leave = 6;
    static constexpr ::std::uintptr_t kRva_ProcessLeaveBattle = 0xDA58FE0u;
    static constexpr ::std::uintptr_t kRva_DefaultLeaveBattleProcess = 0xDA591A0u;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0xDA59410u;
    static constexpr int kSlot_GetGamePhaseType = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDA59460u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDA59620u;
    static constexpr int kSlot_LateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_m_InitPCBattleInputController = 0xDA58E70u;
    static constexpr ::std::uintptr_t kRva_m_AddInputSource = 0xDA597D0u;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentSystem = 0xDA59830u;
    static constexpr int kSlot_GetEnvironmentSystem = 10;
    static constexpr ::std::uintptr_t kRva_get_ModeType = 0xDA59980u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xDA59A50u;
    static constexpr ::std::uintptr_t kRva_get_InitParam = 0xDA59A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePhaseNew_TypeDefinitionIndex = 63585u;
#pragma pack(push, 1)
class BattlePhaseNew : public ::RPG::Client::GamePhase {
public:
    ::JANDIGIAGOJ* m_InitParam; // 0x18
    ::JHIDGDHOJEF* m_ModeView; // 0x20
    ::ADGFFEDNPPO* m_Mode; // 0x28
    ::BJHICMCKBPE* m_BattlePhaseNewInputProvider; // 0x30
    ::MEJJIHNOIBD* m_InputSourceCollection; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_BattlePhaseNewTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattlePhaseNew_TypeDefinitionIndex, 0x6A0E0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_BattlePhaseNewTickLateUpdateMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattlePhaseNew_TypeDefinitionIndex, 0x6A0E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::JANDIGIAGOJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA58B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JANDIGIAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JANDIGIAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDA59A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA58C90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xDA58DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xDA58F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ProcessLeaveBattle = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ProcessLeaveBattle { static constexpr ::std::uintptr_t rva = 0xDA58FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessLeaveBattle"; using Fn = Fn_ProcessLeaveBattle; };
    static ::System::Void ProcessLeaveBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_PROCESSLEAVEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_PROCESSLEAVEBATTLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DefaultLeaveBattleProcess = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DefaultLeaveBattleProcess { static constexpr ::std::uintptr_t rva = 0xDA591A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefaultLeaveBattleProcess"; using Fn = Fn_DefaultLeaveBattleProcess; };
    static ::System::Void DefaultLeaveBattleProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_DEFAULTLEAVEBATTLEPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_DEFAULTLEAVEBATTLEPROCESS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0xDA59410u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDA59460u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDA59620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_InitPCBattleInputController = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPCBattleInputController { static constexpr ::std::uintptr_t rva = 0xDA58E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPCBattleInputController"; using Fn = Fn_m_InitPCBattleInputController; };
    ::System::Void m_InitPCBattleInputController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_INITPCBATTLEINPUTCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_INITPCBATTLEINPUTCONTROLLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddInputSource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddInputSource { static constexpr ::std::uintptr_t rva = 0xDA597D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddInputSource"; using Fn = Fn_m_AddInputSource; };
    ::System::Void m_AddInputSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_ADDINPUTSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_ADDINPUTSOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnvironmentSystem = ::RPG::Client::EnvironmentSystem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnvironmentSystem { static constexpr ::std::uintptr_t rva = 0xDA59830u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetEnvironmentSystem"; using Fn = Fn_GetEnvironmentSystem; };
    ::RPG::Client::EnvironmentSystem* GetEnvironmentSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_GETENVIRONMENTSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EnvironmentSystem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_GETENVIRONMENTSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EnvironmentSystem* CallVirtual_GetEnvironmentSystem() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EnvironmentSystem*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ModeType = ::RPG::GameCore::BattleModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModeType { static constexpr ::std::uintptr_t rva = 0xDA59980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModeType"; using Fn = Fn_get_ModeType; };
    ::RPG::GameCore::BattleModeType get_ModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_GET_MODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_GET_MODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mode = ::ADGFFEDNPPO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xDA59A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::ADGFFEDNPPO* get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_GET_MODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADGFFEDNPPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitParam = ::JANDIGIAGOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitParam { static constexpr ::std::uintptr_t rva = 0xDA59A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitParam"; using Fn = Fn_get_InitParam; };
    ::JANDIGIAGOJ* get_InitParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPHASENEW_GET_INITPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JANDIGIAGOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPHASENEW_GET_INITPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePhaseNew) == 0x40, "BattlePhaseNew size mismatch");
static_assert(offsetof(BattlePhaseNew, m_InitParam) == 0x18, "BattlePhaseNew.m_InitParam offset mismatch");
static_assert(offsetof(BattlePhaseNew, m_ModeView) == 0x20, "BattlePhaseNew.m_ModeView offset mismatch");
static_assert(offsetof(BattlePhaseNew, m_Mode) == 0x28, "BattlePhaseNew.m_Mode offset mismatch");
static_assert(offsetof(BattlePhaseNew, m_BattlePhaseNewInputProvider) == 0x30, "BattlePhaseNew.m_BattlePhaseNewInputProvider offset mismatch");
static_assert(offsetof(BattlePhaseNew, m_InputSourceCollection) == 0x38, "BattlePhaseNew.m_InputSourceCollection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
