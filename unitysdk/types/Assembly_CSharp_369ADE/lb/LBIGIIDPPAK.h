#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBIGIIDPPAK_CTOR_OFFSET UNITYSDK_OFFSET(0xC5CD000)
#define LBIGIIDPPAK_OBBILKCFGBA_OFFSET UNITYSDK_OFFSET(0xC5CC830)
#define LBIGIIDPPAK_HLHBNPDDCME_OFFSET UNITYSDK_OFFSET(0xC5CC870)
#define LBIGIIDPPAK_HAAPMCCFIDJ_OFFSET UNITYSDK_OFFSET(0xC5CCAC0)
#define LBIGIIDPPAK_GDAFDLAJJKG_OFFSET UNITYSDK_OFFSET(0xC5CCA50)
#define LBIGIIDPPAK_ADD_ONSELECTEDPARTNERCHANGED_OFFSET UNITYSDK_OFFSET(0xC5CCB00)
#define LBIGIIDPPAK_REMOVE_ONSELECTEDPARTNERCHANGED_OFFSET UNITYSDK_OFFSET(0xC5CCB60)
#define LBIGIIDPPAK_DHDCNBGPNPO_OFFSET UNITYSDK_OFFSET(0xC5CCBC0)
#define LBIGIIDPPAK_IALCCDEIGOH_OFFSET UNITYSDK_OFFSET(0xC5CCD20)
#define LBIGIIDPPAK_IDLDJJGMNLO_OFFSET UNITYSDK_OFFSET(0xC5CCDE0)
#define LBIGIIDPPAK_DALJHMNDLJK_OFFSET UNITYSDK_OFFSET(0xC5CCF40)
#define LBIGIIDPPAK_GET_SWITCHPREVCOMMAND_B_16_0_OFFSET UNITYSDK_OFFSET(0xC5CD080)
#define LBIGIIDPPAK_GET_SWITCHNEXTCOMMAND_B_21_0_OFFSET UNITYSDK_OFFSET(0xC5CD310)

