#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceMonoView.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F2650)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MANUALSTART_OFFSET UNITYSDK_OFFSET(0xE7F1DD0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xE7F1F40)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MANUALSTOP_OFFSET UNITYSDK_OFFSET(0xE7F2310)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_TICKCAMERALIST_OFFSET UNITYSDK_OFFSET(0xE7F1FE0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_TRIGGERSTARTCAMERAEVENT_OFFSET UNITYSDK_OFFSET(0xE7F24E0)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceCameraMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82461u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartCameraInfos = 0x40u;
    static constexpr ::std::size_t kField_OnStartFinish = 0x48u;
    static constexpr ::std::size_t kField_m_curCameraTime = 0x50u;
    static constexpr ::std::size_t kField_m_curInfo = 0x58u;
    static constexpr ::std::size_t kField_TriggerStart = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F2650u;
    static constexpr ::std::uintptr_t kRva_ManualStart = 0xE7F1DD0u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xE7F1F40u;
    static constexpr ::std::uintptr_t kRva_ManualStop = 0xE7F2310u;
    static constexpr ::std::uintptr_t kRva_TickCameraList = 0xE7F1FE0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerStartCameraEvent = 0xE7F24E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCameraMonoView_TypeDefinitionIndex = 82461u;
#pragma pack(push, 1)
class CakeRaceCameraMonoView : public ::RPG::Client::LittleGame::CakeRace::CakeRaceMonoView {
public:
    using MoveCameraInfo = ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraMonoView__MoveCameraInfo;
    ::Il2CppList<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraMonoView__MoveCameraInfo*>* StartCameraInfos; // 0x40
    ::System::Action* OnStartFinish; // 0x48
    ::System::Single m_curCameraTime; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraMonoView__MoveCameraInfo* m_curInfo; // 0x58
    ::System::Boolean TriggerStart; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualStart { static constexpr ::std::uintptr_t rva = 0xE7F1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualStart"; using Fn = Fn_ManualStart; };
    ::System::Void ManualStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MANUALSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MANUALSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xE7F1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MANUALUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ManualStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualStop { static constexpr ::std::uintptr_t rva = 0xE7F2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualStop"; using Fn = Fn_ManualStop; };
    ::System::Void ManualStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MANUALSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MANUALSTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickCameraList = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraMonoView__MoveCameraInfo*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickCameraList { static constexpr ::std::uintptr_t rva = 0xE7F1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickCameraList"; using Fn = Fn_TickCameraList; };
    ::System::Boolean TickCameraList(::Il2CppList<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraMonoView__MoveCameraInfo*>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_TICKCAMERALIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraMonoView__MoveCameraInfo*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_TICKCAMERALIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TriggerStartCameraEvent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_TriggerStartCameraEvent { static constexpr ::std::uintptr_t rva = 0xE7F24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerStartCameraEvent"; using Fn = Fn_m_TriggerStartCameraEvent; };
    ::System::Void m_TriggerStartCameraEvent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_TRIGGERSTARTCAMERAEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_TRIGGERSTARTCAMERAEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCameraMonoView) == 0x68, "CakeRaceCameraMonoView size mismatch");
static_assert(offsetof(CakeRaceCameraMonoView, StartCameraInfos) == 0x40, "CakeRaceCameraMonoView.StartCameraInfos offset mismatch");
static_assert(offsetof(CakeRaceCameraMonoView, OnStartFinish) == 0x48, "CakeRaceCameraMonoView.OnStartFinish offset mismatch");
static_assert(offsetof(CakeRaceCameraMonoView, m_curCameraTime) == 0x50, "CakeRaceCameraMonoView.m_curCameraTime offset mismatch");
static_assert(offsetof(CakeRaceCameraMonoView, m_curInfo) == 0x58, "CakeRaceCameraMonoView.m_curInfo offset mismatch");
static_assert(offsetof(CakeRaceCameraMonoView, TriggerStart) == 0x60, "CakeRaceCameraMonoView.TriggerStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
