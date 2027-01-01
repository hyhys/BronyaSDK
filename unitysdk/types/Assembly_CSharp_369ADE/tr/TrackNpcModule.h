#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"

#define RPG_GAMECORE_TRACKNPCMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xFC79820)
#define RPG_GAMECORE_TRACKNPCMODULE_INITPARAMS_OFFSET UNITYSDK_OFFSET(0xFC763D0)
#define RPG_GAMECORE_TRACKNPCMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFC76930)
#define RPG_GAMECORE_TRACKNPCMODULE_DETECT_OFFSET UNITYSDK_OFFSET(0xFC76980)
#define RPG_GAMECORE_TRACKNPCMODULE_TICK_OFFSET UNITYSDK_OFFSET(0xFC76B60)
#define RPG_GAMECORE_TRACKNPCMODULE_ONINIT_OFFSET UNITYSDK_OFFSET(0xFC78600)
#define RPG_GAMECORE_TRACKNPCMODULE_ONSTART_OFFSET UNITYSDK_OFFSET(0xFC78780)
#define RPG_GAMECORE_TRACKNPCMODULE_ONRESET_OFFSET UNITYSDK_OFFSET(0xFC78A60)
#define RPG_GAMECORE_TRACKNPCMODULE_ENABLE_OFFSET UNITYSDK_OFFSET(0xFC78D70)
#define RPG_GAMECORE_TRACKNPCMODULE_DISABLE_OFFSET UNITYSDK_OFFSET(0xFC78DC0)
#define RPG_GAMECORE_TRACKNPCMODULE_SETPLAYERHIDE_OFFSET UNITYSDK_OFFSET(0xFC78E10)
#define RPG_GAMECORE_TRACKNPCMODULE_REPORTALERTDATA_OFFSET UNITYSDK_OFFSET(0xFC791D0)
#define RPG_GAMECORE_TRACKNPCMODULE_ONPERCEIVEVALUEREACHMAX_OFFSET UNITYSDK_OFFSET(0xFC794B0)
#define RPG_GAMECORE_TRACKNPCMODULE_ADDPERCEIVETRIGGER_OFFSET UNITYSDK_OFFSET(0xFC79500)
#define RPG_GAMECORE_TRACKNPCMODULE_CHECKENTITYONSCREEN_OFFSET UNITYSDK_OFFSET(0xFC775C0)
#define RPG_GAMECORE_TRACKNPCMODULE_GETDETECTVISIONZONETAG_OFFSET UNITYSDK_OFFSET(0xFC79570)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_ISLOSINGTARGET_OFFSET UNITYSDK_OFFSET(0xFC795C0)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_PERCEIVEVALUEMOD_OFFSET UNITYSDK_OFFSET(0xFC79610)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_ALERTVALUEMOD_OFFSET UNITYSDK_OFFSET(0xFC79620)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_TRACKVALUEMOD_OFFSET UNITYSDK_OFFSET(0xFC79630)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xFC79640)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_PLAYERHIDE_OFFSET UNITYSDK_OFFSET(0xFC79650)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_NPCINCAMERA_OFFSET UNITYSDK_OFFSET(0xFC79660)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_SEEPLAYER_OFFSET UNITYSDK_OFFSET(0xFC79670)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_PLAYERMOVING_OFFSET UNITYSDK_OFFSET(0xFC79680)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_PLAYERMOTION_OFFSET UNITYSDK_OFFSET(0xFC79690)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_LOSTTARGETTIME_OFFSET UNITYSDK_OFFSET(0xFC796A0)
#define RPG_GAMECORE_TRACKNPCMODULE_SET_LOSTTARGETTIME_OFFSET UNITYSDK_OFFSET(0xFC796B0)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_CURRENTALERTVALUE_OFFSET UNITYSDK_OFFSET(0xFC796C0)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_MAXALERTVALUE_OFFSET UNITYSDK_OFFSET(0xFC79780)
#define RPG_GAMECORE_TRACKNPCMODULE_GET_ISPERCEIVED_OFFSET UNITYSDK_OFFSET(0xFC797D0)

