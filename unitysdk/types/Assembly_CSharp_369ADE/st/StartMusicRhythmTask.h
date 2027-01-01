#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StartMusicRhythmTask__Phase.h"

#define RPG_GAMECORE_STARTMUSICRHYTHMTASK_CTOR_OFFSET UNITYSDK_OFFSET(0xFC31740)
#define RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xFC318B0)
#define RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xFC31D40)
#define RPG_GAMECORE_STARTMUSICRHYTHMTASK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFC31D90)
#define RPG_GAMECORE_STARTMUSICRHYTHMTASK_TICK_OFFSET UNITYSDK_OFFSET(0xFC32090)
#define RPG_GAMECORE_STARTMUSICRHYTHMTASK_SHOWMAINPAGE_OFFSET UNITYSDK_OFFSET(0xFC32450)
#define RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONPUZZLEEVENT_OFFSET UNITYSDK_OFFSET(0xFC32780)
#define RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONMUSICREADYPAGECLOSE_OFFSET UNITYSDK_OFFSET(0xFC32920)
#define RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONMAINPAGEENTER_OFFSET UNITYSDK_OFFSET(0xFC32980)
#define RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONCHOOSELEVELPAGEEXIT_OFFSET UNITYSDK_OFFSET(0xFC31C60)

namespace RPG::GameCore {
namespace offsets {
struct StartMusicRhythmTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55580u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FormalFlow = 0x18u;
    static constexpr ::std::size_t kField_m_Context = 0x20u;
    static constexpr ::std::size_t kField_m_Config = 0x28u;
    static constexpr ::std::size_t kField_m_TutorialFlow = 0x30u;
    static constexpr ::std::size_t kField_m_OnShowUi = 0x38u;
    static constexpr ::std::size_t kField_m_MusicBoard = 0x40u;
    static constexpr ::std::size_t kField_m_MainPage = 0x48u;
    static constexpr ::std::size_t kField_m_TransitionDuration = 0x50u;
    static constexpr ::std::size_t kField_m_AddListener = 0x54u;
    static constexpr ::std::size_t kField_m_Phase = 0x58u;
    static constexpr ::std::size_t kField_m_TransitionTimer = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC31740u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xFC318B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xFC31D40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFC31D90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFC32090u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ShowMainPage = 0xFC32450u;
    static constexpr ::std::uintptr_t kRva_OnPuzzleEvent = 0xFC32780u;
    static constexpr ::std::uintptr_t kRva_m_OnMusicReadyPageClose = 0xFC32920u;
    static constexpr ::std::uintptr_t kRva_m_OnMainPageEnter = 0xFC32980u;
    static constexpr ::std::uintptr_t kRva_m_OnChooseLevelPageExit = 0xFC31C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StartMusicRhythmTask_TypeDefinitionIndex = 55580u;
#pragma pack(push, 1)
class StartMusicRhythmTask : public ::GELIALJDFBL {
public:
    using Phase = ::RPG::GameCore::StartMusicRhythmTask__Phase;
    ::KFELGAIGHAP* m_FormalFlow; // 0x18
    ::RPG::GameCore::TaskContext* m_Context; // 0x20
    ::RPG::GameCore::StartMusicRhythm* m_Config; // 0x28
    ::KFELGAIGHAP* m_TutorialFlow; // 0x30
    ::KFELGAIGHAP* m_OnShowUi; // 0x38
    ::RPG::Client::MusicRhythmBoard* m_MusicBoard; // 0x40
    ::RPG::Client::LuaUIController* m_MainPage; // 0x48
    ::System::Single m_TransitionDuration; // 0x50
    ::System::Boolean m_AddListener; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::GameCore::StartMusicRhythmTask__Phase m_Phase; // 0x58
    ::System::Single m_TransitionTimer; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartMusicRhythm*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC31740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StartMusicRhythm* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMUSICRHYTHMTASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartMusicRhythm*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMUSICRHYTHMTASK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xFC318B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xFC31D40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFC31D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMUSICRHYTHMTASK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMUSICRHYTHMTASK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFC32090u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMUSICRHYTHMTASK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMUSICRHYTHMTASK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ShowMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowMainPage { static constexpr ::std::uintptr_t rva = 0xFC32450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMainPage"; using Fn = Fn_ShowMainPage; };
    ::System::Void ShowMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMUSICRHYTHMTASK_SHOWMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMUSICRHYTHMTASK_SHOWMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPuzzleEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_OnPuzzleEvent { static constexpr ::std::uintptr_t rva = 0xFC32780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPuzzleEvent"; using Fn = Fn_OnPuzzleEvent; };
    ::System::Void OnPuzzleEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONPUZZLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONPUZZLEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMusicReadyPageClose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMusicReadyPageClose { static constexpr ::std::uintptr_t rva = 0xFC32920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMusicReadyPageClose"; using Fn = Fn_m_OnMusicReadyPageClose; };
    ::System::Void m_OnMusicReadyPageClose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONMUSICREADYPAGECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONMUSICREADYPAGECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMainPageEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMainPageEnter { static constexpr ::std::uintptr_t rva = 0xFC32980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMainPageEnter"; using Fn = Fn_m_OnMainPageEnter; };
    ::System::Void m_OnMainPageEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONMAINPAGEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONMAINPAGEENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnChooseLevelPageExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnChooseLevelPageExit { static constexpr ::std::uintptr_t rva = 0xFC31C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChooseLevelPageExit"; using Fn = Fn_m_OnChooseLevelPageExit; };
    ::System::Void m_OnChooseLevelPageExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONCHOOSELEVELPAGEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMUSICRHYTHMTASK_ONCHOOSELEVELPAGEEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StartMusicRhythmTask) == 0x60, "StartMusicRhythmTask size mismatch");
static_assert(offsetof(StartMusicRhythmTask, m_FormalFlow) == 0x18, "StartMusicRhythmTask.m_FormalFlow offset mismatch");
static_assert(offsetof(StartMusicRhythmTask, m_Context) == 0x20, "StartMusicRhythmTask.m_Context offset mismatch");
static_assert(offsetof(StartMusicRhythmTask, m_Config) == 0x28, "StartMusicRhythmTask.m_Config offset mismatch");
static_assert(offsetof(StartMusicRhythmTask, m_TutorialFlow) == 0x30, "StartMusicRhythmTask.m_TutorialFlow offset mismatch");
static_assert(offsetof(StartMusicRhythmTask, m_OnShowUi) == 0x38, "StartMusicRhythmTask.m_OnShowUi offset mismatch");
static_assert(offsetof(StartMusicRhythmTask, m_MusicBoard) == 0x40, "StartMusicRhythmTask.m_MusicBoard offset mismatch");
static_assert(offsetof(StartMusicRhythmTask, m_MainPage) == 0x48, "StartMusicRhythmTask.m_MainPage offset mismatch");
static_assert(offsetof(StartMusicRhythmTask, m_TransitionDuration) == 0x50, "StartMusicRhythmTask.m_TransitionDuration offset mismatch");
static_assert(offsetof(StartMusicRhythmTask, m_AddListener) == 0x54, "StartMusicRhythmTask.m_AddListener offset mismatch");
static_assert(offsetof(StartMusicRhythmTask, m_Phase) == 0x58, "StartMusicRhythmTask.m_Phase offset mismatch");
static_assert(offsetof(StartMusicRhythmTask, m_TransitionTimer) == 0x5C, "StartMusicRhythmTask.m_TransitionTimer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
