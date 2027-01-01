#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBCMHADMLOP.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ISOMETRICVIEWMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE7551E0)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE755310)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_ONINIT_OFFSET UNITYSDK_OFFSET(0xE750D00)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xE750DC0)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_TICK_OFFSET UNITYSDK_OFFSET(0xE7516C0)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_ADDCONNECTORS_OFFSET UNITYSDK_OFFSET(0xE7533E0)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_ENABLETELEPORT_OFFSET UNITYSDK_OFFSET(0xE7539A0)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_STARTMODULE_OFFSET UNITYSDK_OFFSET(0xE7539F0)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_ENDMODULE_OFFSET UNITYSDK_OFFSET(0xE750E80)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_REPORTSTARTMODULE_OFFSET UNITYSDK_OFFSET(0xE754990)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_REPORTENDMODULE_OFFSET UNITYSDK_OFFSET(0xE754450)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_OPERATEMOVEPLATFORM_OFFSET UNITYSDK_OFFSET(0xE754C80)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_OPERATEROTATEPLATFORM_OFFSET UNITYSDK_OFFSET(0xE754CD0)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_STARTSWIPECAMERA_OFFSET UNITYSDK_OFFSET(0xE754D20)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_STOPSWIPECAMERA_OFFSET UNITYSDK_OFFSET(0xE754EB0)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_SWITCHISOMETRICVIEW_OFFSET UNITYSDK_OFFSET(0xE754F30)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_STARTZOOMFOLLOW_OFFSET UNITYSDK_OFFSET(0xE755110)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_ENDZOOMFOLLOW_OFFSET UNITYSDK_OFFSET(0xE7542F0)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_UPDATEFOLLOWANCHOR_OFFSET UNITYSDK_OFFSET(0xE752F50)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_ONADVENTUREPHASEEND_OFFSET UNITYSDK_OFFSET(0xE755160)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_ADDSHADOW_OFFSET UNITYSDK_OFFSET(0xE752DB0)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_UPDATESHADOWPOSITION_OFFSET UNITYSDK_OFFSET(0xE752EE0)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_REMOVESHADOW_OFFSET UNITYSDK_OFFSET(0xE752D40)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_GET_NEEDTICK_OFFSET UNITYSDK_OFFSET(0xE7551B0)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE7551C0)
#define RPG_CLIENT_ISOMETRICVIEWMODULE_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0xE7551D0)

