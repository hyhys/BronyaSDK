#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/ModelFlipOption.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PositionFollowOption.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RotationFollowOption.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/ScaleFollowOption.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sm/SmoothFollowType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_CTOR_OFFSET UNITYSDK_OFFSET(0xEC055F0)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEC04D70)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC04DB0)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC04E70)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC04F80)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC05120)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xEC051F0)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWFOLLOWBEFORECAMERASHAKE_OFFSET UNITYSDK_OFFSET(0xEC052D0)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPOPTION_OFFSET UNITYSDK_OFFSET(0xEC05320)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPEXPOPTION_OFFSET UNITYSDK_OFFSET(0xEC05380)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_DAMPROTATIONACTIVE_OFFSET UNITYSDK_OFFSET(0xEC053E0)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPDAMPROTATION_OFFSET UNITYSDK_OFFSET(0xEC05440)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPDAMPROTATIONTIME_OFFSET UNITYSDK_OFFSET(0xEC054C0)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPDAMPROTATIONRATIO_OFFSET UNITYSDK_OFFSET(0xEC05520)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPDAMPROTATIONSPEED_OFFSET UNITYSDK_OFFSET(0xEC05580)
#define RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xEC055E0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginFollow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73244u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PositionOption = 0x28u;
    static constexpr ::std::size_t kField_RotationOption = 0x2Cu;
    static constexpr ::std::size_t kField_ScaleOption = 0x30u;
    static constexpr ::std::size_t kField_ModelFlipOption = 0x34u;
    static constexpr ::std::size_t kField_FollowBeforeCameraShake = 0x38u;
    static constexpr ::std::size_t kField_UseRandomOffsetFollow = 0x39u;
    static constexpr ::std::size_t kField_RandomFollowOffsetRadius = 0x3Cu;
    static constexpr ::std::size_t kField_RandomFollowType = 0x40u;
    static constexpr ::std::size_t kField_RandomFollowRatio = 0x44u;
    static constexpr ::std::size_t kField_RandomFollowSpeed = 0x48u;
    static constexpr ::std::size_t kField_UseSmoothFollow = 0x4Cu;
    static constexpr ::std::size_t kField_SmoothFollowType = 0x50u;
    static constexpr ::std::size_t kField_SmoothFollowRatio = 0x54u;
    static constexpr ::std::size_t kField_SmoothFollowSpeed = 0x58u;
    static constexpr ::std::size_t kField_SmoothDampFollowTime = 0x5Cu;
    static constexpr ::std::size_t kField_SmoothDampFollowMaxSpeed = 0x60u;
    static constexpr ::std::size_t kField_SmoothDampExpFollowTimeX = 0x64u;
    static constexpr ::std::size_t kField_SmoothDampExpFollowTimeY = 0x68u;
    static constexpr ::std::size_t kField_SmoothDampExpFollowTimeZ = 0x6Cu;
    static constexpr ::std::size_t kField_SmoothDampExpDistanceThreshold = 0x70u;
    static constexpr ::std::size_t kField_SmoothFollowMaxRange = 0x74u;
    static constexpr ::std::size_t kField_DampRotationFollow = 0x78u;
    static constexpr ::std::size_t kField_RotationSmoothFollowType = 0x7Cu;
    static constexpr ::std::size_t kField_AngleDampTime = 0x80u;
    static constexpr ::std::size_t kField_RotationSmoothFollowRatio = 0x8Cu;
    static constexpr ::std::size_t kField_RotationSmoothFollowSpeed = 0x90u;
    static constexpr ::std::size_t kField_RotationDampSnapDegrees = 0x94u;
    static constexpr ::std::size_t kField_SpeedChangeMaxRange = 0x98u;
    static constexpr ::std::size_t kField_OnlyFirstFrame = 0x9Cu;
    static constexpr ::std::size_t kField_ManuallFollowOnFormationChange = 0x9Du;
    static constexpr ::std::size_t kField_StopFollow = 0x9Eu;
    static constexpr ::std::size_t kField_FollowPoints = 0xA0u;
    static constexpr ::std::size_t kField_IsRotationUseFollowPoints = 0xA8u;
    static constexpr ::std::size_t kField_RotateAroundX = 0xA9u;
    static constexpr ::std::size_t kField_RotateAroundY = 0xAAu;
    static constexpr ::std::size_t kField_RotateAroundZ = 0xABu;
    static constexpr ::std::size_t kField_BaseFollowScale = 0xACu;
    static constexpr ::std::size_t kField_MaxFollowScale = 0xB8u;
    static constexpr ::std::size_t kField_LockPositionToGround = 0xC4u;
    static constexpr ::std::size_t kField_CameraDistK = 0xC8u;
    static constexpr ::std::size_t kField_CameraDistA = 0xCCu;
    static constexpr ::std::size_t kField_CameraDistB = 0xD0u;
    static constexpr ::std::size_t kField_m_Behavior = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC055F0u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEC04D70u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC04DB0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC04E70u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEC04F80u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEC05120u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xEC051F0u;
    static constexpr int kSlot_EndOfLateTick = 14;
    static constexpr ::std::uintptr_t kRva_get_u_ShowFollowBeforeCameraShake = 0xEC052D0u;
    static constexpr ::std::uintptr_t kRva_get_u_ShowDampOption = 0xEC05320u;
    static constexpr ::std::uintptr_t kRva_get_u_ShowDampExpOption = 0xEC05380u;
    static constexpr ::std::uintptr_t kRva_get_u_DampRotationActive = 0xEC053E0u;
    static constexpr ::std::uintptr_t kRva_get_u_ShowDampDampRotation = 0xEC05440u;
    static constexpr ::std::uintptr_t kRva_get_u_ShowDampDampRotationTime = 0xEC054C0u;
    static constexpr ::std::uintptr_t kRva_get_u_ShowDampDampRotationRatio = 0xEC05520u;
    static constexpr ::std::uintptr_t kRva_get_u_ShowDampDampRotationSpeed = 0xEC05580u;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xEC055E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginFollow_TypeDefinitionIndex = 73244u;
