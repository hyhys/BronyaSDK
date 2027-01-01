#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define RPG_GAMECORE_PLAYSERIALBELLSTASK_CTOR_OFFSET UNITYSDK_OFFSET(0xFBDE3F0)
#define RPG_GAMECORE_PLAYSERIALBELLSTASK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBDE480)
#define RPG_GAMECORE_PLAYSERIALBELLSTASK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xFBDE640)
#define RPG_GAMECORE_PLAYSERIALBELLSTASK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xFBDEC00)
#define RPG_GAMECORE_PLAYSERIALBELLSTASK_TICK_OFFSET UNITYSDK_OFFSET(0xFBDEC50)
#define RPG_GAMECORE_PLAYSERIALBELLSTASK_DOPLAYSERIALBELLS_OFFSET UNITYSDK_OFFSET(0xFBDE9D0)
#define RPG_GAMECORE_PLAYSERIALBELLSTASK_SERIALBELLSCALLBACK_OFFSET UNITYSDK_OFFSET(0xFBDECB0)
#define RPG_GAMECORE_PLAYSERIALBELLSTASK_ONSTOPSERIALBELLS_OFFSET UNITYSDK_OFFSET(0xFBDF550)
#define RPG_GAMECORE_PLAYSERIALBELLSTASK_ONFINISH_OFFSET UNITYSDK_OFFSET(0xFBDF110)
#define RPG_GAMECORE_PLAYSERIALBELLSTASK_TRIGGEREFFECT_OFFSET UNITYSDK_OFFSET(0xFBDF280)

namespace RPG::GameCore {
namespace offsets {
struct PlaySerialBellsTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60674u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SerialBellController = 0x18u;
    static constexpr ::std::size_t kField_m_TaskContext = 0x20u;
    static constexpr ::std::size_t kField_m_ConfigRef = 0x28u;
    static constexpr ::std::size_t kField_m_FinishSequence = 0x30u;
    static constexpr ::std::size_t kField_m_MonoEffectManager = 0x38u;
    static constexpr ::std::size_t kField_m_AttachPoint = 0x40u;
    static constexpr ::std::size_t kField_m_PlayingEventID = 0x48u;
    static constexpr ::std::size_t kField_m_LoopCount = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBDE3F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBDE480u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xFBDE640u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xFBDEC00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFBDEC50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_m_DoPlaySerialBells = 0xFBDE9D0u;
    static constexpr ::std::uintptr_t kRva_m_SerialBellsCallback = 0xFBDECB0u;
    static constexpr ::std::uintptr_t kRva_m_OnStopSerialBells = 0xFBDF550u;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xFBDF110u;
    static constexpr ::std::uintptr_t kRva_m_TriggerEffect = 0xFBDF280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaySerialBellsTask_TypeDefinitionIndex = 60674u;
#pragma pack(push, 1)
class PlaySerialBellsTask : public ::GELIALJDFBL {
public:
    ::RPG::Client::MonoEffectSerialBellControl* m_SerialBellController; // 0x18
    ::RPG::GameCore::TaskContext* m_TaskContext; // 0x20
    ::RPG::GameCore::PlaySerialBells* m_ConfigRef; // 0x28
    ::KFELGAIGHAP* m_FinishSequence; // 0x30
    ::RPG::Client::MonoEffectManager* m_MonoEffectManager; // 0x38
    ::RPG::Client::AttachPointMapping* m_AttachPoint; // 0x40
    ::System::UInt32 m_PlayingEventID; // 0x48
    ::System::Int32 m_LoopCount; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlaySerialBells*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBDE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlaySerialBells* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSERIALBELLSTASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlaySerialBells*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSERIALBELLSTASK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBDE480u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSERIALBELLSTASK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSERIALBELLSTASK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xFBDE640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSERIALBELLSTASK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSERIALBELLSTASK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xFBDEC00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSERIALBELLSTASK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSERIALBELLSTASK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFBDEC50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSERIALBELLSTASK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSERIALBELLSTASK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_DoPlaySerialBells = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoPlaySerialBells { static constexpr ::std::uintptr_t rva = 0xFBDE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoPlaySerialBells"; using Fn = Fn_m_DoPlaySerialBells; };
    ::System::Void m_DoPlaySerialBells(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSERIALBELLSTASK_DOPLAYSERIALBELLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSERIALBELLSTASK_DOPLAYSERIALBELLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SerialBellsCallback = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_m_SerialBellsCallback { static constexpr ::std::uintptr_t rva = 0xFBDECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SerialBellsCallback"; using Fn = Fn_m_SerialBellsCallback; };
    ::System::Void m_SerialBellsCallback(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSERIALBELLSTASK_SERIALBELLSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSERIALBELLSTASK_SERIALBELLSCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnStopSerialBells = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStopSerialBells { static constexpr ::std::uintptr_t rva = 0xFBDF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStopSerialBells"; using Fn = Fn_m_OnStopSerialBells; };
    ::System::Void m_OnStopSerialBells(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSERIALBELLSTASK_ONSTOPSERIALBELLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSERIALBELLSTASK_ONSTOPSERIALBELLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xFBDF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSERIALBELLSTASK_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSERIALBELLSTASK_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerEffect = ::System::Void (*)(void*, ::RPG::GameCore::SerialBellsNoteConfig*, const ::MethodInfo*);
    struct Hook_m_TriggerEffect { static constexpr ::std::uintptr_t rva = 0xFBDF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerEffect"; using Fn = Fn_m_TriggerEffect; };
    ::System::Void m_TriggerEffect(::RPG::GameCore::SerialBellsNoteConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSERIALBELLSTASK_TRIGGEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SerialBellsNoteConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSERIALBELLSTASK_TRIGGEREFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaySerialBellsTask) == 0x50, "PlaySerialBellsTask size mismatch");
static_assert(offsetof(PlaySerialBellsTask, m_SerialBellController) == 0x18, "PlaySerialBellsTask.m_SerialBellController offset mismatch");
static_assert(offsetof(PlaySerialBellsTask, m_TaskContext) == 0x20, "PlaySerialBellsTask.m_TaskContext offset mismatch");
static_assert(offsetof(PlaySerialBellsTask, m_ConfigRef) == 0x28, "PlaySerialBellsTask.m_ConfigRef offset mismatch");
static_assert(offsetof(PlaySerialBellsTask, m_FinishSequence) == 0x30, "PlaySerialBellsTask.m_FinishSequence offset mismatch");
static_assert(offsetof(PlaySerialBellsTask, m_MonoEffectManager) == 0x38, "PlaySerialBellsTask.m_MonoEffectManager offset mismatch");
static_assert(offsetof(PlaySerialBellsTask, m_AttachPoint) == 0x40, "PlaySerialBellsTask.m_AttachPoint offset mismatch");
static_assert(offsetof(PlaySerialBellsTask, m_PlayingEventID) == 0x48, "PlaySerialBellsTask.m_PlayingEventID offset mismatch");
static_assert(offsetof(PlaySerialBellsTask, m_LoopCount) == 0x4C, "PlaySerialBellsTask.m_LoopCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
