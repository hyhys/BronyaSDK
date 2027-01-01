#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ca/CameraStateData.h"

#define RPGCAMERA_CAMERASTATEMGR_CTOR_OFFSET UNITYSDK_OFFSET(0xBA27CE0)
#define RPGCAMERA_CAMERASTATEMGR_GET_STATELIST_OFFSET UNITYSDK_OFFSET(0xBA25E30)
#define RPGCAMERA_CAMERASTATEMGR_GET_BLENDER_OFFSET UNITYSDK_OFFSET(0xBA25E40)
#define RPGCAMERA_CAMERASTATEMGR_GET_STATE0_OFFSET UNITYSDK_OFFSET(0xBA25E50)
#define RPGCAMERA_CAMERASTATEMGR_GET_STATE1_OFFSET UNITYSDK_OFFSET(0xBA25E60)
#define RPGCAMERA_CAMERASTATEMGR_GET_POSTPROCESSER_OFFSET UNITYSDK_OFFSET(0xBA25E70)
#define RPGCAMERA_CAMERASTATEMGR_SETPOSTPROCESSER_OFFSET UNITYSDK_OFFSET(0xBA25E80)
#define RPGCAMERA_CAMERASTATEMGR_BINDCAMERA_OFFSET UNITYSDK_OFFSET(0xBA25E90)
#define RPGCAMERA_CAMERASTATEMGR_REGISTERSTATE_OFFSET UNITYSDK_OFFSET(0xBA25EA0)
#define RPGCAMERA_CAMERASTATEMGR_UNREGISTERSTATE_OFFSET UNITYSDK_OFFSET(0xBA26090)
#define RPGCAMERA_CAMERASTATEMGR_GETSTATEBYTYPE_OFFSET UNITYSDK_OFFSET(0xBA261E0)
#define RPGCAMERA_CAMERASTATEMGR_SPAWNSTATE_OFFSET UNITYSDK_OFFSET(0xBA26260)
#define RPGCAMERA_CAMERASTATEMGR_SPAWNSTATEIMMDIATELY_OFFSET UNITYSDK_OFFSET(0xBA26290)
#define RPGCAMERA_CAMERASTATEMGR_SPAWNSTATEBYTYPE_OFFSET UNITYSDK_OFFSET(0xBA26720)
#define RPGCAMERA_CAMERASTATEMGR_SPAWNSTATEINTERNAL_OFFSET UNITYSDK_OFFSET(0xBA262A0)
#define RPGCAMERA_CAMERASTATEMGR_UNSPAWNSTATE_OFFSET UNITYSDK_OFFSET(0xBA26A80)
#define RPGCAMERA_CAMERASTATEMGR_UNSPAWNSTATEIMMDIATELY_OFFSET UNITYSDK_OFFSET(0xBA26AB0)
#define RPGCAMERA_CAMERASTATEMGR_UNSPAWNSTATEBYTYPE_OFFSET UNITYSDK_OFFSET(0xBA26D10)
#define RPGCAMERA_CAMERASTATEMGR_UNSPAWNSTATEINTERNAL_OFFSET UNITYSDK_OFFSET(0xBA26AC0)
#define RPGCAMERA_CAMERASTATEMGR_COLLECTTOP_OFFSET UNITYSDK_OFFSET(0xBA26DB0)
#define RPGCAMERA_CAMERASTATEMGR_FINDTOP_OFFSET UNITYSDK_OFFSET(0xBA267C0)
#define RPGCAMERA_CAMERASTATEMGR_COLLECTNEXT_OFFSET UNITYSDK_OFFSET(0xBA26F30)
#define RPGCAMERA_CAMERASTATEMGR_FINDNEXT_OFFSET UNITYSDK_OFFSET(0xBA26920)
#define RPGCAMERA_CAMERASTATEMGR_COLLECT_OFFSET UNITYSDK_OFFSET(0xBA26F60)
#define RPGCAMERA_CAMERASTATEMGR_COLLECTCOMD_OFFSET UNITYSDK_OFFSET(0xBA27010)
#define RPGCAMERA_CAMERASTATEMGR_COLLECTINTERNAL_OFFSET UNITYSDK_OFFSET(0xBA26DE0)
#define RPGCAMERA_CAMERASTATEMGR_COLLECTPOSTPROCESSER_OFFSET UNITYSDK_OFFSET(0xBA27080)
#define RPGCAMERA_CAMERASTATEMGR_TICK_OFFSET UNITYSDK_OFFSET(0xBA271B0)
#define RPGCAMERA_CAMERASTATEMGR_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xBA272D0)
#define RPGCAMERA_CAMERASTATEMGR_FLUSH_OFFSET UNITYSDK_OFFSET(0xBA27440)
#define RPGCAMERA_CAMERASTATEMGR_FLUSHSTATEINTERNAL_OFFSET UNITYSDK_OFFSET(0xBA27800)
#define RPGCAMERA_CAMERASTATEMGR_FLUSHPOSTPROCESSERINTERNAL_OFFSET UNITYSDK_OFFSET(0xBA27950)
#define RPGCAMERA_CAMERASTATEMGR_FLUSHSTATEDATA_OFFSET UNITYSDK_OFFSET(0xBA279F0)
#define RPGCAMERA_CAMERASTATEMGR_POSTFLUSHTOP_OFFSET UNITYSDK_OFFSET(0xBA27BB0)

