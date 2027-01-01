#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xDC3C250)
#define RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_INIT_OFFSET UNITYSDK_OFFSET(0xDC3C260)
#define RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_FORCEPLAYBGM_OFFSET UNITYSDK_OFFSET(0xDC3C2B0)
#define RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_PLAYBGM_OFFSET UNITYSDK_OFFSET(0xDC3C380)
#define RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_FORCESTOPBGM_OFFSET UNITYSDK_OFFSET(0xDC3C3E0)
#define RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_STOPBGM_OFFSET UNITYSDK_OFFSET(0xDC3C4C0)
#define RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_PLAYBGM_OFFSET_2 UNITYSDK_OFFSET(0xDC3C300)
#define RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_STOPBGM_OFFSET_2 UNITYSDK_OFFSET(0xDC3C430)
#define RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_GETAUDIOMANAGER_OFFSET UNITYSDK_OFFSET(0xDC3C510)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakBGMUIState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65777u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsBGMPlayingState = 0x10u;
    static constexpr ::std::size_t kField_m_PlayCounter = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC3C250u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDC3C260u;
    static constexpr ::std::uintptr_t kRva_ForcePlayBGM = 0xDC3C2B0u;
    static constexpr ::std::uintptr_t kRva_PlayBGM = 0xDC3C380u;
    static constexpr ::std::uintptr_t kRva_ForceStopBGM = 0xDC3C3E0u;
    static constexpr ::std::uintptr_t kRva_StopBGM = 0xDC3C4C0u;
    static constexpr ::std::uintptr_t kRva_m_PlayBGM = 0xDC3C300u;
    static constexpr ::std::uintptr_t kRva_m_StopBGM = 0xDC3C430u;
    static constexpr ::std::uintptr_t kRva_m_GetAudioManager = 0xDC3C510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakBGMUIState_TypeDefinitionIndex = 65777u;
#pragma pack(push, 1)
class ChallengePeakBGMUIState : public ::Il2CppObject {
public:
    ::System::Boolean m_IsBGMPlayingState; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 m_PlayCounter; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC3C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDC3C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForcePlayBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForcePlayBGM { static constexpr ::std::uintptr_t rva = 0xDC3C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForcePlayBGM"; using Fn = Fn_ForcePlayBGM; };
    ::System::Void ForcePlayBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_FORCEPLAYBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_FORCEPLAYBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayBGM { static constexpr ::std::uintptr_t rva = 0xDC3C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayBGM"; using Fn = Fn_PlayBGM; };
    ::System::Void PlayBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_PLAYBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_PLAYBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceStopBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceStopBGM { static constexpr ::std::uintptr_t rva = 0xDC3C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceStopBGM"; using Fn = Fn_ForceStopBGM; };
    ::System::Void ForceStopBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_FORCESTOPBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_FORCESTOPBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopBGM { static constexpr ::std::uintptr_t rva = 0xDC3C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopBGM"; using Fn = Fn_StopBGM; };
    ::System::Void StopBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_STOPBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_STOPBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayBGM { static constexpr ::std::uintptr_t rva = 0xDC3C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayBGM"; using Fn = Fn_m_PlayBGM; };
    ::System::Void m_PlayBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_PLAYBGM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_PLAYBGM_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StopBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopBGM { static constexpr ::std::uintptr_t rva = 0xDC3C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopBGM"; using Fn = Fn_m_StopBGM; };
    ::System::Void m_StopBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_STOPBGM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_STOPBGM_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAudioManager = ::RPG::Client::AdventureAudioManager* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAudioManager { static constexpr ::std::uintptr_t rva = 0xDC3C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAudioManager"; using Fn = Fn_m_GetAudioManager; };
    ::RPG::Client::AdventureAudioManager* m_GetAudioManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_GETAUDIOMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AdventureAudioManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKBGMUISTATE_GETAUDIOMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakBGMUIState) == 0x18, "ChallengePeakBGMUIState size mismatch");
static_assert(offsetof(ChallengePeakBGMUIState, m_IsBGMPlayingState) == 0x10, "ChallengePeakBGMUIState.m_IsBGMPlayingState offset mismatch");
static_assert(offsetof(ChallengePeakBGMUIState, m_PlayCounter) == 0x14, "ChallengePeakBGMUIState.m_PlayCounter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
