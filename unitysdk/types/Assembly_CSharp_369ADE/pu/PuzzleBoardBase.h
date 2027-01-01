#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOHKNMBNPOD.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF1746E0)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF177490)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_ONBEFORESWITCHMAP_OFFSET UNITYSDK_OFFSET(0xF199F40)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF192140)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF186C90)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF187320)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_LATEUPDATEPUZZLE_OFFSET UNITYSDK_OFFSET(0xF186F20)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_CANPUZZLEUNLOAD_OFFSET UNITYSDK_OFFSET(0xF199F90)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_RECOVERFROMPUZZLESTATE_OFFSET UNITYSDK_OFFSET(0xF199FD0)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF19A060)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_ISPUZZLESTART_OFFSET UNITYSDK_OFFSET(0xF19A0D0)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_GETENTITY_OFFSET UNITYSDK_OFFSET(0xF19A110)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF171580)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_PUZZLEPOSTAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xF19A160)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_PUZZLESTOPAUDIOEVENTID_OFFSET UNITYSDK_OFFSET(0xF19A260)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_ISVALIDCHALLENGEID_OFFSET UNITYSDK_OFFSET(0xF18B980)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_ONSETACTIVE_OFFSET UNITYSDK_OFFSET(0xF19A2F0)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_ISENABLEPUZZLEUI_OFFSET UNITYSDK_OFFSET(0xF19A340)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_EVALUATEDYNAMICFLOAT_OFFSET UNITYSDK_OFFSET(0xF178D90)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_EVALUATEDYNAMICSTRING_OFFSET UNITYSDK_OFFSET(0xF180C00)
#define RPG_CLIENT_PROP_PUZZLEBOARDBASE_GETUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF19A380)