namespace RPGCamera {
namespace offsets {
struct CameraStateMgr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47805u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__blender = 0x10u;
    static constexpr ::std::size_t kField__camera = 0x18u;
    static constexpr ::std::size_t kField__state0 = 0x20u;
    static constexpr ::std::size_t kField__state1 = 0x28u;
    static constexpr ::std::size_t kField__statePool = 0x30u;
    static constexpr ::std::size_t kField__cmdQueue = 0x38u;
    static constexpr ::std::size_t kField__stateList = 0x40u;
    static constexpr ::std::size_t kField__stack = 0x48u;
    static constexpr ::std::size_t kField__postProcesser = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA27CE0u;
    static constexpr ::std::uintptr_t kRva_get_stateList = 0xBA25E30u;
    static constexpr ::std::uintptr_t kRva_get_blender = 0xBA25E40u;
    static constexpr ::std::uintptr_t kRva_get_state0 = 0xBA25E50u;
    static constexpr ::std::uintptr_t kRva_get_state1 = 0xBA25E60u;
    static constexpr ::std::uintptr_t kRva_get_postProcesser = 0xBA25E70u;
    static constexpr ::std::uintptr_t kRva_SetPostProcesser = 0xBA25E80u;
    static constexpr ::std::uintptr_t kRva_BindCamera = 0xBA25E90u;
    static constexpr int kSlot_BindCamera = 4;
    static constexpr ::std::uintptr_t kRva_RegisterState = 0xBA25EA0u;
    static constexpr int kSlot_RegisterState = 5;
    static constexpr ::std::uintptr_t kRva_UnregisterState = 0xBA26090u;
    static constexpr int kSlot_UnregisterState = 6;
    static constexpr ::std::uintptr_t kRva_GetStateByType = 0xBA261E0u;
    static constexpr ::std::uintptr_t kRva_SpawnState = 0xBA26260u;
    static constexpr int kSlot_SpawnState = 7;
    static constexpr ::std::uintptr_t kRva_SpawnStateImmdiately = 0xBA26290u;
    static constexpr ::std::uintptr_t kRva_SpawnStateByType = 0xBA26720u;
    static constexpr int kSlot_SpawnStateByType = 9;
    static constexpr ::std::uintptr_t kRva_SpawnStateInternal = 0xBA262A0u;
    static constexpr ::std::uintptr_t kRva_UnSpawnState = 0xBA26A80u;
    static constexpr int kSlot_UnSpawnState = 8;
    static constexpr ::std::uintptr_t kRva_UnSpawnStateImmdiately = 0xBA26AB0u;
    static constexpr ::std::uintptr_t kRva_UnSpawnStateByType = 0xBA26D10u;
    static constexpr int kSlot_UnSpawnStateByType = 10;
    static constexpr ::std::uintptr_t kRva_UnSpawnStateInternal = 0xBA26AC0u;
    static constexpr ::std::uintptr_t kRva_CollectTop = 0xBA26DB0u;
    static constexpr ::std::uintptr_t kRva_FindTop = 0xBA267C0u;
    static constexpr ::std::uintptr_t kRva_CollectNext = 0xBA26F30u;
    static constexpr ::std::uintptr_t kRva_FindNext = 0xBA26920u;
    static constexpr ::std::uintptr_t kRva_Collect = 0xBA26F60u;
    static constexpr int kSlot_Collect = 11;
    static constexpr ::std::uintptr_t kRva_CollectComd = 0xBA27010u;
    static constexpr ::std::uintptr_t kRva_CollectInternal = 0xBA26DE0u;
    static constexpr ::std::uintptr_t kRva_CollectPostProcesser = 0xBA27080u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBA271B0u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_TickInternal = 0xBA272D0u;
    static constexpr ::std::uintptr_t kRva_Flush = 0xBA27440u;
    static constexpr int kSlot_Flush = 13;
    static constexpr ::std::uintptr_t kRva_FlushStateInternal = 0xBA27800u;
    static constexpr ::std::uintptr_t kRva_FlushPostProcesserInternal = 0xBA27950u;
    static constexpr ::std::uintptr_t kRva_FlushStateData = 0xBA279F0u;
    static constexpr ::std::uintptr_t kRva_PostFlushTop = 0xBA27BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraStateMgr_TypeDefinitionIndex = 47805u;
#pragma pack(push, 1)
class CameraStateMgr : public ::Il2CppObject {
public:
    using CmdType = ::RPGCamera::CameraStateMgr__CmdType;
    using CameraStateCmd = ::RPGCamera::CameraStateMgr__CameraStateCmd;
    ::RPGCamera::CameraStateBlender* _blender; // 0x10
    ::UnityEngine::Camera* _camera; // 0x18
    ::RPGCamera::ICameraState* _state0; // 0x20
    ::RPGCamera::ICameraState* _state1; // 0x28
    ::Il2CppDictionary<::System::Int32, ::RPGCamera::ICameraState*>* _statePool; // 0x30
    ::Il2CppObject* _cmdQueue; // 0x38
    ::Il2CppList<::RPGCamera::ICameraState*>* _stateList; // 0x40
    ::RPGCamera::CameraStack* _stack; // 0x48
    ::RPGCamera::CameraStatePostProcesser* _postProcesser; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA27CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_stateList = ::Il2CppList<::RPGCamera::ICameraState*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_stateList { static constexpr ::std::uintptr_t rva = 0xBA25E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stateList"; using Fn = Fn_get_stateList; };
    ::Il2CppList<::RPGCamera::ICameraState*>* get_stateList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_GET_STATELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPGCamera::ICameraState*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_GET_STATELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_blender = ::RPGCamera::CameraStateBlender* (*)(void*, const ::MethodInfo*);
    struct Hook_get_blender { static constexpr ::std::uintptr_t rva = 0xBA25E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blender"; using Fn = Fn_get_blender; };
    ::RPGCamera::CameraStateBlender* get_blender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_GET_BLENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::CameraStateBlender* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_GET_BLENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_state0 = ::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_state0 { static constexpr ::std::uintptr_t rva = 0xBA25E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_state0"; using Fn = Fn_get_state0; };
    ::RPGCamera::ICameraState* get_state0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_GET_STATE0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_GET_STATE0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_state1 = ::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_state1 { static constexpr ::std::uintptr_t rva = 0xBA25E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_state1"; using Fn = Fn_get_state1; };
    ::RPGCamera::ICameraState* get_state1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_GET_STATE1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_GET_STATE1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_postProcesser = ::RPGCamera::CameraStatePostProcesser* (*)(void*, const ::MethodInfo*);
    struct Hook_get_postProcesser { static constexpr ::std::uintptr_t rva = 0xBA25E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_postProcesser"; using Fn = Fn_get_postProcesser; };
    ::RPGCamera::CameraStatePostProcesser* get_postProcesser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_GET_POSTPROCESSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::CameraStatePostProcesser* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_GET_POSTPROCESSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPostProcesser = ::System::Void (*)(void*, ::RPGCamera::CameraStatePostProcesser*, const ::MethodInfo*);
    struct Hook_SetPostProcesser { static constexpr ::std::uintptr_t rva = 0xBA25E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPostProcesser"; using Fn = Fn_SetPostProcesser; };
    ::System::Void SetPostProcesser(::RPGCamera::CameraStatePostProcesser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_SETPOSTPROCESSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::CameraStatePostProcesser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_SETPOSTPROCESSER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_BindCamera { static constexpr ::std::uintptr_t rva = 0xBA25E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BindCamera"; using Fn = Fn_BindCamera; };
    ::System::Void BindCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_BINDCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_BINDCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BindCamera(::UnityEngine::Camera* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RegisterState = ::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*);
    struct Hook_RegisterState { static constexpr ::std::uintptr_t rva = 0xBA25EA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RegisterState"; using Fn = Fn_RegisterState; };
    ::System::Void RegisterState(::RPGCamera::ICameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_REGISTERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_REGISTERSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RegisterState(::RPGCamera::ICameraState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UnregisterState = ::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*);
    struct Hook_UnregisterState { static constexpr ::std::uintptr_t rva = 0xBA26090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnregisterState"; using Fn = Fn_UnregisterState; };
    ::System::Void UnregisterState(::RPGCamera::ICameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_UNREGISTERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_UNREGISTERSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnregisterState(::RPGCamera::ICameraState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetStateByType = ::RPGCamera::ICameraState* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStateByType { static constexpr ::std::uintptr_t rva = 0xBA261E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStateByType"; using Fn = Fn_GetStateByType; };
    ::RPGCamera::ICameraState* GetStateByType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_GETSTATEBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_GETSTATEBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SpawnState = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SpawnState { static constexpr ::std::uintptr_t rva = 0xBA26260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SpawnState"; using Fn = Fn_SpawnState; };
    ::System::Void SpawnState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_SPAWNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_SPAWNSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SpawnState(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_SpawnStateImmdiately = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SpawnStateImmdiately { static constexpr ::std::uintptr_t rva = 0xBA26290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnStateImmdiately"; using Fn = Fn_SpawnStateImmdiately; };
    ::System::Void SpawnStateImmdiately(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_SPAWNSTATEIMMDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_SPAWNSTATEIMMDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SpawnStateByType = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SpawnStateByType { static constexpr ::std::uintptr_t rva = 0xBA26720u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SpawnStateByType"; using Fn = Fn_SpawnStateByType; };
    ::System::Void SpawnStateByType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_SPAWNSTATEBYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_SPAWNSTATEBYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SpawnStateByType(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_SpawnStateInternal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SpawnStateInternal { static constexpr ::std::uintptr_t rva = 0xBA262A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnStateInternal"; using Fn = Fn_SpawnStateInternal; };
    ::System::Void SpawnStateInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_SPAWNSTATEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_SPAWNSTATEINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnSpawnState = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnSpawnState { static constexpr ::std::uintptr_t rva = 0xBA26A80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UnSpawnState"; using Fn = Fn_UnSpawnState; };
    ::System::Void UnSpawnState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_UNSPAWNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_UNSPAWNSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnSpawnState(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_UnSpawnStateImmdiately = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnSpawnStateImmdiately { static constexpr ::std::uintptr_t rva = 0xBA26AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnSpawnStateImmdiately"; using Fn = Fn_UnSpawnStateImmdiately; };
    ::System::Void UnSpawnStateImmdiately(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_UNSPAWNSTATEIMMDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_UNSPAWNSTATEIMMDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnSpawnStateByType = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnSpawnStateByType { static constexpr ::std::uintptr_t rva = 0xBA26D10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UnSpawnStateByType"; using Fn = Fn_UnSpawnStateByType; };
    ::System::Void UnSpawnStateByType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_UNSPAWNSTATEBYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_UNSPAWNSTATEBYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnSpawnStateByType(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_UnSpawnStateInternal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnSpawnStateInternal { static constexpr ::std::uintptr_t rva = 0xBA26AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnSpawnStateInternal"; using Fn = Fn_UnSpawnStateInternal; };
    ::System::Void UnSpawnStateInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_UNSPAWNSTATEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_UNSPAWNSTATEINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectTop = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CollectTop { static constexpr ::std::uintptr_t rva = 0xBA26DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectTop"; using Fn = Fn_CollectTop; };
    ::System::Void CollectTop(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_COLLECTTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_COLLECTTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindTop = ::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*);
    struct Hook_FindTop { static constexpr ::std::uintptr_t rva = 0xBA267C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTop"; using Fn = Fn_FindTop; };
    ::RPGCamera::ICameraState* FindTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_FINDTOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_FINDTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectNext = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CollectNext { static constexpr ::std::uintptr_t rva = 0xBA26F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectNext"; using Fn = Fn_CollectNext; };
    ::System::Void CollectNext(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_COLLECTNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_COLLECTNEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindNext = ::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*);
    struct Hook_FindNext { static constexpr ::std::uintptr_t rva = 0xBA26920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNext"; using Fn = Fn_FindNext; };
    ::RPGCamera::ICameraState* FindNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_FINDNEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_FINDNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Collect = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0xBA26F60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_COLLECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Collect(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_CollectComd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CollectComd { static constexpr ::std::uintptr_t rva = 0xBA27010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectComd"; using Fn = Fn_CollectComd; };
    ::System::Void CollectComd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_COLLECTCOMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_COLLECTCOMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectInternal = ::System::Void (*)(void*, ::RPGCamera::ICameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_CollectInternal { static constexpr ::std::uintptr_t rva = 0xBA26DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectInternal"; using Fn = Fn_CollectInternal; };
    ::System::Void CollectInternal(::RPGCamera::ICameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_COLLECTINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_COLLECTINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CollectPostProcesser = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CollectPostProcesser { static constexpr ::std::uintptr_t rva = 0xBA27080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectPostProcesser"; using Fn = Fn_CollectPostProcesser; };
    ::System::Void CollectPostProcesser(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_COLLECTPOSTPROCESSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_COLLECTPOSTPROCESSER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBA271B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_TickInternal = ::System::Void (*)(void*, ::RPGCamera::ICameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickInternal { static constexpr ::std::uintptr_t rva = 0xBA272D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickInternal"; using Fn = Fn_TickInternal; };
    ::System::Void TickInternal(::RPGCamera::ICameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_TICKINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_TICKINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xBA27440u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_FLUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_FlushStateInternal = ::System::Void (*)(void*, ::RPGCamera::ICameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_FlushStateInternal { static constexpr ::std::uintptr_t rva = 0xBA27800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushStateInternal"; using Fn = Fn_FlushStateInternal; };
    ::System::Void FlushStateInternal(::RPGCamera::ICameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_FLUSHSTATEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_FLUSHSTATEINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FlushPostProcesserInternal = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FlushPostProcesserInternal { static constexpr ::std::uintptr_t rva = 0xBA27950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushPostProcesserInternal"; using Fn = Fn_FlushPostProcesserInternal; };
    ::System::Void FlushPostProcesserInternal(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_FLUSHPOSTPROCESSERINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_FLUSHPOSTPROCESSERINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FlushStateData = ::System::Void (*)(void*, ::RPGCamera::CameraStateData, const ::MethodInfo*);
    struct Hook_FlushStateData { static constexpr ::std::uintptr_t rva = 0xBA279F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushStateData"; using Fn = Fn_FlushStateData; };
    ::System::Void FlushStateData(::RPGCamera::CameraStateData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_FLUSHSTATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::CameraStateData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_FLUSHSTATEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostFlushTop = ::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*);
    struct Hook_PostFlushTop { static constexpr ::std::uintptr_t rva = 0xBA27BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostFlushTop"; using Fn = Fn_PostFlushTop; };
    ::System::Void PostFlushTop(::RPGCamera::ICameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEMGR_POSTFLUSHTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEMGR_POSTFLUSHTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraStateMgr) == 0x58, "CameraStateMgr size mismatch");
static_assert(offsetof(CameraStateMgr, _blender) == 0x10, "CameraStateMgr._blender offset mismatch");
static_assert(offsetof(CameraStateMgr, _camera) == 0x18, "CameraStateMgr._camera offset mismatch");
static_assert(offsetof(CameraStateMgr, _state0) == 0x20, "CameraStateMgr._state0 offset mismatch");
static_assert(offsetof(CameraStateMgr, _state1) == 0x28, "CameraStateMgr._state1 offset mismatch");
static_assert(offsetof(CameraStateMgr, _statePool) == 0x30, "CameraStateMgr._statePool offset mismatch");
static_assert(offsetof(CameraStateMgr, _cmdQueue) == 0x38, "CameraStateMgr._cmdQueue offset mismatch");
static_assert(offsetof(CameraStateMgr, _stateList) == 0x40, "CameraStateMgr._stateList offset mismatch");
static_assert(offsetof(CameraStateMgr, _stack) == 0x48, "CameraStateMgr._stack offset mismatch");
static_assert(offsetof(CameraStateMgr, _postProcesser) == 0x50, "CameraStateMgr._postProcesser offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
