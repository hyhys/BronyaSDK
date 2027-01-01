#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBHPNKKKAAL.h"

#define ABEBFNICDHE_JLAPBGKBPNF_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9E470)
#define ABEBFNICDHE_JLAPBGKBPNF_FAIGMHLIEJC_OFFSET UNITYSDK_OFFSET(0xBA9E260)
#define ABEBFNICDHE_JLAPBGKBPNF_GET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0xBA9E270)
#define ABEBFNICDHE_JLAPBGKBPNF_SET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0xBA9E280)
#define ABEBFNICDHE_JLAPBGKBPNF_PDIDDJDLILB_OFFSET UNITYSDK_OFFSET(0xBA9E2D0)
#define ABEBFNICDHE_JLAPBGKBPNF_AEJIFOGHDCK_OFFSET UNITYSDK_OFFSET(0xBA9E370)

namespace offsets {
struct ABEBFNICDHE__JLAPBGKBPNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58315u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA9E470u;
    static constexpr ::std::uintptr_t kRva_FAIGMHLIEJC = 0xBA9E260u;
    static constexpr int kSlot_FAIGMHLIEJC = 5;
    static constexpr ::std::uintptr_t kRva_get_EventMask = 0xBA9E270u;
    static constexpr int kSlot_get_EventMask = 6;
    static constexpr ::std::uintptr_t kRva_set_EventMask = 0xBA9E280u;
    static constexpr int kSlot_set_EventMask = 7;
    static constexpr ::std::uintptr_t kRva_PDIDDJDLILB = 0xBA9E2D0u;
    static constexpr int kSlot_PDIDDJDLILB = 8;
    static constexpr ::std::uintptr_t kRva_AEJIFOGHDCK = 0xBA9E370u;
    static constexpr int kSlot_AEJIFOGHDCK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABEBFNICDHE__JLAPBGKBPNF_TypeDefinitionIndex = 58315u;
#pragma pack(push, 1)
class ABEBFNICDHE__JLAPBGKBPNF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA9E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEBFNICDHE_JLAPBGKBPNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEBFNICDHE_JLAPBGKBPNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAIGMHLIEJC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FAIGMHLIEJC { static constexpr ::std::uintptr_t rva = 0xBA9E260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FAIGMHLIEJC"; using Fn = Fn_FAIGMHLIEJC; };
    ::System::UInt32 FAIGMHLIEJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEBFNICDHE_JLAPBGKBPNF_FAIGMHLIEJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEBFNICDHE_JLAPBGKBPNF_FAIGMHLIEJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_FAIGMHLIEJC() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_EventMask = ::RPG::GameCore::FateRinKeywordEventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventMask { static constexpr ::std::uintptr_t rva = 0xBA9E270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_EventMask"; using Fn = Fn_get_EventMask; };
    ::RPG::GameCore::FateRinKeywordEventType get_EventMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEBFNICDHE_JLAPBGKBPNF_GET_EVENTMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinKeywordEventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEBFNICDHE_JLAPBGKBPNF_GET_EVENTMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FateRinKeywordEventType CallVirtual_get_EventMask() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FateRinKeywordEventType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_EventMask = ::System::Void (*)(void*, ::RPG::GameCore::FateRinKeywordEventType, const ::MethodInfo*);
    struct Hook_set_EventMask { static constexpr ::std::uintptr_t rva = 0xBA9E280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_EventMask"; using Fn = Fn_set_EventMask; };
    ::System::Void set_EventMask(::RPG::GameCore::FateRinKeywordEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEBFNICDHE_JLAPBGKBPNF_SET_EVENTMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinKeywordEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEBFNICDHE_JLAPBGKBPNF_SET_EVENTMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EventMask(::RPG::GameCore::FateRinKeywordEventType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PDIDDJDLILB = ::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_PDIDDJDLILB { static constexpr ::std::uintptr_t rva = 0xBA9E2D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PDIDDJDLILB"; using Fn = Fn_PDIDDJDLILB; };
    ::System::Void PDIDDJDLILB(::KBHPNKKKAAL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEBFNICDHE_JLAPBGKBPNF_PDIDDJDLILB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEBFNICDHE_JLAPBGKBPNF_PDIDDJDLILB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PDIDDJDLILB(::KBHPNKKKAAL a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AEJIFOGHDCK = ::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_AEJIFOGHDCK { static constexpr ::std::uintptr_t rva = 0xBA9E370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AEJIFOGHDCK"; using Fn = Fn_AEJIFOGHDCK; };
    ::System::Void AEJIFOGHDCK(::KBHPNKKKAAL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEBFNICDHE_JLAPBGKBPNF_AEJIFOGHDCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEBFNICDHE_JLAPBGKBPNF_AEJIFOGHDCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AEJIFOGHDCK(::KBHPNKKKAAL a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABEBFNICDHE__JLAPBGKBPNF) == 0x10, "ABEBFNICDHE__JLAPBGKBPNF size mismatch");
UNITYSDK_DIAG_POP
