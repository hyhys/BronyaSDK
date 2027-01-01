#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinKeywordEventType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBHPNKKKAAL.h"

#define EDAACJOHDHH_FMOPPGBGABF_CTOR_OFFSET UNITYSDK_OFFSET(0x15241F30)
#define EDAACJOHDHH_FMOPPGBGABF_FAIGMHLIEJC_OFFSET UNITYSDK_OFFSET(0x15241B80)
#define EDAACJOHDHH_FMOPPGBGABF_GET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0x15241B90)
#define EDAACJOHDHH_FMOPPGBGABF_SET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0x15241BA0)
#define EDAACJOHDHH_FMOPPGBGABF_AGFNHKJAMAO_OFFSET UNITYSDK_OFFSET(0x15241BB0)
#define EDAACJOHDHH_FMOPPGBGABF_CCIENMEIBMJ_OFFSET UNITYSDK_OFFSET(0x15241CE0)
#define EDAACJOHDHH_FMOPPGBGABF_FFOKCGNFLJD_OFFSET UNITYSDK_OFFSET(0x15241D40)
#define EDAACJOHDHH_FMOPPGBGABF_EFEICJGGOKA_OFFSET UNITYSDK_OFFSET(0x15241DC0)
#define EDAACJOHDHH_FMOPPGBGABF_GDIMLJDEDKH_OFFSET UNITYSDK_OFFSET(0x15241E40)
#define EDAACJOHDHH_FMOPPGBGABF_AMFNFMKJMOP_OFFSET UNITYSDK_OFFSET(0x15241EC0)
#define EDAACJOHDHH_FMOPPGBGABF_MCOJDLAKCOI_OFFSET UNITYSDK_OFFSET(0x15241C10)