namespace RPG::GameCore {
namespace offsets {
struct TrackNpcModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55842u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackValueMod = 0x10u;
    static constexpr ::std::size_t kField_m_CheckVisionPoints = 0x18u;
    static constexpr ::std::size_t kField_m_LastDetectionSingleResult = 0x20u;
    static constexpr ::std::size_t kField_m_HideData = 0x28u;
    static constexpr ::std::size_t kField_m_ZoneConfigs = 0x30u;
    static constexpr ::std::size_t kField_m_LastDetectVision = 0x38u;
    static constexpr ::std::size_t kField_m_Visions = 0x40u;
    static constexpr ::std::size_t kField_m_AlertValueMod = 0x48u;
    static constexpr ::std::size_t kField_m_AlertData = 0x50u;
    static constexpr ::std::size_t kField_m_Target = 0x58u;
    static constexpr ::std::size_t kField_m_PerceiveValueMod = 0x60u;
    static constexpr ::std::size_t kField_m_SeePlayer = 0x68u;
    static constexpr ::std::size_t kField_m_NpcInCamera = 0x69u;
    static constexpr ::std::size_t kField_ControllerGroupId = 0x6Cu;
    static constexpr ::std::size_t kField_m_LostTargetTime_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_StartTime = 0x74u;
    static constexpr ::std::size_t kField_m_AlertProtectTimer = 0x78u;
    static constexpr ::std::size_t kField_m_PerceiveTrigger = 0x7Cu;
    static constexpr ::std::size_t kField_m_PlayerMoving = 0x80u;
    static constexpr ::std::size_t kField_m_PlayerHide = 0x81u;
    static constexpr ::std::size_t kField_m_Enable = 0x82u;
    static constexpr ::std::size_t kField_m_AlertProtectDuration = 0x84u;
    static constexpr ::std::size_t kField_m_CheckVisionRadius = 0x88u;
    static constexpr ::std::size_t kField_m_PlayerMotion = 0x8Cu;
    static constexpr ::std::size_t kField_m_LastMoveMotion = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC79820u;
    static constexpr ::std::uintptr_t kRva_InitParams = 0xFC763D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFC76930u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Detect = 0xFC76980u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFC76B60u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0xFC78600u;
    static constexpr ::std::uintptr_t kRva_OnStart = 0xFC78780u;
    static constexpr ::std::uintptr_t kRva_OnReset = 0xFC78A60u;
    static constexpr ::std::uintptr_t kRva_Enable = 0xFC78D70u;
    static constexpr ::std::uintptr_t kRva_Disable = 0xFC78DC0u;
    static constexpr ::std::uintptr_t kRva_SetPlayerHide = 0xFC78E10u;
    static constexpr ::std::uintptr_t kRva_ReportAlertData = 0xFC791D0u;
    static constexpr ::std::uintptr_t kRva_m_OnPerceiveValueReachMax = 0xFC794B0u;
    static constexpr ::std::uintptr_t kRva_AddPerceiveTrigger = 0xFC79500u;
    static constexpr ::std::uintptr_t kRva_CheckEntityOnScreen = 0xFC775C0u;
    static constexpr ::std::uintptr_t kRva_GetDetectVisionZoneTag = 0xFC79570u;
    static constexpr ::std::uintptr_t kRva_get_IsLosingTarget = 0xFC795C0u;
    static constexpr ::std::uintptr_t kRva_get_PerceiveValueMod = 0xFC79610u;
    static constexpr ::std::uintptr_t kRva_get_AlertValueMod = 0xFC79620u;
    static constexpr ::std::uintptr_t kRva_get_TrackValueMod = 0xFC79630u;
    static constexpr ::std::uintptr_t kRva_get_IsEnable = 0xFC79640u;
    static constexpr ::std::uintptr_t kRva_get_PlayerHide = 0xFC79650u;
    static constexpr ::std::uintptr_t kRva_get_NpcInCamera = 0xFC79660u;
    static constexpr ::std::uintptr_t kRva_get_SeePlayer = 0xFC79670u;
    static constexpr ::std::uintptr_t kRva_get_PlayerMoving = 0xFC79680u;
    static constexpr ::std::uintptr_t kRva_get_PlayerMotion = 0xFC79690u;
    static constexpr ::std::uintptr_t kRva_get_LostTargetTime = 0xFC796A0u;
    static constexpr ::std::uintptr_t kRva_set_LostTargetTime = 0xFC796B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAlertValue = 0xFC796C0u;
    static constexpr ::std::uintptr_t kRva_get_MaxAlertValue = 0xFC79780u;
    static constexpr ::std::uintptr_t kRva_get_IsPerceived = 0xFC797D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackNpcModule_TypeDefinitionIndex = 55842u;
#pragma pack(push, 1)
class TrackNpcModule : public ::Il2CppObject {
public:
    ::EMKEMMOKPAN* m_TrackValueMod; // 0x10
    ::Il2CppArray<::System::String*>* m_CheckVisionPoints; // 0x18
    ::MHEPLMICGAO* m_LastDetectionSingleResult; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_HideData; // 0x28
    ::Il2CppArray<::RPG::GameCore::TrackNpcZoneConfig*>* m_ZoneConfigs; // 0x30
    ::OENKFHFLGKI* m_LastDetectVision; // 0x38
    ::Il2CppDictionary<::System::String*, ::OENKFHFLGKI*>* m_Visions; // 0x40
    ::BNJIBLOMNEL* m_AlertValueMod; // 0x48
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_AlertData; // 0x50
    ::RPG::GameCore::GameEntity* m_Target; // 0x58
    ::IIFOBBHCPDK* m_PerceiveValueMod; // 0x60
    ::System::Boolean m_SeePlayer; // 0x68
    ::System::Boolean m_NpcInCamera; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::System::UInt32 ControllerGroupId; // 0x6C
    ::System::Single m_LostTargetTime_k_u_BackingField; // 0x70
    ::System::Int32 m_StartTime; // 0x74
    ::System::Single m_AlertProtectTimer; // 0x78
    ::System::Single m_PerceiveTrigger; // 0x7C
    ::System::Boolean m_PlayerMoving; // 0x80
    ::System::Boolean m_PlayerHide; // 0x81
    ::System::Boolean m_Enable; // 0x82
    ::std::uint8_t _pad_0x83[0x1];
    ::System::Single m_AlertProtectDuration; // 0x84
    ::System::Single m_CheckVisionRadius; // 0x88
    ::RPG::GameCore::CharacterMotionFlag m_PlayerMotion; // 0x8C
    ::RPG::GameCore::CharacterMotionFlag m_LastMoveMotion; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC79820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitParams = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::RPG::GameCore::TrackNpcZoneConfig*>*, ::Il2CppArray<::System::String*>*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InitParams { static constexpr ::std::uintptr_t rva = 0xFC763D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitParams"; using Fn = Fn_InitParams; };
    ::System::Void InitParams(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::Il2CppArray<::System::String*>* a5, ::Il2CppArray<::RPG::GameCore::TrackNpcZoneConfig*>* a6, ::Il2CppArray<::System::String*>* a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_INITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::RPG::GameCore::TrackNpcZoneConfig*>*, ::Il2CppArray<::System::String*>*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_INITPARAMS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFC76930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Detect = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Detect { static constexpr ::std::uintptr_t rva = 0xFC76980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Detect"; using Fn = Fn_Detect; };
    ::System::Boolean Detect(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_DETECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_DETECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFC76B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0xFC78600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStart { static constexpr ::std::uintptr_t rva = 0xFC78780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStart"; using Fn = Fn_OnStart; };
    ::System::Void OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReset { static constexpr ::std::uintptr_t rva = 0xFC78A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReset"; using Fn = Fn_OnReset; };
    ::System::Void OnReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_ONRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_ONRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Enable { static constexpr ::std::uintptr_t rva = 0xFC78D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enable"; using Fn = Fn_Enable; };
    ::System::Void Enable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_ENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Disable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disable { static constexpr ::std::uintptr_t rva = 0xFC78DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disable"; using Fn = Fn_Disable; };
    ::System::Void Disable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_DISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_DISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPlayerHide = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetPlayerHide { static constexpr ::std::uintptr_t rva = 0xFC78E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayerHide"; using Fn = Fn_SetPlayerHide; };
    ::System::Void SetPlayerHide(::System::Boolean a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_SETPLAYERHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_SETPLAYERHIDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReportAlertData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportAlertData { static constexpr ::std::uintptr_t rva = 0xFC791D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportAlertData"; using Fn = Fn_ReportAlertData; };
    ::System::Void ReportAlertData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_REPORTALERTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_REPORTALERTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPerceiveValueReachMax = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPerceiveValueReachMax { static constexpr ::std::uintptr_t rva = 0xFC794B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPerceiveValueReachMax"; using Fn = Fn_m_OnPerceiveValueReachMax; };
    ::System::Void m_OnPerceiveValueReachMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_ONPERCEIVEVALUEREACHMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_ONPERCEIVEVALUEREACHMAX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPerceiveTrigger = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AddPerceiveTrigger { static constexpr ::std::uintptr_t rva = 0xFC79500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPerceiveTrigger"; using Fn = Fn_AddPerceiveTrigger; };
    ::System::Void AddPerceiveTrigger(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_ADDPERCEIVETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_ADDPERCEIVETRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckEntityOnScreen = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_CheckEntityOnScreen { static constexpr ::std::uintptr_t rva = 0xFC775C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckEntityOnScreen"; using Fn = Fn_CheckEntityOnScreen; };
    static ::System::Boolean CheckEntityOnScreen(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::System::String*>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_CHECKENTITYONSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_CHECKENTITYONSCREEN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDetectVisionZoneTag = ::RPG::GameCore::VisionZoneTag (*)(void*, const ::MethodInfo*);
    struct Hook_GetDetectVisionZoneTag { static constexpr ::std::uintptr_t rva = 0xFC79570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDetectVisionZoneTag"; using Fn = Fn_GetDetectVisionZoneTag; };
    ::RPG::GameCore::VisionZoneTag GetDetectVisionZoneTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GETDETECTVISIONZONETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VisionZoneTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GETDETECTVISIONZONETAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLosingTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLosingTarget { static constexpr ::std::uintptr_t rva = 0xFC795C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLosingTarget"; using Fn = Fn_get_IsLosingTarget; };
    ::System::Boolean get_IsLosingTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_ISLOSINGTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_ISLOSINGTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerceiveValueMod = ::IIFOBBHCPDK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerceiveValueMod { static constexpr ::std::uintptr_t rva = 0xFC79610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerceiveValueMod"; using Fn = Fn_get_PerceiveValueMod; };
    ::IIFOBBHCPDK* get_PerceiveValueMod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_PERCEIVEVALUEMOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIFOBBHCPDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_PERCEIVEVALUEMOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AlertValueMod = ::BNJIBLOMNEL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlertValueMod { static constexpr ::std::uintptr_t rva = 0xFC79620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlertValueMod"; using Fn = Fn_get_AlertValueMod; };
    ::BNJIBLOMNEL* get_AlertValueMod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_ALERTVALUEMOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNJIBLOMNEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_ALERTVALUEMOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackValueMod = ::EMKEMMOKPAN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackValueMod { static constexpr ::std::uintptr_t rva = 0xFC79630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackValueMod"; using Fn = Fn_get_TrackValueMod; };
    ::EMKEMMOKPAN* get_TrackValueMod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_TRACKVALUEMOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMKEMMOKPAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_TRACKVALUEMOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnable { static constexpr ::std::uintptr_t rva = 0xFC79640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnable"; using Fn = Fn_get_IsEnable; };
    ::System::Boolean get_IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerHide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerHide { static constexpr ::std::uintptr_t rva = 0xFC79650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerHide"; using Fn = Fn_get_PlayerHide; };
    ::System::Boolean get_PlayerHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_PLAYERHIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_PLAYERHIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NpcInCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcInCamera { static constexpr ::std::uintptr_t rva = 0xFC79660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcInCamera"; using Fn = Fn_get_NpcInCamera; };
    ::System::Boolean get_NpcInCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_NPCINCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_NPCINCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeePlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeePlayer { static constexpr ::std::uintptr_t rva = 0xFC79670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeePlayer"; using Fn = Fn_get_SeePlayer; };
    ::System::Boolean get_SeePlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_SEEPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_SEEPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerMoving = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerMoving { static constexpr ::std::uintptr_t rva = 0xFC79680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerMoving"; using Fn = Fn_get_PlayerMoving; };
    ::System::Boolean get_PlayerMoving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_PLAYERMOVING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_PLAYERMOVING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerMotion = ::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerMotion { static constexpr ::std::uintptr_t rva = 0xFC79690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerMotion"; using Fn = Fn_get_PlayerMotion; };
    ::RPG::GameCore::CharacterMotionFlag get_PlayerMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_PLAYERMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_PLAYERMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LostTargetTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LostTargetTime { static constexpr ::std::uintptr_t rva = 0xFC796A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LostTargetTime"; using Fn = Fn_get_LostTargetTime; };
    ::System::Single get_LostTargetTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_LOSTTARGETTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_LOSTTARGETTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LostTargetTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LostTargetTime { static constexpr ::std::uintptr_t rva = 0xFC796B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LostTargetTime"; using Fn = Fn_set_LostTargetTime; };
    ::System::Void set_LostTargetTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_SET_LOSTTARGETTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_SET_LOSTTARGETTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentAlertValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAlertValue { static constexpr ::std::uintptr_t rva = 0xFC796C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAlertValue"; using Fn = Fn_get_CurrentAlertValue; };
    ::System::Single get_CurrentAlertValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_CURRENTALERTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_CURRENTALERTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxAlertValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxAlertValue { static constexpr ::std::uintptr_t rva = 0xFC79780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxAlertValue"; using Fn = Fn_get_MaxAlertValue; };
    ::System::Single get_MaxAlertValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_MAXALERTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_MAXALERTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPerceived = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPerceived { static constexpr ::std::uintptr_t rva = 0xFC797D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPerceived"; using Fn = Fn_get_IsPerceived; };
    ::System::Boolean get_IsPerceived(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCMODULE_GET_ISPERCEIVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCMODULE_GET_ISPERCEIVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackNpcModule) == 0x98, "TrackNpcModule size mismatch");
static_assert(offsetof(TrackNpcModule, m_TrackValueMod) == 0x10, "TrackNpcModule.m_TrackValueMod offset mismatch");
static_assert(offsetof(TrackNpcModule, m_CheckVisionPoints) == 0x18, "TrackNpcModule.m_CheckVisionPoints offset mismatch");
static_assert(offsetof(TrackNpcModule, m_LastDetectionSingleResult) == 0x20, "TrackNpcModule.m_LastDetectionSingleResult offset mismatch");
static_assert(offsetof(TrackNpcModule, m_HideData) == 0x28, "TrackNpcModule.m_HideData offset mismatch");
static_assert(offsetof(TrackNpcModule, m_ZoneConfigs) == 0x30, "TrackNpcModule.m_ZoneConfigs offset mismatch");
static_assert(offsetof(TrackNpcModule, m_LastDetectVision) == 0x38, "TrackNpcModule.m_LastDetectVision offset mismatch");
static_assert(offsetof(TrackNpcModule, m_Visions) == 0x40, "TrackNpcModule.m_Visions offset mismatch");
static_assert(offsetof(TrackNpcModule, m_AlertValueMod) == 0x48, "TrackNpcModule.m_AlertValueMod offset mismatch");
static_assert(offsetof(TrackNpcModule, m_AlertData) == 0x50, "TrackNpcModule.m_AlertData offset mismatch");
static_assert(offsetof(TrackNpcModule, m_Target) == 0x58, "TrackNpcModule.m_Target offset mismatch");
static_assert(offsetof(TrackNpcModule, m_PerceiveValueMod) == 0x60, "TrackNpcModule.m_PerceiveValueMod offset mismatch");
static_assert(offsetof(TrackNpcModule, m_SeePlayer) == 0x68, "TrackNpcModule.m_SeePlayer offset mismatch");
static_assert(offsetof(TrackNpcModule, m_NpcInCamera) == 0x69, "TrackNpcModule.m_NpcInCamera offset mismatch");
static_assert(offsetof(TrackNpcModule, ControllerGroupId) == 0x6C, "TrackNpcModule.ControllerGroupId offset mismatch");
static_assert(offsetof(TrackNpcModule, m_LostTargetTime_k_u_BackingField) == 0x70, "TrackNpcModule.m_LostTargetTime_k_u_BackingField offset mismatch");
static_assert(offsetof(TrackNpcModule, m_StartTime) == 0x74, "TrackNpcModule.m_StartTime offset mismatch");
static_assert(offsetof(TrackNpcModule, m_AlertProtectTimer) == 0x78, "TrackNpcModule.m_AlertProtectTimer offset mismatch");
static_assert(offsetof(TrackNpcModule, m_PerceiveTrigger) == 0x7C, "TrackNpcModule.m_PerceiveTrigger offset mismatch");
static_assert(offsetof(TrackNpcModule, m_PlayerMoving) == 0x80, "TrackNpcModule.m_PlayerMoving offset mismatch");
static_assert(offsetof(TrackNpcModule, m_PlayerHide) == 0x81, "TrackNpcModule.m_PlayerHide offset mismatch");
static_assert(offsetof(TrackNpcModule, m_Enable) == 0x82, "TrackNpcModule.m_Enable offset mismatch");
static_assert(offsetof(TrackNpcModule, m_AlertProtectDuration) == 0x84, "TrackNpcModule.m_AlertProtectDuration offset mismatch");
static_assert(offsetof(TrackNpcModule, m_CheckVisionRadius) == 0x88, "TrackNpcModule.m_CheckVisionRadius offset mismatch");
static_assert(offsetof(TrackNpcModule, m_PlayerMotion) == 0x8C, "TrackNpcModule.m_PlayerMotion offset mismatch");
static_assert(offsetof(TrackNpcModule, m_LastMoveMotion) == 0x90, "TrackNpcModule.m_LastMoveMotion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
