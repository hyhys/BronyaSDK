#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/le/LevelStateType.h"

#define HOCBJOJNLLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E64C610)
#define HOCBJOJNLLC_ENTER_OFFSET UNITYSDK_OFFSET(0x1E64C620)
#define HOCBJOJNLLC_FCKDPOPNLIB_OFFSET UNITYSDK_OFFSET(0x1E64C880)
#define HOCBJOJNLLC_EHIEIKKCEHJ_OFFSET UNITYSDK_OFFSET(0x1E64C8D0)
#define HOCBJOJNLLC_TICK_OFFSET UNITYSDK_OFFSET(0x1E64C920)
#define HOCBJOJNLLC_EXIT_OFFSET UNITYSDK_OFFSET(0x1E64C970)
#define HOCBJOJNLLC_FELDHBHNJGD_OFFSET UNITYSDK_OFFSET(0x1E64C9B0)
#define HOCBJOJNLLC_NIFHCDDMFBC_OFFSET UNITYSDK_OFFSET(0x1E64C790)
#define HOCBJOJNLLC_HGJKDCLBAHH_OFFSET UNITYSDK_OFFSET(0x1E64CAC0)
#define HOCBJOJNLLC_GET_STATESTARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1E64CB50)
#define HOCBJOJNLLC_SET_STATESTARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1E64CB60)
#define HOCBJOJNLLC_GET_DURATIONMS_OFFSET UNITYSDK_OFFSET(0x1E64CB70)
#define HOCBJOJNLLC_SET_DURATIONMS_OFFSET UNITYSDK_OFFSET(0x1E64CB80)
#define HOCBJOJNLLC_GET_CURSTATE_OFFSET UNITYSDK_OFFSET(0x1E64CB90)
#define HOCBJOJNLLC_SET_CURSTATE_OFFSET UNITYSDK_OFFSET(0x1E64CBA0)
#define HOCBJOJNLLC_GET_NEEDBROADCASTLEVELSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x1E64CBB0)
#define HOCBJOJNLLC_SET_NEEDBROADCASTLEVELSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x1E64CBC0)