namespace offsets {
struct EDAACJOHDHH__FMOPPGBGABF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58319u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EventMask_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15241F30u;
    static constexpr ::std::uintptr_t kRva_FAIGMHLIEJC = 0x15241B80u;
    static constexpr int kSlot_FAIGMHLIEJC = 5;
    static constexpr ::std::uintptr_t kRva_get_EventMask = 0x15241B90u;
    static constexpr int kSlot_get_EventMask = 6;
    static constexpr ::std::uintptr_t kRva_set_EventMask = 0x15241BA0u;
    static constexpr int kSlot_set_EventMask = 7;
    static constexpr ::std::uintptr_t kRva_AGFNHKJAMAO = 0x15241BB0u;
    static constexpr int kSlot_AGFNHKJAMAO = 4;
    static constexpr ::std::uintptr_t kRva_CCIENMEIBMJ = 0x15241CE0u;
    static constexpr int kSlot_CCIENMEIBMJ = 8;
    static constexpr ::std::uintptr_t kRva_FFOKCGNFLJD = 0x15241D40u;
    static constexpr int kSlot_FFOKCGNFLJD = 9;
    static constexpr ::std::uintptr_t kRva_EFEICJGGOKA = 0x15241DC0u;
    static constexpr int kSlot_EFEICJGGOKA = 10;
    static constexpr ::std::uintptr_t kRva_GDIMLJDEDKH = 0x15241E40u;
    static constexpr int kSlot_GDIMLJDEDKH = 11;
    static constexpr ::std::uintptr_t kRva_AMFNFMKJMOP = 0x15241EC0u;
    static constexpr int kSlot_AMFNFMKJMOP = 12;
    static constexpr ::std::uintptr_t kRva_MCOJDLAKCOI = 0x15241C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDAACJOHDHH__FMOPPGBGABF_TypeDefinitionIndex = 58319u;
#pragma pack(push, 1)
class EDAACJOHDHH__FMOPPGBGABF : public ::Il2CppObject {
public:
    ::RPG::GameCore::FateRinKeywordEventType m_EventMask_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15241F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAACJOHDHH_FMOPPGBGABF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAACJOHDHH_FMOPPGBGABF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAIGMHLIEJC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FAIGMHLIEJC { static constexpr ::std::uintptr_t rva = 0x15241B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FAIGMHLIEJC"; using Fn = Fn_FAIGMHLIEJC; };
    ::System::UInt32 FAIGMHLIEJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAACJOHDHH_FMOPPGBGABF_FAIGMHLIEJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAACJOHDHH_FMOPPGBGABF_FAIGMHLIEJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_FAIGMHLIEJC() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_EventMask = ::RPG::GameCore::FateRinKeywordEventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventMask { static constexpr ::std::uintptr_t rva = 0x15241B90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_EventMask"; using Fn = Fn_get_EventMask; };
    ::RPG::GameCore::FateRinKeywordEventType get_EventMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAACJOHDHH_FMOPPGBGABF_GET_EVENTMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinKeywordEventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAACJOHDHH_FMOPPGBGABF_GET_EVENTMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FateRinKeywordEventType CallVirtual_get_EventMask() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FateRinKeywordEventType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_EventMask = ::System::Void (*)(void*, ::RPG::GameCore::FateRinKeywordEventType, const ::MethodInfo*);
    struct Hook_set_EventMask { static constexpr ::std::uintptr_t rva = 0x15241BA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_EventMask"; using Fn = Fn_set_EventMask; };
    ::System::Void set_EventMask(::RPG::GameCore::FateRinKeywordEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAACJOHDHH_FMOPPGBGABF_SET_EVENTMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinKeywordEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAACJOHDHH_FMOPPGBGABF_SET_EVENTMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EventMask(::RPG::GameCore::FateRinKeywordEventType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AGFNHKJAMAO = ::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_AGFNHKJAMAO { static constexpr ::std::uintptr_t rva = 0x15241BB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AGFNHKJAMAO"; using Fn = Fn_AGFNHKJAMAO; };
    ::System::Void AGFNHKJAMAO(::KBHPNKKKAAL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAACJOHDHH_FMOPPGBGABF_AGFNHKJAMAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAACJOHDHH_FMOPPGBGABF_AGFNHKJAMAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AGFNHKJAMAO(::KBHPNKKKAAL a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CCIENMEIBMJ = ::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_CCIENMEIBMJ { static constexpr ::std::uintptr_t rva = 0x15241CE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CCIENMEIBMJ"; using Fn = Fn_CCIENMEIBMJ; };
    ::System::Void CCIENMEIBMJ(::KBHPNKKKAAL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAACJOHDHH_FMOPPGBGABF_CCIENMEIBMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAACJOHDHH_FMOPPGBGABF_CCIENMEIBMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CCIENMEIBMJ(::KBHPNKKKAAL a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FFOKCGNFLJD = ::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_FFOKCGNFLJD { static constexpr ::std::uintptr_t rva = 0x15241D40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FFOKCGNFLJD"; using Fn = Fn_FFOKCGNFLJD; };
    ::System::Void FFOKCGNFLJD(::KBHPNKKKAAL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAACJOHDHH_FMOPPGBGABF_FFOKCGNFLJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAACJOHDHH_FMOPPGBGABF_FFOKCGNFLJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFOKCGNFLJD(::KBHPNKKKAAL a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_EFEICJGGOKA = ::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_EFEICJGGOKA { static constexpr ::std::uintptr_t rva = 0x15241DC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EFEICJGGOKA"; using Fn = Fn_EFEICJGGOKA; };
    ::System::Void EFEICJGGOKA(::KBHPNKKKAAL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAACJOHDHH_FMOPPGBGABF_EFEICJGGOKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAACJOHDHH_FMOPPGBGABF_EFEICJGGOKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EFEICJGGOKA(::KBHPNKKKAAL a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GDIMLJDEDKH = ::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_GDIMLJDEDKH { static constexpr ::std::uintptr_t rva = 0x15241E40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GDIMLJDEDKH"; using Fn = Fn_GDIMLJDEDKH; };
    ::System::Void GDIMLJDEDKH(::KBHPNKKKAAL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAACJOHDHH_FMOPPGBGABF_GDIMLJDEDKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAACJOHDHH_FMOPPGBGABF_GDIMLJDEDKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GDIMLJDEDKH(::KBHPNKKKAAL a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_AMFNFMKJMOP = ::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_AMFNFMKJMOP { static constexpr ::std::uintptr_t rva = 0x15241EC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AMFNFMKJMOP"; using Fn = Fn_AMFNFMKJMOP; };
    ::System::Void AMFNFMKJMOP(::KBHPNKKKAAL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAACJOHDHH_FMOPPGBGABF_AMFNFMKJMOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAACJOHDHH_FMOPPGBGABF_AMFNFMKJMOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AMFNFMKJMOP(::KBHPNKKKAAL a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_MCOJDLAKCOI = ::System::Void (*)(void*, ::BJHMBGLPOLB*, ::OOCCBMLAELL*, const ::MethodInfo*);
    struct Hook_MCOJDLAKCOI { static constexpr ::std::uintptr_t rva = 0x15241C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOJDLAKCOI"; using Fn = Fn_MCOJDLAKCOI; };
    ::System::Void MCOJDLAKCOI(::BJHMBGLPOLB* a1, ::OOCCBMLAELL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAACJOHDHH_FMOPPGBGABF_MCOJDLAKCOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJHMBGLPOLB*, ::OOCCBMLAELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAACJOHDHH_FMOPPGBGABF_MCOJDLAKCOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDAACJOHDHH__FMOPPGBGABF) == 0x18, "EDAACJOHDHH__FMOPPGBGABF size mismatch");
static_assert(offsetof(EDAACJOHDHH__FMOPPGBGABF, m_EventMask_k_u_BackingField) == 0x10, "EDAACJOHDHH__FMOPPGBGABF.m_EventMask_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