namespace RPG::Client {
namespace offsets {
struct IsometricViewModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62595u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FollowAnchor = 0x20u;
    static constexpr ::std::size_t kField_m_OriginAnchor = 0x28u;
    static constexpr ::std::size_t kField_m_ExtraData = 0x30u;
    static constexpr ::std::size_t kField_m_SwipeCamera = 0x38u;
    static constexpr ::std::size_t kField_m_Colliders = 0x40u;
    static constexpr ::std::size_t kField_m_Player = 0x48u;
    static constexpr ::std::size_t kField_m_Items = 0x50u;
    static constexpr ::std::size_t kField_m_SwipeAnchor = 0x58u;
    static constexpr ::std::size_t kField_m_OwnerProp = 0x60u;
    static constexpr ::std::size_t kField_m_CasterID = 0x68u;
    static constexpr ::std::size_t kField_m_MaxCameraSize = 0x6Cu;
    static constexpr ::std::size_t kField_m_MaxBorderY = 0x70u;
    static constexpr ::std::size_t kField_m_StartTime = 0x74u;
    static constexpr ::std::size_t kField_m_ZoomOffsetUp = 0x78u;
    static constexpr ::std::size_t kField_m_LastReportEnd = 0x7Cu;
    static constexpr ::std::size_t kField_m_ZoomOffsetLeft = 0x80u;
    static constexpr ::std::size_t kField_m_MaxBorderX = 0x84u;
    static constexpr ::std::size_t kField_m_ZoomOffsetDown = 0x88u;
    static constexpr ::std::size_t kField_m_ZoomOffsetRight = 0x8Cu;
    static constexpr ::std::size_t kField_m_InTriggerRegion = 0x90u;
    static constexpr ::std::size_t kField_RecordClusterLighting = 0x91u;
    static constexpr ::std::size_t kField_m_ObserveTime = 0x94u;
    static constexpr ::std::size_t kField_m_ZoomFollow = 0x98u;
    static constexpr ::std::size_t kField_m_IsActive = 0x99u;
    static constexpr ::std::size_t kField_m_ShadowActive = 0x9Au;
    static constexpr ::std::size_t kField_m_EnableTeleport = 0x9Bu;
    static constexpr ::std::size_t kField_m_PositionID = 0x9Cu;
    static constexpr ::std::size_t kField_m_MoveCount = 0xA0u;
    static constexpr ::std::size_t kField_m_RotateCount = 0xA4u;
    static constexpr ::std::size_t kField_m_ObserveCounter = 0xA8u;
    static constexpr ::std::uint32_t kStatic_GAME_KEY = 0xEA60u;
    static constexpr ::std::uint32_t kStatic_FloatEpsilon = 0x54E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7551E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE755310u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0xE750D00u;
    static constexpr int kSlot_OnInit = 4;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0xE750DC0u;
    static constexpr int kSlot_OnUninit = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE7516C0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_AddConnectors = 0xE7533E0u;
    static constexpr ::std::uintptr_t kRva_EnableTeleport = 0xE7539A0u;
    static constexpr ::std::uintptr_t kRva_StartModule = 0xE7539F0u;
    static constexpr ::std::uintptr_t kRva_EndModule = 0xE750E80u;
    static constexpr ::std::uintptr_t kRva_ReportStartModule = 0xE754990u;
    static constexpr ::std::uintptr_t kRva_ReportEndModule = 0xE754450u;
    static constexpr ::std::uintptr_t kRva_OperateMovePlatform = 0xE754C80u;
    static constexpr ::std::uintptr_t kRva_OperateRotatePlatform = 0xE754CD0u;
    static constexpr ::std::uintptr_t kRva_StartSwipeCamera = 0xE754D20u;
    static constexpr ::std::uintptr_t kRva_StopSwipeCamera = 0xE754EB0u;
    static constexpr ::std::uintptr_t kRva_SwitchIsometricView = 0xE754F30u;
    static constexpr ::std::uintptr_t kRva_StartZoomFollow = 0xE755110u;
    static constexpr ::std::uintptr_t kRva_EndZoomFollow = 0xE7542F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFollowAnchor = 0xE752F50u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEnd = 0xE755160u;
    static constexpr ::std::uintptr_t kRva_m_AddShadow = 0xE752DB0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateShadowPosition = 0xE752EE0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveShadow = 0xE752D40u;
    static constexpr ::std::uintptr_t kRva_get_NeedTick = 0xE7551B0u;
    static constexpr int kSlot_get_NeedTick = 8;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xE7551C0u;
    static constexpr ::std::uintptr_t kRva_get_StartTime = 0xE7551D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IsometricViewModule_TypeDefinitionIndex = 62595u;
#pragma pack(push, 1)
class IsometricViewModule : public ::HBCMHADMLOP {
public:
    ::RPG::GameCore::AnchorInfo* m_FollowAnchor; // 0x20
    ::RPG::GameCore::AnchorInfo* m_OriginAnchor; // 0x28
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_ExtraData; // 0x30
    ::BCIFDHMKADE* m_SwipeCamera; // 0x38
    ::Il2CppDictionary<::UnityEngine::BoxCollider*, ::RPG::Client::Prop::IsometricViewPuzzleItem*>* m_Colliders; // 0x40
    ::RPG::GameCore::GameEntity* m_Player; // 0x48
    ::Il2CppList<::RPG::Client::Prop::IsometricViewPuzzleItem*>* m_Items; // 0x50
    ::RPG::GameCore::AnchorInfo* m_SwipeAnchor; // 0x58
    ::RPG::GameCore::GameEntity* m_OwnerProp; // 0x60
    ::System::Int32 m_CasterID; // 0x68
    ::System::Single m_MaxCameraSize; // 0x6C
    ::System::Single m_MaxBorderY; // 0x70
    ::System::Int32 m_StartTime; // 0x74
    ::System::Single m_ZoomOffsetUp; // 0x78
    ::System::Int32 m_LastReportEnd; // 0x7C
    ::System::Single m_ZoomOffsetLeft; // 0x80
    ::System::Single m_MaxBorderX; // 0x84
    ::System::Single m_ZoomOffsetDown; // 0x88
    ::System::Single m_ZoomOffsetRight; // 0x8C
    ::System::Boolean m_InTriggerRegion; // 0x90
    ::System::Boolean RecordClusterLighting; // 0x91
    ::std::uint8_t _pad_0x92[0x2];
    ::System::Single m_ObserveTime; // 0x94
    ::System::Boolean m_ZoomFollow; // 0x98
    ::System::Boolean m_IsActive; // 0x99
    ::System::Boolean m_ShadowActive; // 0x9A
    ::System::Boolean m_EnableTeleport; // 0x9B
    ::System::Int32 m_PositionID; // 0x9C
    ::System::UInt32 m_MoveCount; // 0xA0
    ::System::UInt32 m_RotateCount; // 0xA4
    ::System::UInt32 m_ObserveCounter; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_GAME_KEY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(IsometricViewModule_TypeDefinitionIndex, 0xEA60u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_FloatEpsilon() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(IsometricViewModule_TypeDefinitionIndex, 0x54E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7551E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE755310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0xE750D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0xE750DC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE7516C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AddConnectors = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_AddConnectors { static constexpr ::std::uintptr_t rva = 0xE7533E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddConnectors"; using Fn = Fn_AddConnectors; };
    ::System::Void AddConnectors(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_ADDCONNECTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_ADDCONNECTORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableTeleport = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableTeleport { static constexpr ::std::uintptr_t rva = 0xE7539A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTeleport"; using Fn = Fn_EnableTeleport; };
    ::System::Void EnableTeleport(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_ENABLETELEPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_ENABLETELEPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartModule = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::GameCore::AnchorInfo*, ::System::Single, ::RPG::GameCore::AnchorInfo*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*);
    struct Hook_StartModule { static constexpr ::std::uintptr_t rva = 0xE7539F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartModule"; using Fn = Fn_StartModule; };
    ::System::Void StartModule(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::RPG::GameCore::AnchorInfo* a6, ::System::Single a7, ::RPG::GameCore::AnchorInfo* a8, ::RPG::GameCore::AnchorInfo* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_STARTMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::GameCore::AnchorInfo*, ::System::Single, ::RPG::GameCore::AnchorInfo*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_STARTMODULE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_EndModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndModule { static constexpr ::std::uintptr_t rva = 0xE750E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndModule"; using Fn = Fn_EndModule; };
    ::System::Void EndModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_ENDMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_ENDMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportStartModule = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ReportStartModule { static constexpr ::std::uintptr_t rva = 0xE754990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportStartModule"; using Fn = Fn_ReportStartModule; };
    ::System::Void ReportStartModule(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_REPORTSTARTMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_REPORTSTARTMODULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportEndModule = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ReportEndModule { static constexpr ::std::uintptr_t rva = 0xE754450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportEndModule"; using Fn = Fn_ReportEndModule; };
    ::System::Void ReportEndModule(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_REPORTENDMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_REPORTENDMODULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OperateMovePlatform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OperateMovePlatform { static constexpr ::std::uintptr_t rva = 0xE754C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OperateMovePlatform"; using Fn = Fn_OperateMovePlatform; };
    ::System::Void OperateMovePlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_OPERATEMOVEPLATFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_OPERATEMOVEPLATFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OperateRotatePlatform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OperateRotatePlatform { static constexpr ::std::uintptr_t rva = 0xE754CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OperateRotatePlatform"; using Fn = Fn_OperateRotatePlatform; };
    ::System::Void OperateRotatePlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_OPERATEROTATEPLATFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_OPERATEROTATEPLATFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartSwipeCamera = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_StartSwipeCamera { static constexpr ::std::uintptr_t rva = 0xE754D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartSwipeCamera"; using Fn = Fn_StartSwipeCamera; };
    ::System::Void StartSwipeCamera(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_STARTSWIPECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_STARTSWIPECAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_StopSwipeCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopSwipeCamera { static constexpr ::std::uintptr_t rva = 0xE754EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopSwipeCamera"; using Fn = Fn_StopSwipeCamera; };
    ::System::Void StopSwipeCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_STOPSWIPECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_STOPSWIPECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchIsometricView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchIsometricView { static constexpr ::std::uintptr_t rva = 0xE754F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchIsometricView"; using Fn = Fn_SwitchIsometricView; };
    ::System::Void SwitchIsometricView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_SWITCHISOMETRICVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_SWITCHISOMETRICVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartZoomFollow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartZoomFollow { static constexpr ::std::uintptr_t rva = 0xE755110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartZoomFollow"; using Fn = Fn_StartZoomFollow; };
    ::System::Void StartZoomFollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_STARTZOOMFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_STARTZOOMFOLLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndZoomFollow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndZoomFollow { static constexpr ::std::uintptr_t rva = 0xE7542F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndZoomFollow"; using Fn = Fn_EndZoomFollow; };
    ::System::Void EndZoomFollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_ENDZOOMFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_ENDZOOMFOLLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateFollowAnchor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFollowAnchor { static constexpr ::std::uintptr_t rva = 0xE752F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFollowAnchor"; using Fn = Fn_m_UpdateFollowAnchor; };
    ::System::Void m_UpdateFollowAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_UPDATEFOLLOWANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_UPDATEFOLLOWANCHOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEnd { static constexpr ::std::uintptr_t rva = 0xE755160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEnd"; using Fn = Fn_m_OnAdventurePhaseEnd; };
    ::System::Void m_OnAdventurePhaseEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_ONADVENTUREPHASEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_ONADVENTUREPHASEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddShadow = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_AddShadow { static constexpr ::std::uintptr_t rva = 0xE752DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddShadow"; using Fn = Fn_m_AddShadow; };
    ::System::Void m_AddShadow(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_ADDSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_ADDSHADOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateShadowPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_UpdateShadowPosition { static constexpr ::std::uintptr_t rva = 0xE752EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateShadowPosition"; using Fn = Fn_m_UpdateShadowPosition; };
    ::System::Void m_UpdateShadowPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_UPDATESHADOWPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_UPDATESHADOWPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveShadow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveShadow { static constexpr ::std::uintptr_t rva = 0xE752D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveShadow"; using Fn = Fn_m_RemoveShadow; };
    ::System::Void m_RemoveShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_REMOVESHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_REMOVESHADOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedTick { static constexpr ::std::uintptr_t rva = 0xE7551B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_NeedTick"; using Fn = Fn_get_NeedTick; };
    ::System::Boolean get_NeedTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_GET_NEEDTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_GET_NEEDTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xE7551C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartTime = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartTime { static constexpr ::std::uintptr_t rva = 0xE7551D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartTime"; using Fn = Fn_get_StartTime; };
    ::System::Int32 get_StartTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ISOMETRICVIEWMODULE_GET_STARTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ISOMETRICVIEWMODULE_GET_STARTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IsometricViewModule) == 0xB0, "IsometricViewModule size mismatch");
static_assert(offsetof(IsometricViewModule, m_FollowAnchor) == 0x20, "IsometricViewModule.m_FollowAnchor offset mismatch");
static_assert(offsetof(IsometricViewModule, m_OriginAnchor) == 0x28, "IsometricViewModule.m_OriginAnchor offset mismatch");
static_assert(offsetof(IsometricViewModule, m_ExtraData) == 0x30, "IsometricViewModule.m_ExtraData offset mismatch");
static_assert(offsetof(IsometricViewModule, m_SwipeCamera) == 0x38, "IsometricViewModule.m_SwipeCamera offset mismatch");
static_assert(offsetof(IsometricViewModule, m_Colliders) == 0x40, "IsometricViewModule.m_Colliders offset mismatch");
static_assert(offsetof(IsometricViewModule, m_Player) == 0x48, "IsometricViewModule.m_Player offset mismatch");
static_assert(offsetof(IsometricViewModule, m_Items) == 0x50, "IsometricViewModule.m_Items offset mismatch");
static_assert(offsetof(IsometricViewModule, m_SwipeAnchor) == 0x58, "IsometricViewModule.m_SwipeAnchor offset mismatch");
static_assert(offsetof(IsometricViewModule, m_OwnerProp) == 0x60, "IsometricViewModule.m_OwnerProp offset mismatch");
static_assert(offsetof(IsometricViewModule, m_CasterID) == 0x68, "IsometricViewModule.m_CasterID offset mismatch");
static_assert(offsetof(IsometricViewModule, m_MaxCameraSize) == 0x6C, "IsometricViewModule.m_MaxCameraSize offset mismatch");
static_assert(offsetof(IsometricViewModule, m_MaxBorderY) == 0x70, "IsometricViewModule.m_MaxBorderY offset mismatch");
static_assert(offsetof(IsometricViewModule, m_StartTime) == 0x74, "IsometricViewModule.m_StartTime offset mismatch");
static_assert(offsetof(IsometricViewModule, m_ZoomOffsetUp) == 0x78, "IsometricViewModule.m_ZoomOffsetUp offset mismatch");
static_assert(offsetof(IsometricViewModule, m_LastReportEnd) == 0x7C, "IsometricViewModule.m_LastReportEnd offset mismatch");
static_assert(offsetof(IsometricViewModule, m_ZoomOffsetLeft) == 0x80, "IsometricViewModule.m_ZoomOffsetLeft offset mismatch");
static_assert(offsetof(IsometricViewModule, m_MaxBorderX) == 0x84, "IsometricViewModule.m_MaxBorderX offset mismatch");
static_assert(offsetof(IsometricViewModule, m_ZoomOffsetDown) == 0x88, "IsometricViewModule.m_ZoomOffsetDown offset mismatch");
static_assert(offsetof(IsometricViewModule, m_ZoomOffsetRight) == 0x8C, "IsometricViewModule.m_ZoomOffsetRight offset mismatch");
static_assert(offsetof(IsometricViewModule, m_InTriggerRegion) == 0x90, "IsometricViewModule.m_InTriggerRegion offset mismatch");
static_assert(offsetof(IsometricViewModule, RecordClusterLighting) == 0x91, "IsometricViewModule.RecordClusterLighting offset mismatch");
static_assert(offsetof(IsometricViewModule, m_ObserveTime) == 0x94, "IsometricViewModule.m_ObserveTime offset mismatch");
static_assert(offsetof(IsometricViewModule, m_ZoomFollow) == 0x98, "IsometricViewModule.m_ZoomFollow offset mismatch");
static_assert(offsetof(IsometricViewModule, m_IsActive) == 0x99, "IsometricViewModule.m_IsActive offset mismatch");
static_assert(offsetof(IsometricViewModule, m_ShadowActive) == 0x9A, "IsometricViewModule.m_ShadowActive offset mismatch");
static_assert(offsetof(IsometricViewModule, m_EnableTeleport) == 0x9B, "IsometricViewModule.m_EnableTeleport offset mismatch");
static_assert(offsetof(IsometricViewModule, m_PositionID) == 0x9C, "IsometricViewModule.m_PositionID offset mismatch");
static_assert(offsetof(IsometricViewModule, m_MoveCount) == 0xA0, "IsometricViewModule.m_MoveCount offset mismatch");
static_assert(offsetof(IsometricViewModule, m_RotateCount) == 0xA4, "IsometricViewModule.m_RotateCount offset mismatch");
static_assert(offsetof(IsometricViewModule, m_ObserveCounter) == 0xA8, "IsometricViewModule.m_ObserveCounter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
