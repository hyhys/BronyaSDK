#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IEHGPFIGKOB__HIAMHLFLDPO.h"

#define CNNDFIIBOJC_CTOR_OFFSET UNITYSDK_OFFSET(0xEFFEA50)
#define CNNDFIIBOJC_ONBIND_OFFSET UNITYSDK_OFFSET(0xEFFD7F0)
#define CNNDFIIBOJC_AEHLKBPHKOD_OFFSET UNITYSDK_OFFSET(0xEFFD970)
#define CNNDFIIBOJC_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xEFFD9D0)
#define CNNDFIIBOJC_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xEFFDC00)
#define CNNDFIIBOJC_HDGDHIPKJJF_OFFSET UNITYSDK_OFFSET(0xEFFDFD0)
#define CNNDFIIBOJC_ACJKACAOJBN_OFFSET UNITYSDK_OFFSET(0xEFFDE60)
#define CNNDFIIBOJC_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xEFFE020)
#define CNNDFIIBOJC_MCGEPCIAAFC_OFFSET UNITYSDK_OFFSET(0xEFFE180)
#define CNNDFIIBOJC_ODPKLMLFKMN_OFFSET UNITYSDK_OFFSET(0xEFFE350)
#define CNNDFIIBOJC_KPDPAHKJNHM_OFFSET UNITYSDK_OFFSET(0xEFFE630)
#define CNNDFIIBOJC_ONTICK_OFFSET UNITYSDK_OFFSET(0xEFFE6D0)
#define CNNDFIIBOJC_CNCOPPBKEBH_OFFSET UNITYSDK_OFFSET(0xEFFE500)
#define CNNDFIIBOJC_FOPDCOJAKKG_OFFSET UNITYSDK_OFFSET(0xEFFE750)
#define CNNDFIIBOJC_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xEFFE850)
#define CNNDFIIBOJC_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xEFFE940)
#define CNNDFIIBOJC_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xEFFEA10)

