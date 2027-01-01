#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LockSource.h"

#define RPG_CLIENT_PLAYVIDEOQTEENVIRONMENTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF031510)
#define RPG_CLIENT_PLAYVIDEOQTEENVIRONMENTCONTROLLER_ENTER_OFFSET UNITYSDK_OFFSET(0xF031530)
#define RPG_CLIENT_PLAYVIDEOQTEENVIRONMENTCONTROLLER_BEGINPLAYBACK_OFFSET UNITYSDK_OFFSET(0xF031730)
#define RPG_CLIENT_PLAYVIDEOQTEENVIRONMENTCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF031940)

namespace RPG::Client {
namespace offsets {
struct PlayVideoQTEEnvironmentController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76163u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LockSource = 0x10u;
    static constexpr ::std::size_t kField_m_PlaybackStarted = 0x14u;
    static constexpr ::std::size_t kField_m_MuteBGMWithFadeOut = 0x15u;
    static constexpr ::std::size_t kField_m_BgmMuted = 0x16u;
    static constexpr ::std::size_t kField_m_Entered = 0x17u;
    static constexpr ::std::size_t kField_m_VideoID = 0x18u;
    static constexpr ::std::size_t kField_m_Disposed = 0x1Cu;
    static constexpr ::std::size_t kField_m_MuteBGM = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF031510u;
    static constexpr ::std::uintptr_t kRva_Enter = 0xF031530u;
    static constexpr ::std::uintptr_t kRva_BeginPlayback = 0xF031730u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF031940u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayVideoQTEEnvironmentController_TypeDefinitionIndex = 76163u;
#pragma pack(push, 1)
class PlayVideoQTEEnvironmentController : public ::Il2CppObject {
public:
    ::RPG::Client::LockSource m_LockSource; // 0x10
    ::System::Boolean m_PlaybackStarted; // 0x14
    ::System::Boolean m_MuteBGMWithFadeOut; // 0x15
    ::System::Boolean m_BgmMuted; // 0x16
    ::System::Boolean m_Entered; // 0x17
    ::System::UInt32 m_VideoID; // 0x18
    ::System::Boolean m_Disposed; // 0x1C
    ::System::Boolean m_MuteBGM; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF031510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEENVIRONMENTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEENVIRONMENTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xF031530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEENVIRONMENTCONTROLLER_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEENVIRONMENTCONTROLLER_ENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginPlayback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginPlayback { static constexpr ::std::uintptr_t rva = 0xF031730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginPlayback"; using Fn = Fn_BeginPlayback; };
    ::System::Void BeginPlayback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEENVIRONMENTCONTROLLER_BEGINPLAYBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEENVIRONMENTCONTROLLER_BEGINPLAYBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF031940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEENVIRONMENTCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEENVIRONMENTCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayVideoQTEEnvironmentController) == 0x20, "PlayVideoQTEEnvironmentController size mismatch");
static_assert(offsetof(PlayVideoQTEEnvironmentController, m_LockSource) == 0x10, "PlayVideoQTEEnvironmentController.m_LockSource offset mismatch");
static_assert(offsetof(PlayVideoQTEEnvironmentController, m_PlaybackStarted) == 0x14, "PlayVideoQTEEnvironmentController.m_PlaybackStarted offset mismatch");
static_assert(offsetof(PlayVideoQTEEnvironmentController, m_MuteBGMWithFadeOut) == 0x15, "PlayVideoQTEEnvironmentController.m_MuteBGMWithFadeOut offset mismatch");
static_assert(offsetof(PlayVideoQTEEnvironmentController, m_BgmMuted) == 0x16, "PlayVideoQTEEnvironmentController.m_BgmMuted offset mismatch");
static_assert(offsetof(PlayVideoQTEEnvironmentController, m_Entered) == 0x17, "PlayVideoQTEEnvironmentController.m_Entered offset mismatch");
static_assert(offsetof(PlayVideoQTEEnvironmentController, m_VideoID) == 0x18, "PlayVideoQTEEnvironmentController.m_VideoID offset mismatch");
static_assert(offsetof(PlayVideoQTEEnvironmentController, m_Disposed) == 0x1C, "PlayVideoQTEEnvironmentController.m_Disposed offset mismatch");
static_assert(offsetof(PlayVideoQTEEnvironmentController, m_MuteBGM) == 0x1D, "PlayVideoQTEEnvironmentController.m_MuteBGM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