namespace RPG::Client::Prop {
namespace offsets {
struct PuzzleBoardBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83422u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Owner = 0x18u;
    static constexpr ::std::size_t kField_m_TaskContext = 0x20u;
    static constexpr ::std::size_t kField_PuzzleID = 0x28u;
    static constexpr ::std::size_t kField_MazePuzzleChallengeID = 0x38u;
    static constexpr ::std::size_t kField_AutoFinishChallenge = 0x3Cu;
    static constexpr ::std::size_t kField_m_LOD = 0x3Du;
    static constexpr ::std::size_t kField__startTime = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1746E0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF177490u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_OnBeforeSwitchMap = 0xF199F40u;
    static constexpr int kSlot_OnBeforeSwitchMap = 6;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF192140u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF186C90u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF187320u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_LateUpdatePuzzle = 0xF186F20u;
    static constexpr int kSlot_LateUpdatePuzzle = 10;
    static constexpr ::std::uintptr_t kRva_CanPuzzleUnload = 0xF199F90u;
    static constexpr int kSlot_CanPuzzleUnload = 11;
    static constexpr ::std::uintptr_t kRva_RecoverFromPuzzleState = 0xF199FD0u;
    static constexpr int kSlot_RecoverFromPuzzleState = 12;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF19A060u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_IsPuzzleStart = 0xF19A0D0u;
    static constexpr int kSlot_IsPuzzleStart = 14;
    static constexpr ::std::uintptr_t kRva_GetEntity = 0xF19A110u;
    static constexpr int kSlot_GetEntity = 15;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF171580u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_PuzzlePostAudioEvent = 0xF19A160u;
    static constexpr ::std::uintptr_t kRva_PuzzleStopAudioEventID = 0xF19A260u;
    static constexpr ::std::uintptr_t kRva_IsValidChallengeID = 0xF18B980u;
    static constexpr ::std::uintptr_t kRva_OnSetActive = 0xF19A2F0u;
    static constexpr int kSlot_OnSetActive = 17;
    static constexpr ::std::uintptr_t kRva_IsEnablePuzzleUI = 0xF19A340u;
    static constexpr int kSlot_IsEnablePuzzleUI = 18;
    static constexpr ::std::uintptr_t kRva_EvaluateDynamicFloat = 0xF178D90u;
    static constexpr ::std::uintptr_t kRva_EvaluateDynamicString = 0xF180C00u;
    static constexpr ::std::uintptr_t kRva_m_GetUniqueID = 0xF19A380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PuzzleBoardBase_TypeDefinitionIndex = 83422u;
#pragma pack(push, 1)
class PuzzleBoardBase : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::GameEntity* Owner; // 0x18
    ::RPG::GameCore::TaskContext* m_TaskContext; // 0x20
    ::JOHKNMBNPOD PuzzleID; // 0x28
    ::System::UInt32 MazePuzzleChallengeID; // 0x38
    ::System::Boolean AutoFinishChallenge; // 0x3C
    ::System::Boolean m_LOD; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::System::Int32 _startTime; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1746E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF177490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnBeforeSwitchMap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnBeforeSwitchMap { static constexpr ::std::uintptr_t rva = 0xF199F40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnBeforeSwitchMap"; using Fn = Fn_OnBeforeSwitchMap; };
    ::System::Void OnBeforeSwitchMap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_ONBEFORESWITCHMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_ONBEFORESWITCHMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSwitchMap(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF192140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF186C90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF187320u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LateUpdatePuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdatePuzzle { static constexpr ::std::uintptr_t rva = 0xF186F20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LateUpdatePuzzle"; using Fn = Fn_LateUpdatePuzzle; };
    ::System::Void LateUpdatePuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_LATEUPDATEPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_LATEUPDATEPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdatePuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_CanPuzzleUnload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanPuzzleUnload { static constexpr ::std::uintptr_t rva = 0xF199F90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CanPuzzleUnload"; using Fn = Fn_CanPuzzleUnload; };
    ::System::Boolean CanPuzzleUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_CANPUZZLEUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_CANPUZZLEUNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanPuzzleUnload() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_RecoverFromPuzzleState = ::System::Void (*)(void*, ::ENLNFBCDEIO*, const ::MethodInfo*);
    struct Hook_RecoverFromPuzzleState { static constexpr ::std::uintptr_t rva = 0xF199FD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RecoverFromPuzzleState"; using Fn = Fn_RecoverFromPuzzleState; };
    ::System::Void RecoverFromPuzzleState(::ENLNFBCDEIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_RECOVERFROMPUZZLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENLNFBCDEIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_RECOVERFROMPUZZLESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RecoverFromPuzzleState(::ENLNFBCDEIO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF19A060u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_IsPuzzleStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleStart { static constexpr ::std::uintptr_t rva = 0xF19A0D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsPuzzleStart"; using Fn = Fn_IsPuzzleStart; };
    ::System::Boolean IsPuzzleStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_ISPUZZLESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_ISPUZZLESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleStart() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TargetFetchPuzzleEntityType, const ::MethodInfo*);
    struct Hook_GetEntity { static constexpr ::std::uintptr_t rva = 0xF19A110u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetEntity"; using Fn = Fn_GetEntity; };
    ::RPG::GameCore::GameEntity* GetEntity(::RPG::GameCore::TargetFetchPuzzleEntityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TargetFetchPuzzleEntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_GETENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_GetEntity(::RPG::GameCore::TargetFetchPuzzleEntityType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF171580u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_PuzzlePostAudioEvent = ::System::UInt32 (*)(::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PuzzlePostAudioEvent { static constexpr ::std::uintptr_t rva = 0xF19A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PuzzlePostAudioEvent"; using Fn = Fn_PuzzlePostAudioEvent; };
    static ::System::UInt32 PuzzlePostAudioEvent(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_PUZZLEPOSTAUDIOEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_PUZZLEPOSTAUDIOEVENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PuzzleStopAudioEventID = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_PuzzleStopAudioEventID { static constexpr ::std::uintptr_t rva = 0xF19A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PuzzleStopAudioEventID"; using Fn = Fn_PuzzleStopAudioEventID; };
    static ::System::Void PuzzleStopAudioEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_PUZZLESTOPAUDIOEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_PUZZLESTOPAUDIOEVENTID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidChallengeID = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsValidChallengeID { static constexpr ::std::uintptr_t rva = 0xF18B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidChallengeID"; using Fn = Fn_IsValidChallengeID; };
    ::System::Boolean IsValidChallengeID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_ISVALIDCHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_ISVALIDCHALLENGEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnSetActive { static constexpr ::std::uintptr_t rva = 0xF19A2F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnSetActive"; using Fn = Fn_OnSetActive; };
    ::System::Void OnSetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_ONSETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_ONSETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSetActive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_IsEnablePuzzleUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnablePuzzleUI { static constexpr ::std::uintptr_t rva = 0xF19A340u; static constexpr int slot = 18; static constexpr ::std::string_view name = "IsEnablePuzzleUI"; using Fn = Fn_IsEnablePuzzleUI; };
    ::System::Boolean IsEnablePuzzleUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_ISENABLEPUZZLEUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_ISENABLEPUZZLEUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEnablePuzzleUI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_EvaluateDynamicFloat = ::RPG::GameCore::FixPoint (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EvaluateDynamicFloat { static constexpr ::std::uintptr_t rva = 0xF178D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateDynamicFloat"; using Fn = Fn_EvaluateDynamicFloat; };
    ::RPG::GameCore::FixPoint EvaluateDynamicFloat(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_EVALUATEDYNAMICFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_EVALUATEDYNAMICFLOAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateDynamicString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EvaluateDynamicString { static constexpr ::std::uintptr_t rva = 0xF180C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateDynamicString"; using Fn = Fn_EvaluateDynamicString; };
    ::System::String* EvaluateDynamicString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_EVALUATEDYNAMICSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_EVALUATEDYNAMICSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUniqueID { static constexpr ::std::uintptr_t rva = 0xF19A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUniqueID"; using Fn = Fn_m_GetUniqueID; };
    ::System::UInt32 m_GetUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEBOARDBASE_GETUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEBOARDBASE_GETUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PuzzleBoardBase) == 0x48, "PuzzleBoardBase size mismatch");
static_assert(offsetof(PuzzleBoardBase, Owner) == 0x18, "PuzzleBoardBase.Owner offset mismatch");
static_assert(offsetof(PuzzleBoardBase, m_TaskContext) == 0x20, "PuzzleBoardBase.m_TaskContext offset mismatch");
static_assert(offsetof(PuzzleBoardBase, PuzzleID) == 0x28, "PuzzleBoardBase.PuzzleID offset mismatch");
static_assert(offsetof(PuzzleBoardBase, MazePuzzleChallengeID) == 0x38, "PuzzleBoardBase.MazePuzzleChallengeID offset mismatch");
static_assert(offsetof(PuzzleBoardBase, AutoFinishChallenge) == 0x3C, "PuzzleBoardBase.AutoFinishChallenge offset mismatch");
static_assert(offsetof(PuzzleBoardBase, m_LOD) == 0x3D, "PuzzleBoardBase.m_LOD offset mismatch");
static_assert(offsetof(PuzzleBoardBase, _startTime) == 0x40, "PuzzleBoardBase._startTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
