#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ca/CameraStateData.h"

#define RPGCAMERA_BASECAMERASTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA224A0)
#define RPGCAMERA_BASECAMERASTATE_GET_ID_OFFSET UNITYSDK_OFFSET(0xBA220A0)
#define RPGCAMERA_BASECAMERASTATE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xBA220B0)
#define RPGCAMERA_BASECAMERASTATE_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xBA220C0)
#define RPGCAMERA_BASECAMERASTATE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xBA220D0)
#define RPGCAMERA_BASECAMERASTATE_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xBA220E0)
#define RPGCAMERA_BASECAMERASTATE_INITSTATE_OFFSET UNITYSDK_OFFSET(0xBA220F0)
#define RPGCAMERA_BASECAMERASTATE_GET_ISSPAWNED_OFFSET UNITYSDK_OFFSET(0xBA22120)
#define RPGCAMERA_BASECAMERASTATE_SPAWN_OFFSET UNITYSDK_OFFSET(0xBA22130)
#define RPGCAMERA_BASECAMERASTATE_ONSPAWN_OFFSET UNITYSDK_OFFSET(0xBA221C0)
#define RPGCAMERA_BASECAMERASTATE_UNSPAWN_OFFSET UNITYSDK_OFFSET(0xBA221D0)
#define RPGCAMERA_BASECAMERASTATE_ONUNSPAWN_OFFSET UNITYSDK_OFFSET(0xBA22260)
#define RPGCAMERA_BASECAMERASTATE_GET_DATA_OFFSET UNITYSDK_OFFSET(0xBA22270)
#define RPGCAMERA_BASECAMERASTATE_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xBA222B0)
#define RPGCAMERA_BASECAMERASTATE_GET_ISBACKGROUND_OFFSET UNITYSDK_OFFSET(0xBA22300)
#define RPGCAMERA_BASECAMERASTATE_SWITCHBACKGROUND_OFFSET UNITYSDK_OFFSET(0xBA22310)
#define RPGCAMERA_BASECAMERASTATE_GET_BLENDCFG_OFFSET UNITYSDK_OFFSET(0xBA22320)
#define RPGCAMERA_BASECAMERASTATE_GET_RUNNER_OFFSET UNITYSDK_OFFSET(0xBA22330)
#define RPGCAMERA_BASECAMERASTATE_REGISTERRUNNER_OFFSET UNITYSDK_OFFSET(0xBA22340)
#define RPGCAMERA_BASECAMERASTATE_UPDATEBYSTATE_OFFSET UNITYSDK_OFFSET(0xBA22350)
#define RPGCAMERA_BASECAMERASTATE_UPDATEBYBLENDSRC_OFFSET UNITYSDK_OFFSET(0xBA22360)
#define RPGCAMERA_BASECAMERASTATE_COLLECT_OFFSET UNITYSDK_OFFSET(0xBA22370)
#define RPGCAMERA_BASECAMERASTATE_ONBLENDTOFINISHED_OFFSET UNITYSDK_OFFSET(0xBA22380)
#define RPGCAMERA_BASECAMERASTATE_ONBLENDFROMFINISHED_OFFSET UNITYSDK_OFFSET(0xBA22390)
#define RPGCAMERA_BASECAMERASTATE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA223A0)

