#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOWAVINGBLOCKCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC87340)
#define RPG_CLIENT_MONOWAVINGBLOCKCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC87070)
#define RPG_CLIENT_MONOWAVINGBLOCKCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC870D0)
#define RPG_CLIENT_MONOWAVINGBLOCKCONTROL_SETFLOORID_OFFSET UNITYSDK_OFFSET(0xEC87140)
#define RPG_CLIENT_MONOWAVINGBLOCKCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC871F0)
#define RPG_CLIENT_MONOWAVINGBLOCKCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC87250)
#define RPG_CLIENT_MONOWAVINGBLOCKCONTROL_EKPBAHCKKPH_OFFSET UNITYSDK_OFFSET(0xEC872E0)

namespace RPG::Client {
namespace offsets {
struct MonoWavingBlockControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73941u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WavingModeisMoving = 0x18u;
    static constexpr ::std::size_t kField_isMoving = 0x1Cu;
    static constexpr ::std::size_t kField_MovingPattern = 0x20u;
    static constexpr ::std::size_t kField_rootNode = 0x28u;
    static constexpr ::std::size_t kField_Timer = 0x30u;
    static constexpr ::std::size_t kField_rootTop = 0x38u;
    static constexpr ::std::size_t kField_ScaledRenderer = 0x40u;
    static constexpr ::std::size_t kField_floorRednerer = 0x48u;
    static constexpr ::std::size_t kField_floorID = 0x50u;
    static constexpr ::std::size_t kField_RootSpeed = 0x54u;
    static constexpr ::std::size_t kField_isStoping = 0x58u;
    static constexpr ::std::size_t kField_recoveryProgressOn = 0x59u;
    static constexpr ::std::size_t kField_reverseProgressOn = 0x5Au;
    static constexpr ::std::size_t kField_isReconected = 0x5Bu;
    static constexpr ::std::size_t kField_startPos = 0x5Cu;
    static constexpr ::std::size_t kField_BlockSclaeMin = 0x60u;
    static constexpr ::std::size_t kField_BlockScaleMax = 0x64u;
    static constexpr ::std::size_t kField_recoveryPosMin = 0x68u;
    static constexpr ::std::size_t kField_recoveryPosMax = 0x6Cu;
    static constexpr ::std::size_t kField_recoverryDuration = 0x70u;
    static constexpr ::std::size_t kField_recoverryStep = 0x74u;
    static constexpr ::std::size_t kField_BlockMaximuScale = 0x78u;
    static constexpr ::std::size_t kField_recoveryTimer = 0x7Cu;
    static constexpr ::std::size_t kField_SkipMaterialOperations = 0x80u;
    static constexpr ::std::size_t kField_MaterialDic = 0x88u;
    static constexpr ::std::size_t kField_m_Behavior = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC87340u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC87070u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC870D0u;
    static constexpr ::std::uintptr_t kRva_SetFloorID = 0xEC87140u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC871F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC87250u;
    static constexpr ::std::uintptr_t kRva_EKPBAHCKKPH = 0xEC872E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoWavingBlockControl_TypeDefinitionIndex = 73941u;
#pragma pack(push, 1)
class MonoWavingBlockControl : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean WavingModeisMoving; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single isMoving; // 0x1C
    ::UnityEngine::AnimationCurve* MovingPattern; // 0x20
    ::Il2CppArray<::UnityEngine::GameObject*>* rootNode; // 0x28
    ::Il2CppArray<::System::Single>* Timer; // 0x30
    ::Il2CppArray<::UnityEngine::GameObject*>* rootTop; // 0x38
    ::Il2CppArray<::UnityEngine::Renderer*>* ScaledRenderer; // 0x40
    ::Il2CppArray<::UnityEngine::Renderer*>* floorRednerer; // 0x48
    ::System::Int32 floorID; // 0x50
    ::System::Single RootSpeed; // 0x54
    ::System::Boolean isStoping; // 0x58
    ::System::Boolean recoveryProgressOn; // 0x59
    ::System::Boolean reverseProgressOn; // 0x5A
    ::System::Boolean isReconected; // 0x5B
    ::System::Single startPos; // 0x5C
    ::System::Single BlockSclaeMin; // 0x60
    ::System::Single BlockScaleMax; // 0x64
    ::System::Single recoveryPosMin; // 0x68
    ::System::Single recoveryPosMax; // 0x6C
    ::System::Single recoverryDuration; // 0x70
    ::System::Single recoverryStep; // 0x74
    ::System::Single BlockMaximuScale; // 0x78
    ::System::Single recoveryTimer; // 0x7C
    ::System::Boolean SkipMaterialOperations; // 0x80
    ::std::uint8_t _pad_0x81[0x7];
    ::RPG::Client::MatCustomDictionay* MaterialDic; // 0x88
    ::ABBKDEDLDJL* m_Behavior; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC87340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWAVINGBLOCKCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWAVINGBLOCKCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC87070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWAVINGBLOCKCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWAVINGBLOCKCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC870D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWAVINGBLOCKCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWAVINGBLOCKCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFloorID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetFloorID { static constexpr ::std::uintptr_t rva = 0xEC87140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloorID"; using Fn = Fn_SetFloorID; };
    ::System::Void SetFloorID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWAVINGBLOCKCONTROL_SETFLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWAVINGBLOCKCONTROL_SETFLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC871F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWAVINGBLOCKCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWAVINGBLOCKCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC87250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWAVINGBLOCKCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWAVINGBLOCKCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKPBAHCKKPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKPBAHCKKPH { static constexpr ::std::uintptr_t rva = 0xEC872E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKPBAHCKKPH"; using Fn = Fn_EKPBAHCKKPH; };
    ::System::Void EKPBAHCKKPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWAVINGBLOCKCONTROL_EKPBAHCKKPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWAVINGBLOCKCONTROL_EKPBAHCKKPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoWavingBlockControl) == 0x98, "MonoWavingBlockControl size mismatch");
static_assert(offsetof(MonoWavingBlockControl, WavingModeisMoving) == 0x18, "MonoWavingBlockControl.WavingModeisMoving offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, isMoving) == 0x1C, "MonoWavingBlockControl.isMoving offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, MovingPattern) == 0x20, "MonoWavingBlockControl.MovingPattern offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, rootNode) == 0x28, "MonoWavingBlockControl.rootNode offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, Timer) == 0x30, "MonoWavingBlockControl.Timer offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, rootTop) == 0x38, "MonoWavingBlockControl.rootTop offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, ScaledRenderer) == 0x40, "MonoWavingBlockControl.ScaledRenderer offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, floorRednerer) == 0x48, "MonoWavingBlockControl.floorRednerer offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, floorID) == 0x50, "MonoWavingBlockControl.floorID offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, RootSpeed) == 0x54, "MonoWavingBlockControl.RootSpeed offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, isStoping) == 0x58, "MonoWavingBlockControl.isStoping offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, recoveryProgressOn) == 0x59, "MonoWavingBlockControl.recoveryProgressOn offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, reverseProgressOn) == 0x5A, "MonoWavingBlockControl.reverseProgressOn offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, isReconected) == 0x5B, "MonoWavingBlockControl.isReconected offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, startPos) == 0x5C, "MonoWavingBlockControl.startPos offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, BlockSclaeMin) == 0x60, "MonoWavingBlockControl.BlockSclaeMin offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, BlockScaleMax) == 0x64, "MonoWavingBlockControl.BlockScaleMax offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, recoveryPosMin) == 0x68, "MonoWavingBlockControl.recoveryPosMin offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, recoveryPosMax) == 0x6C, "MonoWavingBlockControl.recoveryPosMax offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, recoverryDuration) == 0x70, "MonoWavingBlockControl.recoverryDuration offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, recoverryStep) == 0x74, "MonoWavingBlockControl.recoverryStep offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, BlockMaximuScale) == 0x78, "MonoWavingBlockControl.BlockMaximuScale offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, recoveryTimer) == 0x7C, "MonoWavingBlockControl.recoveryTimer offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, SkipMaterialOperations) == 0x80, "MonoWavingBlockControl.SkipMaterialOperations offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, MaterialDic) == 0x88, "MonoWavingBlockControl.MaterialDic offset mismatch");
static_assert(offsetof(MonoWavingBlockControl, m_Behavior) == 0x90, "MonoWavingBlockControl.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
