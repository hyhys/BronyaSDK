#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF6944B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_SETONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF6944C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_FINISH_OFFSET UNITYSDK_OFFSET(0xF694510)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_GET_NEXTBOSSWAVE_OFFSET UNITYSDK_OFFSET(0xF694570)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_SET_NEXTBOSSWAVE_OFFSET UNITYSDK_OFFSET(0xF694580)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_GET_ISPLAY_OFFSET UNITYSDK_OFFSET(0xF694590)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_SET_ISPLAY_OFFSET UNITYSDK_OFFSET(0xF6945A0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersGamePlaySwitchBossPerformanceMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83697u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnComplete = 0x10u;
    static constexpr ::std::size_t kField_m_IsPlay_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NextBossWave_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6944B0u;
    static constexpr ::std::uintptr_t kRva_SetOnComplete = 0xF6944C0u;
    static constexpr ::std::uintptr_t kRva_Finish = 0xF694510u;
    static constexpr ::std::uintptr_t kRva_get_NextBossWave = 0xF694570u;
    static constexpr ::std::uintptr_t kRva_set_NextBossWave = 0xF694580u;
    static constexpr ::std::uintptr_t kRva_get_IsPlay = 0xF694590u;
    static constexpr ::std::uintptr_t kRva_set_IsPlay = 0xF6945A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersGamePlaySwitchBossPerformanceMessage_TypeDefinitionIndex = 83697u;
#pragma pack(push, 1)
class TeamTowersGamePlaySwitchBossPerformanceMessage : public ::Il2CppObject {
public:
    ::System::Action* m_OnComplete; // 0x10
    ::System::Boolean m_IsPlay_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 m_NextBossWave_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6944B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOnComplete = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetOnComplete { static constexpr ::std::uintptr_t rva = 0xF6944C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnComplete"; using Fn = Fn_SetOnComplete; };
    ::System::Void SetOnComplete(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_SETONCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_SETONCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xF694510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextBossWave = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextBossWave { static constexpr ::std::uintptr_t rva = 0xF694570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextBossWave"; using Fn = Fn_get_NextBossWave; };
    ::System::Int32 get_NextBossWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_GET_NEXTBOSSWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_GET_NEXTBOSSWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextBossWave = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NextBossWave { static constexpr ::std::uintptr_t rva = 0xF694580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextBossWave"; using Fn = Fn_set_NextBossWave; };
    ::System::Void set_NextBossWave(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_SET_NEXTBOSSWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_SET_NEXTBOSSWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlay { static constexpr ::std::uintptr_t rva = 0xF694590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlay"; using Fn = Fn_get_IsPlay; };
    ::System::Boolean get_IsPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_GET_ISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_GET_ISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlay { static constexpr ::std::uintptr_t rva = 0xF6945A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlay"; using Fn = Fn_set_IsPlay; };
    ::System::Void set_IsPlay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_SET_ISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYSWITCHBOSSPERFORMANCEMESSAGE_SET_ISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersGamePlaySwitchBossPerformanceMessage) == 0x20, "TeamTowersGamePlaySwitchBossPerformanceMessage size mismatch");
static_assert(offsetof(TeamTowersGamePlaySwitchBossPerformanceMessage, m_OnComplete) == 0x10, "TeamTowersGamePlaySwitchBossPerformanceMessage.m_OnComplete offset mismatch");
static_assert(offsetof(TeamTowersGamePlaySwitchBossPerformanceMessage, m_IsPlay_k_u_BackingField) == 0x18, "TeamTowersGamePlaySwitchBossPerformanceMessage.m_IsPlay_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersGamePlaySwitchBossPerformanceMessage, m_NextBossWave_k_u_BackingField) == 0x1C, "TeamTowersGamePlaySwitchBossPerformanceMessage.m_NextBossWave_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