namespace offsets {
struct LBIGIIDPPAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84121u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKKCNIADIOP = 0x10u;
    static constexpr ::std::size_t kField_BAEHGOMJIND = 0x18u;
    static constexpr ::std::size_t kField_OnSelectedPartnerChanged = 0x20u;
    static constexpr ::std::size_t kField_BKEICOOMOFG = 0x28u;
    static constexpr ::std::size_t kField_AMHJOGBABEE = 0x30u;
    static constexpr ::std::size_t kField_MOJFNNMLDNH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5CD000u;
    static constexpr ::std::uintptr_t kRva_OBBILKCFGBA = 0xC5CC830u;
    static constexpr ::std::uintptr_t kRva_HLHBNPDDCME = 0xC5CC870u;
    static constexpr ::std::uintptr_t kRva_HAAPMCCFIDJ = 0xC5CCAC0u;
    static constexpr ::std::uintptr_t kRva_GDAFDLAJJKG = 0xC5CCA50u;
    static constexpr ::std::uintptr_t kRva_add_OnSelectedPartnerChanged = 0xC5CCB00u;
    static constexpr ::std::uintptr_t kRva_remove_OnSelectedPartnerChanged = 0xC5CCB60u;
    static constexpr ::std::uintptr_t kRva_DHDCNBGPNPO = 0xC5CCBC0u;
    static constexpr ::std::uintptr_t kRva_IALCCDEIGOH = 0xC5CCD20u;
    static constexpr ::std::uintptr_t kRva_IDLDJJGMNLO = 0xC5CCDE0u;
    static constexpr ::std::uintptr_t kRva_DALJHMNDLJK = 0xC5CCF40u;
    static constexpr ::std::uintptr_t kRva__get_SwitchPrevCommand_b_u_16_0 = 0xC5CD080u;
    static constexpr ::std::uintptr_t kRva__get_SwitchNextCommand_b_u_21_0 = 0xC5CD310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBIGIIDPPAK_TypeDefinitionIndex = 84121u;
#pragma pack(push, 1)
class LBIGIIDPPAK : public ::Il2CppObject {
public:
    ::CEEGMMCFCBG* IKKCNIADIOP; // 0x10
    ::CEEGMMCFCBG* BAEHGOMJIND; // 0x18
    ::System::Action* OnSelectedPartnerChanged; // 0x20
    ::FKKIAHNJCBC* BKEICOOMOFG; // 0x28
    ::Il2CppObject* AMHJOGBABEE; // 0x30
    ::System::Int32 MOJFNNMLDNH; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::FKKIAHNJCBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5CD000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::FKKIAHNJCBC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBIGIIDPPAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::FKKIAHNJCBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBIGIIDPPAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OBBILKCFGBA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OBBILKCFGBA { static constexpr ::std::uintptr_t rva = 0xC5CC830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBILKCFGBA"; using Fn = Fn_OBBILKCFGBA; };
    ::System::Int32 OBBILKCFGBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBIGIIDPPAK_OBBILKCFGBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBIGIIDPPAK_OBBILKCFGBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLHBNPDDCME = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HLHBNPDDCME { static constexpr ::std::uintptr_t rva = 0xC5CC870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLHBNPDDCME"; using Fn = Fn_HLHBNPDDCME; };
    ::System::Void HLHBNPDDCME(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBIGIIDPPAK_HLHBNPDDCME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBIGIIDPPAK_HLHBNPDDCME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAAPMCCFIDJ = ::FKKIAHNJCBC* (*)(void*, const ::MethodInfo*);
    struct Hook_HAAPMCCFIDJ { static constexpr ::std::uintptr_t rva = 0xC5CCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAAPMCCFIDJ"; using Fn = Fn_HAAPMCCFIDJ; };
    ::FKKIAHNJCBC* HAAPMCCFIDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBIGIIDPPAK_HAAPMCCFIDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKKIAHNJCBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBIGIIDPPAK_HAAPMCCFIDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDAFDLAJJKG = ::System::Void (*)(void*, ::FKKIAHNJCBC*, const ::MethodInfo*);
    struct Hook_GDAFDLAJJKG { static constexpr ::std::uintptr_t rva = 0xC5CCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDAFDLAJJKG"; using Fn = Fn_GDAFDLAJJKG; };
    ::System::Void GDAFDLAJJKG(::FKKIAHNJCBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBIGIIDPPAK_GDAFDLAJJKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKKIAHNJCBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBIGIIDPPAK_GDAFDLAJJKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnSelectedPartnerChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnSelectedPartnerChanged { static constexpr ::std::uintptr_t rva = 0xC5CCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSelectedPartnerChanged"; using Fn = Fn_add_OnSelectedPartnerChanged; };
    ::System::Void add_OnSelectedPartnerChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBIGIIDPPAK_ADD_ONSELECTEDPARTNERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBIGIIDPPAK_ADD_ONSELECTEDPARTNERCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSelectedPartnerChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnSelectedPartnerChanged { static constexpr ::std::uintptr_t rva = 0xC5CCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSelectedPartnerChanged"; using Fn = Fn_remove_OnSelectedPartnerChanged; };
    ::System::Void remove_OnSelectedPartnerChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBIGIIDPPAK_REMOVE_ONSELECTEDPARTNERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBIGIIDPPAK_REMOVE_ONSELECTEDPARTNERCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHDCNBGPNPO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DHDCNBGPNPO { static constexpr ::std::uintptr_t rva = 0xC5CCBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHDCNBGPNPO"; using Fn = Fn_DHDCNBGPNPO; };
    ::System::Boolean DHDCNBGPNPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBIGIIDPPAK_DHDCNBGPNPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBIGIIDPPAK_DHDCNBGPNPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IALCCDEIGOH = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_IALCCDEIGOH { static constexpr ::std::uintptr_t rva = 0xC5CCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IALCCDEIGOH"; using Fn = Fn_IALCCDEIGOH; };
    ::CEEGMMCFCBG* IALCCDEIGOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBIGIIDPPAK_IALCCDEIGOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBIGIIDPPAK_IALCCDEIGOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDLDJJGMNLO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IDLDJJGMNLO { static constexpr ::std::uintptr_t rva = 0xC5CCDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDLDJJGMNLO"; using Fn = Fn_IDLDJJGMNLO; };
    ::System::Boolean IDLDJJGMNLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBIGIIDPPAK_IDLDJJGMNLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBIGIIDPPAK_IDLDJJGMNLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DALJHMNDLJK = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_DALJHMNDLJK { static constexpr ::std::uintptr_t rva = 0xC5CCF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DALJHMNDLJK"; using Fn = Fn_DALJHMNDLJK; };
    ::CEEGMMCFCBG* DALJHMNDLJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBIGIIDPPAK_DALJHMNDLJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBIGIIDPPAK_DALJHMNDLJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_SwitchPrevCommand_b_u_16_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_SwitchPrevCommand_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xC5CD080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SwitchPrevCommand>b__16_0"; using Fn = Fn__get_SwitchPrevCommand_b_u_16_0; };
    ::System::Void _get_SwitchPrevCommand_b_u_16_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBIGIIDPPAK_GET_SWITCHPREVCOMMAND_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBIGIIDPPAK_GET_SWITCHPREVCOMMAND_B_16_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_SwitchNextCommand_b_u_21_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_SwitchNextCommand_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xC5CD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SwitchNextCommand>b__21_0"; using Fn = Fn__get_SwitchNextCommand_b_u_21_0; };
    ::System::Void _get_SwitchNextCommand_b_u_21_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBIGIIDPPAK_GET_SWITCHNEXTCOMMAND_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBIGIIDPPAK_GET_SWITCHNEXTCOMMAND_B_21_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBIGIIDPPAK) == 0x40, "LBIGIIDPPAK size mismatch");
static_assert(offsetof(LBIGIIDPPAK, IKKCNIADIOP) == 0x10, "LBIGIIDPPAK.IKKCNIADIOP offset mismatch");
static_assert(offsetof(LBIGIIDPPAK, BAEHGOMJIND) == 0x18, "LBIGIIDPPAK.BAEHGOMJIND offset mismatch");
static_assert(offsetof(LBIGIIDPPAK, OnSelectedPartnerChanged) == 0x20, "LBIGIIDPPAK.OnSelectedPartnerChanged offset mismatch");
static_assert(offsetof(LBIGIIDPPAK, BKEICOOMOFG) == 0x28, "LBIGIIDPPAK.BKEICOOMOFG offset mismatch");
static_assert(offsetof(LBIGIIDPPAK, AMHJOGBABEE) == 0x30, "LBIGIIDPPAK.AMHJOGBABEE offset mismatch");
static_assert(offsetof(LBIGIIDPPAK, MOJFNNMLDNH) == 0x38, "LBIGIIDPPAK.MOJFNNMLDNH offset mismatch");
UNITYSDK_DIAG_POP
