#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DIKIDOJBFJK_CTOR_OFFSET UNITYSDK_OFFSET(0x109EC8C0)
#define DIKIDOJBFJK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109EC8D0)
#define DIKIDOJBFJK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x109ECA00)
#define DIKIDOJBFJK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x109ECBE0)
#define DIKIDOJBFJK_TICK_OFFSET UNITYSDK_OFFSET(0x109ECC30)
#define DIKIDOJBFJK_BKPGNCBNMGP_OFFSET UNITYSDK_OFFSET(0x109ECE30)
#define DIKIDOJBFJK_PDFBFNFBMLF_OFFSET UNITYSDK_OFFSET(0x109ECB00)
#define DIKIDOJBFJK_KAKIAHJFAKA_OFFSET UNITYSDK_OFFSET(0x109EC920)
#define DIKIDOJBFJK_BOCMDPBHPLB_OFFSET UNITYSDK_OFFSET(0x109ECE80)
#define DIKIDOJBFJK_CLLNADEOMLP_OFFSET UNITYSDK_OFFSET(0x109ECD30)

namespace offsets {
struct DIKIDOJBFJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61302u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLMAKNFAEBH = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_NCDPNHDBKKG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109EC8C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109EC8D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x109ECA00u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x109ECBE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x109ECC30u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BKPGNCBNMGP = 0x109ECE30u;
    static constexpr int kSlot_BKPGNCBNMGP = 10;
    static constexpr ::std::uintptr_t kRva_PDFBFNFBMLF = 0x109ECB00u;
    static constexpr ::std::uintptr_t kRva_KAKIAHJFAKA = 0x109EC920u;
    static constexpr ::std::uintptr_t kRva_BOCMDPBHPLB = 0x109ECE80u;
    static constexpr ::std::uintptr_t kRva_CLLNADEOMLP = 0x109ECD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIKIDOJBFJK_TypeDefinitionIndex = 61302u;
#pragma pack(push, 1)
class DIKIDOJBFJK : public ::GELIALJDFBL {
public:
    ::GELIALJDFBL* JLMAKNFAEBH; // 0x18
    ::RPG::GameCore::WaitForTurnEnd* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Boolean NCDPNHDBKKG; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitForTurnEnd*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109EC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitForTurnEnd* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKIDOJBFJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitForTurnEnd*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKIDOJBFJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109EC8D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKIDOJBFJK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKIDOJBFJK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x109ECA00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKIDOJBFJK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKIDOJBFJK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x109ECBE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKIDOJBFJK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKIDOJBFJK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x109ECC30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKIDOJBFJK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKIDOJBFJK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BKPGNCBNMGP = ::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*);
    struct Hook_BKPGNCBNMGP { static constexpr ::std::uintptr_t rva = 0x109ECE30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BKPGNCBNMGP"; using Fn = Fn_BKPGNCBNMGP; };
    ::System::Void BKPGNCBNMGP(::BNBOAMEBAOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKIDOJBFJK_BKPGNCBNMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKIDOJBFJK_BKPGNCBNMGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKPGNCBNMGP(::BNBOAMEBAOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PDFBFNFBMLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDFBFNFBMLF { static constexpr ::std::uintptr_t rva = 0x109ECB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFBFNFBMLF"; using Fn = Fn_PDFBFNFBMLF; };
    ::System::Void PDFBFNFBMLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKIDOJBFJK_PDFBFNFBMLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKIDOJBFJK_PDFBFNFBMLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAKIAHJFAKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAKIAHJFAKA { static constexpr ::std::uintptr_t rva = 0x109EC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAKIAHJFAKA"; using Fn = Fn_KAKIAHJFAKA; };
    ::System::Void KAKIAHJFAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKIDOJBFJK_KAKIAHJFAKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKIDOJBFJK_KAKIAHJFAKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOCMDPBHPLB = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_BOCMDPBHPLB { static constexpr ::std::uintptr_t rva = 0x109ECE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOCMDPBHPLB"; using Fn = Fn_BOCMDPBHPLB; };
    ::System::Void BOCMDPBHPLB(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKIDOJBFJK_BOCMDPBHPLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKIDOJBFJK_BOCMDPBHPLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLLNADEOMLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLLNADEOMLP { static constexpr ::std::uintptr_t rva = 0x109ECD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLLNADEOMLP"; using Fn = Fn_CLLNADEOMLP; };
    ::System::Void CLLNADEOMLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKIDOJBFJK_CLLNADEOMLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKIDOJBFJK_CLLNADEOMLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIKIDOJBFJK) == 0x38, "DIKIDOJBFJK size mismatch");
static_assert(offsetof(DIKIDOJBFJK, JLMAKNFAEBH) == 0x18, "DIKIDOJBFJK.JLMAKNFAEBH offset mismatch");
static_assert(offsetof(DIKIDOJBFJK, OFKGLJOAMLD) == 0x20, "DIKIDOJBFJK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DIKIDOJBFJK, DDDNLILNMKA) == 0x28, "DIKIDOJBFJK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DIKIDOJBFJK, NCDPNHDBKKG) == 0x30, "DIKIDOJBFJK.NCDPNHDBKKG offset mismatch");
UNITYSDK_DIAG_POP
