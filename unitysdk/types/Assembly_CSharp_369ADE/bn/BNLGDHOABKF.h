#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define BNLGDHOABKF_CTOR_OFFSET UNITYSDK_OFFSET(0xD12D9A0)
#define BNLGDHOABKF_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD12CAE0)
#define BNLGDHOABKF_KKENOOIMDEL_OFFSET UNITYSDK_OFFSET(0xD12CB50)
#define BNLGDHOABKF_APGPKMEGBKI_OFFSET UNITYSDK_OFFSET(0xD12CD80)
#define BNLGDHOABKF_MEPEGLNJFGK_OFFSET UNITYSDK_OFFSET(0xD12D0B0)
#define BNLGDHOABKF_LKNGGPFIMKM_OFFSET UNITYSDK_OFFSET(0xD12CD10)
#define BNLGDHOABKF_GBHFLNGJBEF_OFFSET UNITYSDK_OFFSET(0xD12D240)
#define BNLGDHOABKF_EBBHIACBLHB_OFFSET UNITYSDK_OFFSET(0xD12D480)
#define BNLGDHOABKF_EHFCFBFHHFI_OFFSET UNITYSDK_OFFSET(0xD12D610)
#define BNLGDHOABKF_HFEGCBGDANK_OFFSET UNITYSDK_OFFSET(0xD12D6D0)
#define BNLGDHOABKF_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD12D790)
#define BNLGDHOABKF_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD12D8B0)
#define BNLGDHOABKF_ONBATTLEELATIONTIMETOASTHIDE_B_4_0_OFFSET UNITYSDK_OFFSET(0xD12D9D0)

namespace offsets {
struct BNLGDHOABKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74788u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDMFHPLLFEC = 0x68u;
    static constexpr ::std::size_t kField_DNLAAFHMCHA = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD12D9A0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD12CAE0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_KKENOOIMDEL = 0xD12CB50u;
    static constexpr ::std::uintptr_t kRva_APGPKMEGBKI = 0xD12CD80u;
    static constexpr ::std::uintptr_t kRva_MEPEGLNJFGK = 0xD12D0B0u;
    static constexpr ::std::uintptr_t kRva_LKNGGPFIMKM = 0xD12CD10u;
    static constexpr ::std::uintptr_t kRva_GBHFLNGJBEF = 0xD12D240u;
    static constexpr ::std::uintptr_t kRva_EBBHIACBLHB = 0xD12D480u;
    static constexpr ::std::uintptr_t kRva_EHFCFBFHHFI = 0xD12D610u;
    static constexpr ::std::uintptr_t kRva_HFEGCBGDANK = 0xD12D6D0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xD12D790u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xD12D8B0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleElationTimeToastHide_b_u_4_0 = 0xD12D9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNLGDHOABKF_TypeDefinitionIndex = 74788u;
#pragma pack(push, 1)
class BNLGDHOABKF : public ::FMPCODLIOLG {
public:
    using GLFDEAGIBPE = ::BNLGDHOABKF__GLFDEAGIBPE;
    ::KOAOAKKCCPK* CDMFHPLLFEC; // 0x68
    ::AJJBJLANLEA* DNLAAFHMCHA; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD12D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD12CAE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_KKENOOIMDEL = ::System::Void (*)(void*, ::LNGGBHCLAIG*, const ::MethodInfo*);
    struct Hook_KKENOOIMDEL { static constexpr ::std::uintptr_t rva = 0xD12CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKENOOIMDEL"; using Fn = Fn_KKENOOIMDEL; };
    ::System::Void KKENOOIMDEL(::LNGGBHCLAIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_KKENOOIMDEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNGGBHCLAIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_KKENOOIMDEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APGPKMEGBKI = ::System::Void (*)(void*, ::LNGGBHCLAIG*, const ::MethodInfo*);
    struct Hook_APGPKMEGBKI { static constexpr ::std::uintptr_t rva = 0xD12CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGPKMEGBKI"; using Fn = Fn_APGPKMEGBKI; };
    ::System::Void APGPKMEGBKI(::LNGGBHCLAIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_APGPKMEGBKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNGGBHCLAIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_APGPKMEGBKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEPEGLNJFGK = ::System::Void (*)(void*, ::LNGGBHCLAIG*, const ::MethodInfo*);
    struct Hook_MEPEGLNJFGK { static constexpr ::std::uintptr_t rva = 0xD12D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEPEGLNJFGK"; using Fn = Fn_MEPEGLNJFGK; };
    ::System::Void MEPEGLNJFGK(::LNGGBHCLAIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_MEPEGLNJFGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNGGBHCLAIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_MEPEGLNJFGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKNGGPFIMKM = ::System::Void (*)(void*, ::LNGGBHCLAIG*, const ::MethodInfo*);
    struct Hook_LKNGGPFIMKM { static constexpr ::std::uintptr_t rva = 0xD12CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKNGGPFIMKM"; using Fn = Fn_LKNGGPFIMKM; };
    ::System::Void LKNGGPFIMKM(::LNGGBHCLAIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_LKNGGPFIMKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNGGBHCLAIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_LKNGGPFIMKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBHFLNGJBEF = ::System::Boolean (*)(void*, ::LNGGBHCLAIG*, const ::MethodInfo*);
    struct Hook_GBHFLNGJBEF { static constexpr ::std::uintptr_t rva = 0xD12D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBHFLNGJBEF"; using Fn = Fn_GBHFLNGJBEF; };
    ::System::Boolean GBHFLNGJBEF(::LNGGBHCLAIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_GBHFLNGJBEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LNGGBHCLAIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_GBHFLNGJBEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBBHIACBLHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBBHIACBLHB { static constexpr ::std::uintptr_t rva = 0xD12D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBBHIACBLHB"; using Fn = Fn_EBBHIACBLHB; };
    ::System::Void EBBHIACBLHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_EBBHIACBLHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_EBBHIACBLHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHFCFBFHHFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EHFCFBFHHFI { static constexpr ::std::uintptr_t rva = 0xD12D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFCFBFHHFI"; using Fn = Fn_EHFCFBFHHFI; };
    ::System::Void EHFCFBFHHFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_EHFCFBFHHFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_EHFCFBFHHFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFEGCBGDANK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HFEGCBGDANK { static constexpr ::std::uintptr_t rva = 0xD12D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFEGCBGDANK"; using Fn = Fn_HFEGCBGDANK; };
    ::System::Void HFEGCBGDANK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_HFEGCBGDANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_HFEGCBGDANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xD12D790u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xD12D8B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_u_u_OnBattleElationTimeToastHide_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleElationTimeToastHide_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xD12D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleElationTimeToastHide>b__4_0"; using Fn = Fn_u_u_OnBattleElationTimeToastHide_b_u_4_0; };
    ::System::Void u_u_OnBattleElationTimeToastHide_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_ONBATTLEELATIONTIMETOASTHIDE_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_ONBATTLEELATIONTIMETOASTHIDE_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNLGDHOABKF) == 0x78, "BNLGDHOABKF size mismatch");
static_assert(offsetof(BNLGDHOABKF, CDMFHPLLFEC) == 0x68, "BNLGDHOABKF.CDMFHPLLFEC offset mismatch");
static_assert(offsetof(BNLGDHOABKF, DNLAAFHMCHA) == 0x70, "BNLGDHOABKF.DNLAAFHMCHA offset mismatch");
UNITYSDK_DIAG_POP