namespace RPGCamera {
namespace offsets {
struct BaseCameraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47801u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__description = 0x10u;
    static constexpr ::std::size_t kField__name = 0x18u;
    static constexpr ::std::size_t kField__runner = 0x20u;
    static constexpr ::std::size_t kField__data = 0x28u;
    static constexpr ::std::size_t kField__priority = 0x94u;
    static constexpr ::std::size_t kField__type = 0x98u;
    static constexpr ::std::size_t kField__isBackground = 0x9Cu;
    static constexpr ::std::size_t kField__isSpawned = 0x9Du;
    static constexpr ::std::size_t kField__id = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA224A0u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0xBA220A0u;
    static constexpr int kSlot_get_Id = 4;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xBA220B0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xBA220C0u;
    static constexpr int kSlot_get_Priority = 23;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xBA220D0u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xBA220E0u;
    static constexpr int kSlot_get_Description = 25;
    static constexpr ::std::uintptr_t kRva_InitState = 0xBA220F0u;
    static constexpr ::std::uintptr_t kRva_get_IsSpawned = 0xBA22120u;
    static constexpr int kSlot_get_IsSpawned = 11;
    static constexpr ::std::uintptr_t kRva_Spawn = 0xBA22130u;
    static constexpr int kSlot_Spawn = 12;
    static constexpr ::std::uintptr_t kRva_OnSpawn = 0xBA221C0u;
    static constexpr int kSlot_OnSpawn = 26;
    static constexpr ::std::uintptr_t kRva_UnSpawn = 0xBA221D0u;
    static constexpr int kSlot_UnSpawn = 13;
    static constexpr ::std::uintptr_t kRva_OnUnSpawn = 0xBA22260u;
    static constexpr int kSlot_OnUnSpawn = 27;
    static constexpr ::std::uintptr_t kRva_get_Data = 0xBA22270u;
    static constexpr int kSlot_get_Data = 8;
    static constexpr ::std::uintptr_t kRva_UpdateData = 0xBA222B0u;
    static constexpr int kSlot_UpdateData = 9;
    static constexpr ::std::uintptr_t kRva_get_IsBackground = 0xBA22300u;
    static constexpr int kSlot_get_IsBackground = 14;
    static constexpr ::std::uintptr_t kRva_SwitchBackground = 0xBA22310u;
    static constexpr int kSlot_SwitchBackground = 28;
    static constexpr ::std::uintptr_t kRva_get_BlendCfg = 0xBA22320u;
    static constexpr int kSlot_get_BlendCfg = 29;
    static constexpr ::std::uintptr_t kRva_get_Runner = 0xBA22330u;
    static constexpr int kSlot_get_Runner = 18;
    static constexpr ::std::uintptr_t kRva_RegisterRunner = 0xBA22340u;
    static constexpr int kSlot_RegisterRunner = 30;
    static constexpr ::std::uintptr_t kRva_UpdateByState = 0xBA22350u;
    static constexpr int kSlot_UpdateByState = 31;
    static constexpr ::std::uintptr_t kRva_UpdateByBlendSrc = 0xBA22360u;
    static constexpr int kSlot_UpdateByBlendSrc = 32;
    static constexpr ::std::uintptr_t kRva_Collect = 0xBA22370u;
    static constexpr int kSlot_Collect = 33;
    static constexpr ::std::uintptr_t kRva_OnBlendToFinished = 0xBA22380u;
    static constexpr int kSlot_OnBlendToFinished = 34;
    static constexpr ::std::uintptr_t kRva_OnBlendFromFinished = 0xBA22390u;
    static constexpr int kSlot_OnBlendFromFinished = 35;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBA223A0u;
    static constexpr int kSlot_Dispose = 36;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseCameraState_TypeDefinitionIndex = 47801u;
#pragma pack(push, 1)
class BaseCameraState : public ::Il2CppObject {
public:
    ::System::String* _description; // 0x10
    ::System::String* _name; // 0x18
    ::RPGCamera::ICameraStateRunner* _runner; // 0x20
    ::RPGCamera::CameraStateData _data; // 0x28
    ::System::Int32 _priority; // 0x94
    ::System::Int32 _type; // 0x98
    ::System::Boolean _isBackground; // 0x9C
    ::System::Boolean _isSpawned; // 0x9D
    ::std::uint8_t _pad_0x9E[0x2];
    ::System::Int32 _id; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA224A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0xBA220A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::Int32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Id() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Type = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xBA220B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Int32 get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xBA220C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xBA220D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xBA220E0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_InitState = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitState { static constexpr ::std::uintptr_t rva = 0xBA220F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitState"; using Fn = Fn_InitState; };
    ::System::Void InitState(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_INITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_INITSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_IsSpawned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpawned { static constexpr ::std::uintptr_t rva = 0xBA22120u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsSpawned"; using Fn = Fn_get_IsSpawned; };
    ::System::Boolean get_IsSpawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_GET_ISSPAWNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_GET_ISSPAWNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSpawned() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Spawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawn { static constexpr ::std::uintptr_t rva = 0xBA22130u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Spawn"; using Fn = Fn_Spawn; };
    ::System::Void Spawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_SPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_SPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSpawn { static constexpr ::std::uintptr_t rva = 0xBA221C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnSpawn"; using Fn = Fn_OnSpawn; };
    ::System::Void OnSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_ONSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_ONSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_UnSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnSpawn { static constexpr ::std::uintptr_t rva = 0xBA221D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "UnSpawn"; using Fn = Fn_UnSpawn; };
    ::System::Void UnSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_UNSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_UNSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnUnSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUnSpawn { static constexpr ::std::uintptr_t rva = 0xBA22260u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnUnSpawn"; using Fn = Fn_OnUnSpawn; };
    ::System::Void OnUnSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_ONUNSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_ONUNSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_Data = ::RPGCamera::CameraStateData (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0xBA22270u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::RPGCamera::CameraStateData get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_GET_DATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::CameraStateData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPGCamera::CameraStateData CallVirtual_get_Data() {
        return ::unitysdk::invoke_virtual<::RPGCamera::CameraStateData>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_UpdateData = ::System::Void (*)(void*, ::RPGCamera::CameraStateData, const ::MethodInfo*);
    struct Hook_UpdateData { static constexpr ::std::uintptr_t rva = 0xBA222B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateData"; using Fn = Fn_UpdateData; };
    ::System::Void UpdateData(::RPGCamera::CameraStateData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_UPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::CameraStateData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_UPDATEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateData(::RPGCamera::CameraStateData a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_IsBackground = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBackground { static constexpr ::std::uintptr_t rva = 0xBA22300u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsBackground"; using Fn = Fn_get_IsBackground; };
    ::System::Boolean get_IsBackground(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_GET_ISBACKGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_GET_ISBACKGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBackground() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_SwitchBackground = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SwitchBackground { static constexpr ::std::uintptr_t rva = 0xBA22310u; static constexpr int slot = 28; static constexpr ::std::string_view name = "SwitchBackground"; using Fn = Fn_SwitchBackground; };
    ::System::Void SwitchBackground(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_SWITCHBACKGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_SWITCHBACKGROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SwitchBackground(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_BlendCfg = ::RPGCamera::CameraStateBlenderConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendCfg { static constexpr ::std::uintptr_t rva = 0xBA22320u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_BlendCfg"; using Fn = Fn_get_BlendCfg; };
    ::RPGCamera::CameraStateBlenderConfig* get_BlendCfg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_GET_BLENDCFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::CameraStateBlenderConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_GET_BLENDCFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPGCamera::CameraStateBlenderConfig* CallVirtual_get_BlendCfg() {
        return ::unitysdk::invoke_virtual<::RPGCamera::CameraStateBlenderConfig*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_Runner = ::RPGCamera::ICameraStateRunner* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Runner { static constexpr ::std::uintptr_t rva = 0xBA22330u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Runner"; using Fn = Fn_get_Runner; };
    ::RPGCamera::ICameraStateRunner* get_Runner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_GET_RUNNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraStateRunner* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_GET_RUNNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPGCamera::ICameraStateRunner* CallVirtual_get_Runner() {
        return ::unitysdk::invoke_virtual<::RPGCamera::ICameraStateRunner*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_RegisterRunner = ::System::Void (*)(void*, ::RPGCamera::ICameraStateRunner*, const ::MethodInfo*);
    struct Hook_RegisterRunner { static constexpr ::std::uintptr_t rva = 0xBA22340u; static constexpr int slot = 30; static constexpr ::std::string_view name = "RegisterRunner"; using Fn = Fn_RegisterRunner; };
    ::System::Void RegisterRunner(::RPGCamera::ICameraStateRunner* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_REGISTERRUNNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraStateRunner*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_REGISTERRUNNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RegisterRunner(::RPGCamera::ICameraStateRunner* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_UpdateByState = ::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*);
    struct Hook_UpdateByState { static constexpr ::std::uintptr_t rva = 0xBA22350u; static constexpr int slot = 31; static constexpr ::std::string_view name = "UpdateByState"; using Fn = Fn_UpdateByState; };
    ::System::Void UpdateByState(::RPGCamera::ICameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_UPDATEBYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_UPDATEBYSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateByState(::RPGCamera::ICameraState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_UpdateByBlendSrc = ::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*);
    struct Hook_UpdateByBlendSrc { static constexpr ::std::uintptr_t rva = 0xBA22360u; static constexpr int slot = 32; static constexpr ::std::string_view name = "UpdateByBlendSrc"; using Fn = Fn_UpdateByBlendSrc; };
    ::System::Void UpdateByBlendSrc(::RPGCamera::ICameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_UPDATEBYBLENDSRC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_UPDATEBYBLENDSRC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateByBlendSrc(::RPGCamera::ICameraState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_Collect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0xBA22370u; static constexpr int slot = 33; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_COLLECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Collect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_OnBlendToFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBlendToFinished { static constexpr ::std::uintptr_t rva = 0xBA22380u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnBlendToFinished"; using Fn = Fn_OnBlendToFinished; };
    ::System::Void OnBlendToFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_ONBLENDTOFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_ONBLENDTOFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBlendToFinished() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_OnBlendFromFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBlendFromFinished { static constexpr ::std::uintptr_t rva = 0xBA22390u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnBlendFromFinished"; using Fn = Fn_OnBlendFromFinished; };
    ::System::Void OnBlendFromFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_ONBLENDFROMFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_ONBLENDFROMFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBlendFromFinished() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBA223A0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_BASECAMERASTATE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_BASECAMERASTATE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseCameraState) == 0xA8, "BaseCameraState size mismatch");
static_assert(offsetof(BaseCameraState, _description) == 0x10, "BaseCameraState._description offset mismatch");
static_assert(offsetof(BaseCameraState, _name) == 0x18, "BaseCameraState._name offset mismatch");
static_assert(offsetof(BaseCameraState, _runner) == 0x20, "BaseCameraState._runner offset mismatch");
static_assert(offsetof(BaseCameraState, _data) == 0x28, "BaseCameraState._data offset mismatch");
static_assert(offsetof(BaseCameraState, _priority) == 0x94, "BaseCameraState._priority offset mismatch");
static_assert(offsetof(BaseCameraState, _type) == 0x98, "BaseCameraState._type offset mismatch");
static_assert(offsetof(BaseCameraState, _isBackground) == 0x9C, "BaseCameraState._isBackground offset mismatch");
static_assert(offsetof(BaseCameraState, _isSpawned) == 0x9D, "BaseCameraState._isSpawned offset mismatch");
static_assert(offsetof(BaseCameraState, _id) == 0xA0, "BaseCameraState._id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