#pragma pack(push, 1)
class MonoEffectPluginFollow : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::RPG::Client::PositionFollowOption PositionOption; // 0x28
    ::RPG::Client::RotationFollowOption RotationOption; // 0x2C
    ::RPG::Client::ScaleFollowOption ScaleOption; // 0x30
    ::RPG::Client::ModelFlipOption ModelFlipOption; // 0x34
    ::System::Boolean FollowBeforeCameraShake; // 0x38
    ::System::Boolean UseRandomOffsetFollow; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single RandomFollowOffsetRadius; // 0x3C
    ::RPG::Client::SmoothFollowType RandomFollowType; // 0x40
    ::System::Single RandomFollowRatio; // 0x44
    ::System::Single RandomFollowSpeed; // 0x48
    ::System::Boolean UseSmoothFollow; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::RPG::Client::SmoothFollowType SmoothFollowType; // 0x50
    ::System::Single SmoothFollowRatio; // 0x54
    ::System::Single SmoothFollowSpeed; // 0x58
    ::System::Single SmoothDampFollowTime; // 0x5C
    ::System::Single SmoothDampFollowMaxSpeed; // 0x60
    ::System::Single SmoothDampExpFollowTimeX; // 0x64
    ::System::Single SmoothDampExpFollowTimeY; // 0x68
    ::System::Single SmoothDampExpFollowTimeZ; // 0x6C
    ::System::Single SmoothDampExpDistanceThreshold; // 0x70
    ::System::Single SmoothFollowMaxRange; // 0x74
    ::System::Boolean DampRotationFollow; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::RPG::Client::SmoothFollowType RotationSmoothFollowType; // 0x7C
    ::UnityEngine::Vector3 AngleDampTime; // 0x80
    ::System::Single RotationSmoothFollowRatio; // 0x8C
    ::System::Single RotationSmoothFollowSpeed; // 0x90
    ::System::Single RotationDampSnapDegrees; // 0x94
    ::System::Single SpeedChangeMaxRange; // 0x98
    ::System::Boolean OnlyFirstFrame; // 0x9C
    ::System::Boolean ManuallFollowOnFormationChange; // 0x9D
    ::System::Boolean StopFollow; // 0x9E
    ::std::uint8_t _pad_0x9F[0x1];
    ::Il2CppArray<::UnityEngine::Transform*>* FollowPoints; // 0xA0
    ::System::Boolean IsRotationUseFollowPoints; // 0xA8
    ::System::Boolean RotateAroundX; // 0xA9
    ::System::Boolean RotateAroundY; // 0xAA
    ::System::Boolean RotateAroundZ; // 0xAB
    ::UnityEngine::Vector3 BaseFollowScale; // 0xAC
    ::UnityEngine::Vector3 MaxFollowScale; // 0xB8
    ::System::Boolean LockPositionToGround; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::System::Single CameraDistK; // 0xC8
    ::System::Single CameraDistA; // 0xCC
    ::System::Single CameraDistB; // 0xD0
    ::std::uint8_t _pad_0xD4[0x4];
    ::MDBAJJMCGPM* m_Behavior; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC055F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEC04D70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC04DB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC04E70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEC04F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEC05120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xEC051F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_u_ShowFollowBeforeCameraShake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ShowFollowBeforeCameraShake { static constexpr ::std::uintptr_t rva = 0xEC052D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ShowFollowBeforeCameraShake"; using Fn = Fn_get_u_ShowFollowBeforeCameraShake; };
    ::System::Boolean get_u_ShowFollowBeforeCameraShake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWFOLLOWBEFORECAMERASHAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWFOLLOWBEFORECAMERASHAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ShowDampOption = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ShowDampOption { static constexpr ::std::uintptr_t rva = 0xEC05320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ShowDampOption"; using Fn = Fn_get_u_ShowDampOption; };
    ::System::Boolean get_u_ShowDampOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPOPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ShowDampExpOption = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ShowDampExpOption { static constexpr ::std::uintptr_t rva = 0xEC05380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ShowDampExpOption"; using Fn = Fn_get_u_ShowDampExpOption; };
    ::System::Boolean get_u_ShowDampExpOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPEXPOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPEXPOPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DampRotationActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DampRotationActive { static constexpr ::std::uintptr_t rva = 0xEC053E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DampRotationActive"; using Fn = Fn_get_u_DampRotationActive; };
    ::System::Boolean get_u_DampRotationActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_DAMPROTATIONACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_DAMPROTATIONACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ShowDampDampRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ShowDampDampRotation { static constexpr ::std::uintptr_t rva = 0xEC05440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ShowDampDampRotation"; using Fn = Fn_get_u_ShowDampDampRotation; };
    ::System::Boolean get_u_ShowDampDampRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPDAMPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPDAMPROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ShowDampDampRotationTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ShowDampDampRotationTime { static constexpr ::std::uintptr_t rva = 0xEC054C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ShowDampDampRotationTime"; using Fn = Fn_get_u_ShowDampDampRotationTime; };
    ::System::Boolean get_u_ShowDampDampRotationTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPDAMPROTATIONTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPDAMPROTATIONTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ShowDampDampRotationRatio = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ShowDampDampRotationRatio { static constexpr ::std::uintptr_t rva = 0xEC05520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ShowDampDampRotationRatio"; using Fn = Fn_get_u_ShowDampDampRotationRatio; };
    ::System::Boolean get_u_ShowDampDampRotationRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPDAMPROTATIONRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPDAMPROTATIONRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ShowDampDampRotationSpeed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ShowDampDampRotationSpeed { static constexpr ::std::uintptr_t rva = 0xEC05580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ShowDampDampRotationSpeed"; using Fn = Fn_get_u_ShowDampDampRotationSpeed; };
    ::System::Boolean get_u_ShowDampDampRotationSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPDAMPROTATIONSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_SHOWDAMPDAMPROTATIONSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Behavior = ::MDBAJJMCGPM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xEC055E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::MDBAJJMCGPM* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDBAJJMCGPM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFOLLOW_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginFollow) == 0xE0, "MonoEffectPluginFollow size mismatch");
static_assert(offsetof(MonoEffectPluginFollow, PositionOption) == 0x28, "MonoEffectPluginFollow.PositionOption offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, RotationOption) == 0x2C, "MonoEffectPluginFollow.RotationOption offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, ScaleOption) == 0x30, "MonoEffectPluginFollow.ScaleOption offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, ModelFlipOption) == 0x34, "MonoEffectPluginFollow.ModelFlipOption offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, FollowBeforeCameraShake) == 0x38, "MonoEffectPluginFollow.FollowBeforeCameraShake offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, UseRandomOffsetFollow) == 0x39, "MonoEffectPluginFollow.UseRandomOffsetFollow offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, RandomFollowOffsetRadius) == 0x3C, "MonoEffectPluginFollow.RandomFollowOffsetRadius offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, RandomFollowType) == 0x40, "MonoEffectPluginFollow.RandomFollowType offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, RandomFollowRatio) == 0x44, "MonoEffectPluginFollow.RandomFollowRatio offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, RandomFollowSpeed) == 0x48, "MonoEffectPluginFollow.RandomFollowSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, UseSmoothFollow) == 0x4C, "MonoEffectPluginFollow.UseSmoothFollow offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, SmoothFollowType) == 0x50, "MonoEffectPluginFollow.SmoothFollowType offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, SmoothFollowRatio) == 0x54, "MonoEffectPluginFollow.SmoothFollowRatio offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, SmoothFollowSpeed) == 0x58, "MonoEffectPluginFollow.SmoothFollowSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, SmoothDampFollowTime) == 0x5C, "MonoEffectPluginFollow.SmoothDampFollowTime offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, SmoothDampFollowMaxSpeed) == 0x60, "MonoEffectPluginFollow.SmoothDampFollowMaxSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, SmoothDampExpFollowTimeX) == 0x64, "MonoEffectPluginFollow.SmoothDampExpFollowTimeX offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, SmoothDampExpFollowTimeY) == 0x68, "MonoEffectPluginFollow.SmoothDampExpFollowTimeY offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, SmoothDampExpFollowTimeZ) == 0x6C, "MonoEffectPluginFollow.SmoothDampExpFollowTimeZ offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, SmoothDampExpDistanceThreshold) == 0x70, "MonoEffectPluginFollow.SmoothDampExpDistanceThreshold offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, SmoothFollowMaxRange) == 0x74, "MonoEffectPluginFollow.SmoothFollowMaxRange offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, DampRotationFollow) == 0x78, "MonoEffectPluginFollow.DampRotationFollow offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, RotationSmoothFollowType) == 0x7C, "MonoEffectPluginFollow.RotationSmoothFollowType offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, AngleDampTime) == 0x80, "MonoEffectPluginFollow.AngleDampTime offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, RotationSmoothFollowRatio) == 0x8C, "MonoEffectPluginFollow.RotationSmoothFollowRatio offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, RotationSmoothFollowSpeed) == 0x90, "MonoEffectPluginFollow.RotationSmoothFollowSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, RotationDampSnapDegrees) == 0x94, "MonoEffectPluginFollow.RotationDampSnapDegrees offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, SpeedChangeMaxRange) == 0x98, "MonoEffectPluginFollow.SpeedChangeMaxRange offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, OnlyFirstFrame) == 0x9C, "MonoEffectPluginFollow.OnlyFirstFrame offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, ManuallFollowOnFormationChange) == 0x9D, "MonoEffectPluginFollow.ManuallFollowOnFormationChange offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, StopFollow) == 0x9E, "MonoEffectPluginFollow.StopFollow offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, FollowPoints) == 0xA0, "MonoEffectPluginFollow.FollowPoints offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, IsRotationUseFollowPoints) == 0xA8, "MonoEffectPluginFollow.IsRotationUseFollowPoints offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, RotateAroundX) == 0xA9, "MonoEffectPluginFollow.RotateAroundX offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, RotateAroundY) == 0xAA, "MonoEffectPluginFollow.RotateAroundY offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, RotateAroundZ) == 0xAB, "MonoEffectPluginFollow.RotateAroundZ offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, BaseFollowScale) == 0xAC, "MonoEffectPluginFollow.BaseFollowScale offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, MaxFollowScale) == 0xB8, "MonoEffectPluginFollow.MaxFollowScale offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, LockPositionToGround) == 0xC4, "MonoEffectPluginFollow.LockPositionToGround offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, CameraDistK) == 0xC8, "MonoEffectPluginFollow.CameraDistK offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, CameraDistA) == 0xCC, "MonoEffectPluginFollow.CameraDistA offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, CameraDistB) == 0xD0, "MonoEffectPluginFollow.CameraDistB offset mismatch");
static_assert(offsetof(MonoEffectPluginFollow, m_Behavior) == 0xD8, "MonoEffectPluginFollow.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
