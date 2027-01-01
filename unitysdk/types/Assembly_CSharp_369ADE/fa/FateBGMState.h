#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEBGMSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xE1DB7E0)
#define RPG_CLIENT_FATEBGMSTATE_INIT_OFFSET UNITYSDK_OFFSET(0xE1DB7F0)
#define RPG_CLIENT_FATEBGMSTATE_FORCEPLAYMENUBGM_OFFSET UNITYSDK_OFFSET(0xE1DB830)
#define RPG_CLIENT_FATEBGMSTATE_SETPLAYMENUBGM_OFFSET UNITYSDK_OFFSET(0xE1DBA10)
#define RPG_CLIENT_FATEBGMSTATE_STOPMENUBGM_OFFSET UNITYSDK_OFFSET(0xE1DBA70)
#define RPG_CLIENT_FATEBGMSTATE_PLAYBGM_OFFSET UNITYSDK_OFFSET(0xE1DB880)
#define RPG_CLIENT_FATEBGMSTATE_STOPBGM_OFFSET UNITYSDK_OFFSET(0xE1DBAC0)

namespace RPG::Client {
namespace offsets {
struct FateBGMState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66657u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BGMPlayingState = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1DB7E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE1DB7F0u;
    static constexpr ::std::uintptr_t kRva_ForcePlayMenuBGM = 0xE1DB830u;
    static constexpr ::std::uintptr_t kRva_SetPlayMenuBGM = 0xE1DBA10u;
    static constexpr ::std::uintptr_t kRva_StopMenuBGM = 0xE1DBA70u;
    static constexpr ::std::uintptr_t kRva_m_PlayBGM = 0xE1DB880u;
    static constexpr ::std::uintptr_t kRva_m_StopBGM = 0xE1DBAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateBGMState_TypeDefinitionIndex = 66657u;
#pragma pack(push, 1)
class FateBGMState : public ::Il2CppObject {
public:
    ::System::Boolean m_BGMPlayingState; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1DB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBGMSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBGMSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE1DB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBGMSTATE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBGMSTATE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForcePlayMenuBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForcePlayMenuBGM { static constexpr ::std::uintptr_t rva = 0xE1DB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForcePlayMenuBGM"; using Fn = Fn_ForcePlayMenuBGM; };
    ::System::Void ForcePlayMenuBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBGMSTATE_FORCEPLAYMENUBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBGMSTATE_FORCEPLAYMENUBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPlayMenuBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPlayMenuBGM { static constexpr ::std::uintptr_t rva = 0xE1DBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayMenuBGM"; using Fn = Fn_SetPlayMenuBGM; };
    ::System::Void SetPlayMenuBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBGMSTATE_SETPLAYMENUBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBGMSTATE_SETPLAYMENUBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopMenuBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopMenuBGM { static constexpr ::std::uintptr_t rva = 0xE1DBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopMenuBGM"; using Fn = Fn_StopMenuBGM; };
    ::System::Void StopMenuBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBGMSTATE_STOPMENUBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBGMSTATE_STOPMENUBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayBGM { static constexpr ::std::uintptr_t rva = 0xE1DB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayBGM"; using Fn = Fn_m_PlayBGM; };
    ::System::Void m_PlayBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBGMSTATE_PLAYBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBGMSTATE_PLAYBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StopBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopBGM { static constexpr ::std::uintptr_t rva = 0xE1DBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopBGM"; using Fn = Fn_m_StopBGM; };
    ::System::Void m_StopBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBGMSTATE_STOPBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBGMSTATE_STOPBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateBGMState) == 0x18, "FateBGMState size mismatch");
static_assert(offsetof(FateBGMState, m_BGMPlayingState) == 0x10, "FateBGMState.m_BGMPlayingState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
