#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF0E9FB0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0EA180)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0E7140)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET UNITYSDK_OFFSET(0xF0E89B0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0E89F0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0E8E80)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF0E9280)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0E92D0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_MOVECHESS_OFFSET UNITYSDK_OFFSET(0xF0E9520)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ROTATECHESS_OFFSET UNITYSDK_OFFSET(0xF0E99A0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ACTIVELAUNCHER_OFFSET UNITYSDK_OFFSET(0xF0E9A70)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ISREFACTORAIMOTHER_OFFSET UNITYSDK_OFFSET(0xF0E9C80)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ONCHESSACTIONEND_OFFSET UNITYSDK_OFFSET(0xF0E9CE0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_SETCHESSFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xF0E9D40)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_BEKMMHBHBFF_OFFSET UNITYSDK_OFFSET(0xF0E78E0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_HKGPGAMNBAL_OFFSET UNITYSDK_OFFSET(0xF0E9BF0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_MIKGACECDKK_OFFSET UNITYSDK_OFFSET(0xF0E7F30)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_FFKGPEHBKPG_OFFSET UNITYSDK_OFFSET(0xF0E90C0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_AOBNPEEPJCO_OFFSET UNITYSDK_OFFSET(0xF0E96C0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_DEBMKLOGCJN_OFFSET UNITYSDK_OFFSET(0xF0E8BC0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_GLNPHBHJMNJ_OFFSET UNITYSDK_OFFSET(0xF0E9F30)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_FAHJINPKMAH_OFFSET UNITYSDK_OFFSET(0xF0E8540)