namespace offsets {
struct CNNDFIIBOJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75497u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPMCHOJLFAG = 0x68u;
    static constexpr ::std::size_t kField_EDCJDGIIKCM = 0x70u;
    static constexpr ::std::size_t kField_OEMOPFJKKKK = 0x78u;
    static constexpr ::std::size_t kField_LBOKAKKCMBD = 0x80u;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0x88u;
    static constexpr ::std::size_t kField_JLFOHMHDMHM = 0x90u;
    static constexpr ::std::size_t kField_FNECNBDADDJ = 0x91u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFFEA50u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xEFFD7F0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_AEHLKBPHKOD = 0xEFFD970u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xEFFD9D0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xEFFDC00u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_HDGDHIPKJJF = 0xEFFDFD0u;
    static constexpr ::std::uintptr_t kRva_ACJKACAOJBN = 0xEFFDE60u;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xEFFE020u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_MCGEPCIAAFC = 0xEFFE180u;
    static constexpr ::std::uintptr_t kRva_ODPKLMLFKMN = 0xEFFE350u;
    static constexpr ::std::uintptr_t kRva_KPDPAHKJNHM = 0xEFFE630u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xEFFE6D0u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_CNCOPPBKEBH = 0xEFFE500u;
    static constexpr ::std::uintptr_t kRva_FOPDCOJAKKG = 0xEFFE750u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xEFFE850u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xEFFE940u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xEFFEA10u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNNDFIIBOJC_TypeDefinitionIndex = 75497u;
#pragma pack(push, 1)
class CNNDFIIBOJC : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* BPMCHOJLFAG; // 0x68
    ::System::String* EDCJDGIIKCM; // 0x70
    ::UnityEngine::UI::Image* OEMOPFJKKKK; // 0x78
    ::IEHGPFIGKOB* LBOKAKKCMBD; // 0x80
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x88
    ::System::Boolean JLFOHMHDMHM; // 0x90
    ::System::Boolean FNECNBDADDJ; // 0x91
    ::std::uint8_t _tail_pad_0x92[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFFEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xEFFD7F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AEHLKBPHKOD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AEHLKBPHKOD { static constexpr ::std::uintptr_t rva = 0xEFFD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEHLKBPHKOD"; using Fn = Fn_AEHLKBPHKOD; };
    ::System::Void AEHLKBPHKOD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_AEHLKBPHKOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_AEHLKBPHKOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xEFFD9D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xEFFDC00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HDGDHIPKJJF = ::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*);
    struct Hook_HDGDHIPKJJF { static constexpr ::std::uintptr_t rva = 0xEFFDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDGDHIPKJJF"; using Fn = Fn_HDGDHIPKJJF; };
    ::System::Void HDGDHIPKJJF(::BBDFGMBNDGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_HDGDHIPKJJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_HDGDHIPKJJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACJKACAOJBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACJKACAOJBN { static constexpr ::std::uintptr_t rva = 0xEFFDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJKACAOJBN"; using Fn = Fn_ACJKACAOJBN; };
    ::System::Void ACJKACAOJBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_ACJKACAOJBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_ACJKACAOJBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xEFFE020u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MCGEPCIAAFC = ::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*);
    struct Hook_MCGEPCIAAFC { static constexpr ::std::uintptr_t rva = 0xEFFE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCGEPCIAAFC"; using Fn = Fn_MCGEPCIAAFC; };
    ::System::Void MCGEPCIAAFC(::BBDFGMBNDGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_MCGEPCIAAFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_MCGEPCIAAFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODPKLMLFKMN = ::System::Void (*)(void*, ::IEHGPFIGKOB__HIAMHLFLDPO, const ::MethodInfo*);
    struct Hook_ODPKLMLFKMN { static constexpr ::std::uintptr_t rva = 0xEFFE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPKLMLFKMN"; using Fn = Fn_ODPKLMLFKMN; };
    ::System::Void ODPKLMLFKMN(::IEHGPFIGKOB__HIAMHLFLDPO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_ODPKLMLFKMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEHGPFIGKOB__HIAMHLFLDPO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_ODPKLMLFKMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPDPAHKJNHM = ::System::Void (*)(void*, ::IEHGPFIGKOB__HIAMHLFLDPO, const ::MethodInfo*);
    struct Hook_KPDPAHKJNHM { static constexpr ::std::uintptr_t rva = 0xEFFE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPDPAHKJNHM"; using Fn = Fn_KPDPAHKJNHM; };
    ::System::Void KPDPAHKJNHM(::IEHGPFIGKOB__HIAMHLFLDPO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_KPDPAHKJNHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEHGPFIGKOB__HIAMHLFLDPO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_KPDPAHKJNHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xEFFE6D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CNCOPPBKEBH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CNCOPPBKEBH { static constexpr ::std::uintptr_t rva = 0xEFFE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNCOPPBKEBH"; using Fn = Fn_CNCOPPBKEBH; };
    ::System::Void CNCOPPBKEBH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_CNCOPPBKEBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_CNCOPPBKEBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOPDCOJAKKG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FOPDCOJAKKG { static constexpr ::std::uintptr_t rva = 0xEFFE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOPDCOJAKKG"; using Fn = Fn_FOPDCOJAKKG; };
    ::System::Void FOPDCOJAKKG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_FOPDCOJAKKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_FOPDCOJAKKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xEFFE850u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xEFFE940u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xEFFEA10u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDFIIBOJC_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDFIIBOJC_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNNDFIIBOJC) == 0x98, "CNNDFIIBOJC size mismatch");
static_assert(offsetof(CNNDFIIBOJC, BPMCHOJLFAG) == 0x68, "CNNDFIIBOJC.BPMCHOJLFAG offset mismatch");
static_assert(offsetof(CNNDFIIBOJC, EDCJDGIIKCM) == 0x70, "CNNDFIIBOJC.EDCJDGIIKCM offset mismatch");
static_assert(offsetof(CNNDFIIBOJC, OEMOPFJKKKK) == 0x78, "CNNDFIIBOJC.OEMOPFJKKKK offset mismatch");
static_assert(offsetof(CNNDFIIBOJC, LBOKAKKCMBD) == 0x80, "CNNDFIIBOJC.LBOKAKKCMBD offset mismatch");
static_assert(offsetof(CNNDFIIBOJC, GEAHNEAGEBG) == 0x88, "CNNDFIIBOJC.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(CNNDFIIBOJC, JLFOHMHDMHM) == 0x90, "CNNDFIIBOJC.JLFOHMHDMHM offset mismatch");
static_assert(offsetof(CNNDFIIBOJC, FNECNBDADDJ) == 0x91, "CNNDFIIBOJC.FNECNBDADDJ offset mismatch");
UNITYSDK_DIAG_POP