namespace offsets {
struct HOCBJOJNLLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38929u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurState_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NeedBroadcastLevelStateChange_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DurationMs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StateStartTimeStamp_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E64C610u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x1E64C620u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_FCKDPOPNLIB = 0x1E64C880u;
    static constexpr int kSlot_FCKDPOPNLIB = 7;
    static constexpr ::std::uintptr_t kRva_EHIEIKKCEHJ = 0x1E64C8D0u;
    static constexpr int kSlot_EHIEIKKCEHJ = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1E64C920u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_Exit = 0x1E64C970u;
    static constexpr int kSlot_Exit = 10;
    static constexpr ::std::uintptr_t kRva_FELDHBHNJGD = 0x1E64C9B0u;
    static constexpr ::std::uintptr_t kRva_NIFHCDDMFBC = 0x1E64C790u;
    static constexpr ::std::uintptr_t kRva_HGJKDCLBAHH = 0x1E64CAC0u;
    static constexpr ::std::uintptr_t kRva_get_StateStartTimeStamp = 0x1E64CB50u;
    static constexpr ::std::uintptr_t kRva_set_StateStartTimeStamp = 0x1E64CB60u;
    static constexpr ::std::uintptr_t kRva_get_DurationMs = 0x1E64CB70u;
    static constexpr ::std::uintptr_t kRva_set_DurationMs = 0x1E64CB80u;
    static constexpr ::std::uintptr_t kRva_get_CurState = 0x1E64CB90u;
    static constexpr ::std::uintptr_t kRva_set_CurState = 0x1E64CBA0u;
    static constexpr ::std::uintptr_t kRva_get_NeedBroadcastLevelStateChange = 0x1E64CBB0u;
    static constexpr ::std::uintptr_t kRva_set_NeedBroadcastLevelStateChange = 0x1E64CBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOCBJOJNLLC_TypeDefinitionIndex = 38929u;
#pragma pack(push, 1)
class HOCBJOJNLLC : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType m_CurState_k_u_BackingField; // 0x10
    ::System::Boolean m_NeedBroadcastLevelStateChange_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt64 m_DurationMs_k_u_BackingField; // 0x18
    ::System::UInt64 m_StateStartTimeStamp_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E64C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x1E64C620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::NFAHODNHEKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FCKDPOPNLIB = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_FCKDPOPNLIB { static constexpr ::std::uintptr_t rva = 0x1E64C880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FCKDPOPNLIB"; using Fn = Fn_FCKDPOPNLIB; };
    ::System::Void FCKDPOPNLIB(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_FCKDPOPNLIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_FCKDPOPNLIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FCKDPOPNLIB(::NFAHODNHEKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_EHIEIKKCEHJ = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_EHIEIKKCEHJ { static constexpr ::std::uintptr_t rva = 0x1E64C8D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EHIEIKKCEHJ"; using Fn = Fn_EHIEIKKCEHJ; };
    ::System::Void EHIEIKKCEHJ(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_EHIEIKKCEHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_EHIEIKKCEHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EHIEIKKCEHJ(::NFAHODNHEKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1E64C920u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::NFAHODNHEKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x1E64C970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FELDHBHNJGD = ::System::Boolean (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_FELDHBHNJGD { static constexpr ::std::uintptr_t rva = 0x1E64C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FELDHBHNJGD"; using Fn = Fn_FELDHBHNJGD; };
    ::System::Boolean FELDHBHNJGD(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_FELDHBHNJGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_FELDHBHNJGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIFHCDDMFBC = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_NIFHCDDMFBC { static constexpr ::std::uintptr_t rva = 0x1E64C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFHCDDMFBC"; using Fn = Fn_NIFHCDDMFBC; };
    ::System::Void NIFHCDDMFBC(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_NIFHCDDMFBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_NIFHCDDMFBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGJKDCLBAHH = ::System::Void (*)(void*, ::NFAHODNHEKK*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HGJKDCLBAHH { static constexpr ::std::uintptr_t rva = 0x1E64CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGJKDCLBAHH"; using Fn = Fn_HGJKDCLBAHH; };
    ::System::Void HGJKDCLBAHH(::NFAHODNHEKK* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_HGJKDCLBAHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_HGJKDCLBAHH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StateStartTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateStartTimeStamp { static constexpr ::std::uintptr_t rva = 0x1E64CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateStartTimeStamp"; using Fn = Fn_get_StateStartTimeStamp; };
    ::System::UInt64 get_StateStartTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_GET_STATESTARTTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_GET_STATESTARTTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateStartTimeStamp = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_StateStartTimeStamp { static constexpr ::std::uintptr_t rva = 0x1E64CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateStartTimeStamp"; using Fn = Fn_set_StateStartTimeStamp; };
    ::System::Void set_StateStartTimeStamp(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_SET_STATESTARTTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_SET_STATESTARTTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DurationMs = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DurationMs { static constexpr ::std::uintptr_t rva = 0x1E64CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DurationMs"; using Fn = Fn_get_DurationMs; };
    ::System::UInt64 get_DurationMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_GET_DURATIONMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_GET_DURATIONMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DurationMs = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_DurationMs { static constexpr ::std::uintptr_t rva = 0x1E64CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DurationMs"; using Fn = Fn_set_DurationMs; };
    ::System::Void set_DurationMs(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_SET_DURATIONMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_SET_DURATIONMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurState = ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurState { static constexpr ::std::uintptr_t rva = 0x1E64CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurState"; using Fn = Fn_get_CurState; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType get_CurState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_GET_CURSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_GET_CURSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurState = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType, const ::MethodInfo*);
    struct Hook_set_CurState { static constexpr ::std::uintptr_t rva = 0x1E64CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurState"; using Fn = Fn_set_CurState; };
    ::System::Void set_CurState(::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_SET_CURSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_SET_CURSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedBroadcastLevelStateChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedBroadcastLevelStateChange { static constexpr ::std::uintptr_t rva = 0x1E64CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedBroadcastLevelStateChange"; using Fn = Fn_get_NeedBroadcastLevelStateChange; };
    ::System::Boolean get_NeedBroadcastLevelStateChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_GET_NEEDBROADCASTLEVELSTATECHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_GET_NEEDBROADCASTLEVELSTATECHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedBroadcastLevelStateChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedBroadcastLevelStateChange { static constexpr ::std::uintptr_t rva = 0x1E64CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedBroadcastLevelStateChange"; using Fn = Fn_set_NeedBroadcastLevelStateChange; };
    ::System::Void set_NeedBroadcastLevelStateChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCBJOJNLLC_SET_NEEDBROADCASTLEVELSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCBJOJNLLC_SET_NEEDBROADCASTLEVELSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOCBJOJNLLC) == 0x28, "HOCBJOJNLLC size mismatch");
static_assert(offsetof(HOCBJOJNLLC, m_CurState_k_u_BackingField) == 0x10, "HOCBJOJNLLC.m_CurState_k_u_BackingField offset mismatch");
static_assert(offsetof(HOCBJOJNLLC, m_NeedBroadcastLevelStateChange_k_u_BackingField) == 0x14, "HOCBJOJNLLC.m_NeedBroadcastLevelStateChange_k_u_BackingField offset mismatch");
static_assert(offsetof(HOCBJOJNLLC, m_DurationMs_k_u_BackingField) == 0x18, "HOCBJOJNLLC.m_DurationMs_k_u_BackingField offset mismatch");
static_assert(offsetof(HOCBJOJNLLC, m_StateStartTimeStamp_k_u_BackingField) == 0x20, "HOCBJOJNLLC.m_StateStartTimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