namespace RPG::Client::Prop {
namespace offsets {
struct DestroyRootPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83183u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PuzzleSize = 0x48u;
    static constexpr ::std::size_t kField_Trails = 0x50u;
    static constexpr ::std::size_t kField_Chesses = 0x58u;
    static constexpr ::std::size_t kField_RefactorHitEffect = 0x60u;
    static constexpr ::std::size_t kField_BulletHitEffect = 0x68u;
    static constexpr ::std::size_t kField_Laser = 0x70u;
    static constexpr ::std::size_t kField_MovingSpeedCurve = 0x78u;
    static constexpr ::std::size_t kField_MoveMaxSpeed = 0x80u;
    static constexpr ::std::size_t kField_TriggerWinCustomStringWhenLaunch = 0x88u;
    static constexpr ::std::size_t kField_TriggerLoseCustomStringWhenLaunch = 0x90u;
    static constexpr ::std::size_t kField_LaunchDelay = 0x98u;
    static constexpr ::std::size_t kField_ResetDelayAfterLaunch = 0x9Cu;
    static constexpr ::std::size_t kField_LaserConnectDelay = 0xA0u;
    static constexpr ::std::size_t kField_ActiveLaunchAnimName = 0xA8u;
    static constexpr ::std::size_t kField_TriggerCustomStringWhenLaunch = 0xB0u;
    static constexpr ::std::size_t kField_LaserSpeed = 0xB8u;
    static constexpr ::std::size_t kField_LastLaserLength = 0xBCu;
    static constexpr ::std::size_t kField_ActiveLaunchAnimHash = 0xC0u;
    static constexpr ::std::size_t kField_ShotSoundEvent = 0xC8u;
    static constexpr ::std::size_t kField_HitBlockSoundEvent = 0xD0u;
    static constexpr ::std::size_t kField_HitStageSoundEvent = 0xD8u;
    static constexpr ::std::size_t kField_m_PuzzleLogic = 0xE0u;
    static constexpr ::std::size_t kField_m_PuzzleView = 0xE8u;
    static constexpr ::std::size_t kField_m_WaitLaunchDelay = 0xF0u;
    static constexpr ::std::size_t kField_m_WaitResetDelayAfterLaunch = 0xF8u;
    static constexpr ::std::size_t kField_m_WaitLaserConnectDelay = 0x100u;
    static constexpr ::std::size_t kField_m_PerformCoroutine = 0x108u;
    static constexpr ::std::size_t kField_m_LaserPerformCoroutine = 0x110u;
    static constexpr ::std::size_t kField_m_ActionCounter = 0x118u;
    static constexpr ::std::size_t kField_m_StartTime = 0x11Cu;
    static constexpr ::std::size_t kField_m_IsPuzzleStart = 0x120u;
    static constexpr ::std::size_t kField_m_IsPuzzleFinish = 0x121u;
    static constexpr ::std::size_t kField_m_ReportDict = 0x128u;
    static constexpr ::std::uint32_t kStatic_DegreePerDirection = 0x11680u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0E9FB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0EA180u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF0E7140u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_CanPuzzleUnload = 0xF0E89B0u;
    static constexpr int kSlot_CanPuzzleUnload = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0E89F0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF0E8E80u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF0E9280u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF0E92D0u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_MoveChess = 0xF0E9520u;
    static constexpr ::std::uintptr_t kRva_RotateChess = 0xF0E99A0u;
    static constexpr ::std::uintptr_t kRva_ActiveLauncher = 0xF0E9A70u;
    static constexpr ::std::uintptr_t kRva_IsRefactorAimOther = 0xF0E9C80u;
    static constexpr ::std::uintptr_t kRva_OnChessActionEnd = 0xF0E9CE0u;
    static constexpr ::std::uintptr_t kRva_SetChessFinishState = 0xF0E9D40u;
    static constexpr ::std::uintptr_t kRva_BEKMMHBHBFF = 0xF0E78E0u;
    static constexpr ::std::uintptr_t kRva_HKGPGAMNBAL = 0xF0E9BF0u;
    static constexpr ::std::uintptr_t kRva_MIKGACECDKK = 0xF0E7F30u;
    static constexpr ::std::uintptr_t kRva_FFKGPEHBKPG = 0xF0E90C0u;
    static constexpr ::std::uintptr_t kRva_AOBNPEEPJCO = 0xF0E96C0u;
    static constexpr ::std::uintptr_t kRva_DEBMKLOGCJN = 0xF0E8BC0u;
    static constexpr ::std::uintptr_t kRva_GLNPHBHJMNJ = 0xF0E9F30u;
    static constexpr ::std::uintptr_t kRva_FAHJINPKMAH = 0xF0E8540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DestroyRootPuzzleBoard_TypeDefinitionIndex = 83183u;
#pragma pack(push, 1)
class DestroyRootPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using PuzzleTrail = ::RPG::Client::Prop::DestroyRootPuzzleBoard__PuzzleTrail;
    using u_u_DelayLaunch_d_u_13 = ::RPG::Client::Prop::DestroyRootPuzzleBoard__u_u_DelayLaunch_d_u_13;
    ::UnityEngine::Vector2Int PuzzleSize; // 0x48
    ::Il2CppArray<::RPG::Client::Prop::DestroyRootPuzzleBoard__PuzzleTrail>* Trails; // 0x50
    ::Il2CppArray<::UnityEngine::GameObject*>* Chesses; // 0x58
    ::System::String* RefactorHitEffect; // 0x60
    ::System::String* BulletHitEffect; // 0x68
    ::System::String* Laser; // 0x70
    ::UnityEngine::AnimationCurve* MovingSpeedCurve; // 0x78
    ::System::Int32 MoveMaxSpeed; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::System::String* TriggerWinCustomStringWhenLaunch; // 0x88
    ::System::String* TriggerLoseCustomStringWhenLaunch; // 0x90
    ::System::Single LaunchDelay; // 0x98
    ::System::Single ResetDelayAfterLaunch; // 0x9C
    ::System::Single LaserConnectDelay; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::System::String* ActiveLaunchAnimName; // 0xA8
    ::System::String* TriggerCustomStringWhenLaunch; // 0xB0
    ::System::Single LaserSpeed; // 0xB8
    ::System::Single LastLaserLength; // 0xBC
    ::System::Int32 ActiveLaunchAnimHash; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::System::String* ShotSoundEvent; // 0xC8
    ::System::String* HitBlockSoundEvent; // 0xD0
    ::System::String* HitStageSoundEvent; // 0xD8
    ::KFLEDBBBEKE* m_PuzzleLogic; // 0xE0
    ::GEJLCOJMPOE* m_PuzzleView; // 0xE8
    ::UnityEngine::WaitForSeconds* m_WaitLaunchDelay; // 0xF0
    ::UnityEngine::WaitForSeconds* m_WaitResetDelayAfterLaunch; // 0xF8
    ::UnityEngine::WaitForSeconds* m_WaitLaserConnectDelay; // 0x100
    ::UnityEngine::Coroutine* m_PerformCoroutine; // 0x108
    ::UnityEngine::Coroutine* m_LaserPerformCoroutine; // 0x110
    ::System::Int32 m_ActionCounter; // 0x118
    ::System::Int32 m_StartTime; // 0x11C
    ::System::Boolean m_IsPuzzleStart; // 0x120
    ::System::Boolean m_IsPuzzleFinish; // 0x121
    ::std::uint8_t _pad_0x122[0x6];
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_ReportDict; // 0x128
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DegreePerDirection() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DestroyRootPuzzleBoard_TypeDefinitionIndex, 0x11680u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0E9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0EA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF0E7140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_CanPuzzleUnload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanPuzzleUnload { static constexpr ::std::uintptr_t rva = 0xF0E89B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CanPuzzleUnload"; using Fn = Fn_CanPuzzleUnload; };
    ::System::Boolean CanPuzzleUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanPuzzleUnload() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0E89F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF0E8E80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF0E9280u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF0E92D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_MoveChess = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2Int, ::System::Int32, const ::MethodInfo*);
    struct Hook_MoveChess { static constexpr ::std::uintptr_t rva = 0xF0E9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveChess"; using Fn = Fn_MoveChess; };
    ::UnityEngine::Vector2Int MoveChess(::UnityEngine::Vector2Int a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_MOVECHESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2Int, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_MOVECHESS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RotateChess = ::RPG::Client::Prop::ChessDirection (*)(void*, ::UnityEngine::Vector2Int, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RotateChess { static constexpr ::std::uintptr_t rva = 0xF0E99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateChess"; using Fn = Fn_RotateChess; };
    ::RPG::Client::Prop::ChessDirection RotateChess(::UnityEngine::Vector2Int a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ROTATECHESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChessDirection (*)(void*, ::UnityEngine::Vector2Int, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ROTATECHESS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ActiveLauncher = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::System::Int32, const ::MethodInfo*);
    struct Hook_ActiveLauncher { static constexpr ::std::uintptr_t rva = 0xF0E9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveLauncher"; using Fn = Fn_ActiveLauncher; };
    ::System::Boolean ActiveLauncher(::UnityEngine::Vector2Int a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ACTIVELAUNCHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ACTIVELAUNCHER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsRefactorAimOther = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_IsRefactorAimOther { static constexpr ::std::uintptr_t rva = 0xF0E9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRefactorAimOther"; using Fn = Fn_IsRefactorAimOther; };
    ::System::Boolean IsRefactorAimOther(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ISREFACTORAIMOTHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ISREFACTORAIMOTHER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnChessActionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChessActionEnd { static constexpr ::std::uintptr_t rva = 0xF0E9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChessActionEnd"; using Fn = Fn_OnChessActionEnd; };
    ::System::Void OnChessActionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ONCHESSACTIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_ONCHESSACTIONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetChessFinishState = ::System::Void (*)(void*, ::RPG::Client::Prop::DestroyRootPuzzleChess*, const ::MethodInfo*);
    struct Hook_SetChessFinishState { static constexpr ::std::uintptr_t rva = 0xF0E9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChessFinishState"; using Fn = Fn_SetChessFinishState; };
    ::System::Void SetChessFinishState(::RPG::Client::Prop::DestroyRootPuzzleChess* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_SETCHESSFINISHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::DestroyRootPuzzleChess*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_SETCHESSFINISHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEKMMHBHBFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEKMMHBHBFF { static constexpr ::std::uintptr_t rva = 0xF0E78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKMMHBHBFF"; using Fn = Fn_BEKMMHBHBFF; };
    ::System::Void BEKMMHBHBFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_BEKMMHBHBFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_BEKMMHBHBFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKGPGAMNBAL = ::System::Collections::IEnumerator* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HKGPGAMNBAL { static constexpr ::std::uintptr_t rva = 0xF0E9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGPGAMNBAL"; using Fn = Fn_HKGPGAMNBAL; };
    ::System::Collections::IEnumerator* HKGPGAMNBAL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_HKGPGAMNBAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_HKGPGAMNBAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIKGACECDKK = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector2Int, ::UnityEngine::Vector3, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_MIKGACECDKK { static constexpr ::std::uintptr_t rva = 0xF0E7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKGACECDKK"; using Fn = Fn_MIKGACECDKK; };
    ::System::Void MIKGACECDKK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector2Int a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector2Int a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_MIKGACECDKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector2Int, ::UnityEngine::Vector3, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_MIKGACECDKK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FFKGPEHBKPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFKGPEHBKPG { static constexpr ::std::uintptr_t rva = 0xF0E90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFKGPEHBKPG"; using Fn = Fn_FFKGPEHBKPG; };
    ::System::Void FFKGPEHBKPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_FFKGPEHBKPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_FFKGPEHBKPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOBNPEEPJCO = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::Prop::DestroyRootChessActionType, const ::MethodInfo*);
    struct Hook_AOBNPEEPJCO { static constexpr ::std::uintptr_t rva = 0xF0E96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOBNPEEPJCO"; using Fn = Fn_AOBNPEEPJCO; };
    ::System::Void AOBNPEEPJCO(::System::Int32 a1, ::RPG::Client::Prop::DestroyRootChessActionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_AOBNPEEPJCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::Prop::DestroyRootChessActionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_AOBNPEEPJCO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DEBMKLOGCJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEBMKLOGCJN { static constexpr ::std::uintptr_t rva = 0xF0E8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEBMKLOGCJN"; using Fn = Fn_DEBMKLOGCJN; };
    ::System::Void DEBMKLOGCJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_DEBMKLOGCJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_DEBMKLOGCJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLNPHBHJMNJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GLNPHBHJMNJ { static constexpr ::std::uintptr_t rva = 0xF0E9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNPHBHJMNJ"; using Fn = Fn_GLNPHBHJMNJ; };
    ::System::UInt32 GLNPHBHJMNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_GLNPHBHJMNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_GLNPHBHJMNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAHJINPKMAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAHJINPKMAH { static constexpr ::std::uintptr_t rva = 0xF0E8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAHJINPKMAH"; using Fn = Fn_FAHJINPKMAH; };
    ::System::Void FAHJINPKMAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_FAHJINPKMAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLEBOARD_FAHJINPKMAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DestroyRootPuzzleBoard) == 0x130, "DestroyRootPuzzleBoard size mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, PuzzleSize) == 0x48, "DestroyRootPuzzleBoard.PuzzleSize offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, Trails) == 0x50, "DestroyRootPuzzleBoard.Trails offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, Chesses) == 0x58, "DestroyRootPuzzleBoard.Chesses offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, RefactorHitEffect) == 0x60, "DestroyRootPuzzleBoard.RefactorHitEffect offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, BulletHitEffect) == 0x68, "DestroyRootPuzzleBoard.BulletHitEffect offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, Laser) == 0x70, "DestroyRootPuzzleBoard.Laser offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, MovingSpeedCurve) == 0x78, "DestroyRootPuzzleBoard.MovingSpeedCurve offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, MoveMaxSpeed) == 0x80, "DestroyRootPuzzleBoard.MoveMaxSpeed offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, TriggerWinCustomStringWhenLaunch) == 0x88, "DestroyRootPuzzleBoard.TriggerWinCustomStringWhenLaunch offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, TriggerLoseCustomStringWhenLaunch) == 0x90, "DestroyRootPuzzleBoard.TriggerLoseCustomStringWhenLaunch offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, LaunchDelay) == 0x98, "DestroyRootPuzzleBoard.LaunchDelay offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, ResetDelayAfterLaunch) == 0x9C, "DestroyRootPuzzleBoard.ResetDelayAfterLaunch offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, LaserConnectDelay) == 0xA0, "DestroyRootPuzzleBoard.LaserConnectDelay offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, ActiveLaunchAnimName) == 0xA8, "DestroyRootPuzzleBoard.ActiveLaunchAnimName offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, TriggerCustomStringWhenLaunch) == 0xB0, "DestroyRootPuzzleBoard.TriggerCustomStringWhenLaunch offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, LaserSpeed) == 0xB8, "DestroyRootPuzzleBoard.LaserSpeed offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, LastLaserLength) == 0xBC, "DestroyRootPuzzleBoard.LastLaserLength offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, ActiveLaunchAnimHash) == 0xC0, "DestroyRootPuzzleBoard.ActiveLaunchAnimHash offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, ShotSoundEvent) == 0xC8, "DestroyRootPuzzleBoard.ShotSoundEvent offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, HitBlockSoundEvent) == 0xD0, "DestroyRootPuzzleBoard.HitBlockSoundEvent offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, HitStageSoundEvent) == 0xD8, "DestroyRootPuzzleBoard.HitStageSoundEvent offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, m_PuzzleLogic) == 0xE0, "DestroyRootPuzzleBoard.m_PuzzleLogic offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, m_PuzzleView) == 0xE8, "DestroyRootPuzzleBoard.m_PuzzleView offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, m_WaitLaunchDelay) == 0xF0, "DestroyRootPuzzleBoard.m_WaitLaunchDelay offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, m_WaitResetDelayAfterLaunch) == 0xF8, "DestroyRootPuzzleBoard.m_WaitResetDelayAfterLaunch offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, m_WaitLaserConnectDelay) == 0x100, "DestroyRootPuzzleBoard.m_WaitLaserConnectDelay offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, m_PerformCoroutine) == 0x108, "DestroyRootPuzzleBoard.m_PerformCoroutine offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, m_LaserPerformCoroutine) == 0x110, "DestroyRootPuzzleBoard.m_LaserPerformCoroutine offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, m_ActionCounter) == 0x118, "DestroyRootPuzzleBoard.m_ActionCounter offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, m_StartTime) == 0x11C, "DestroyRootPuzzleBoard.m_StartTime offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, m_IsPuzzleStart) == 0x120, "DestroyRootPuzzleBoard.m_IsPuzzleStart offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, m_IsPuzzleFinish) == 0x121, "DestroyRootPuzzleBoard.m_IsPuzzleFinish offset mismatch");
static_assert(offsetof(DestroyRootPuzzleBoard, m_ReportDict) == 0x128, "DestroyRootPuzzleBoard.m_ReportDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
