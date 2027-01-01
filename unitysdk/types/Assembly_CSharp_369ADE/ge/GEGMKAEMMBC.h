#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define GEGMKAEMMBC_CTOR_OFFSET UNITYSDK_OFFSET(0x1745D590)
#define GEGMKAEMMBC_ONBIND_OFFSET UNITYSDK_OFFSET(0x1745D110)
#define GEGMKAEMMBC_HABFIFCKMKG_OFFSET UNITYSDK_OFFSET(0x1745D750)
#define GEGMKAEMMBC_BDIMMJOLPBI_OFFSET UNITYSDK_OFFSET(0x1745D7B0)
#define GEGMKAEMMBC_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x1745D810)
#define GEGMKAEMMBC_KFGMGMKLOPC_OFFSET UNITYSDK_OFFSET(0x1745DA10)
#define GEGMKAEMMBC_FKDPAGBEHFD_OFFSET UNITYSDK_OFFSET(0x1745DA80)
#define GEGMKAEMMBC_NPBLGGGDOLB_OFFSET UNITYSDK_OFFSET(0x1745DDF0)
#define GEGMKAEMMBC_EHPLKLDIOMP_OFFSET UNITYSDK_OFFSET(0x1745D620)
#define GEGMKAEMMBC_IAALPPGKDGL_OFFSET UNITYSDK_OFFSET(0x1745DDA0)
#define GEGMKAEMMBC_DEMECKNOAKO_OFFSET UNITYSDK_OFFSET(0x1745DD20)
#define GEGMKAEMMBC_ONTICK_OFFSET UNITYSDK_OFFSET(0x1745DE50)
#define GEGMKAEMMBC_MEHDBJDMKLL_OFFSET UNITYSDK_OFFSET(0x1745DF40)
#define GEGMKAEMMBC_DPIENBEMOEE_OFFSET UNITYSDK_OFFSET(0x1745E050)
#define GEGMKAEMMBC_FNFBPFAOELN_OFFSET UNITYSDK_OFFSET(0x1745E0D0)
#define GEGMKAEMMBC_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0x1745E130)

namespace offsets {
struct GEGMKAEMMBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75496u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGNIJEOAICD = 0x68u;
    static constexpr ::std::size_t kField_LHMIOEDNCAJ = 0x70u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x78u;
    static constexpr ::std::size_t kField_IJAJOGNGEIK = 0x80u;
    static constexpr ::std::size_t kField_LEKIAIJOMKH = 0x88u;
    static constexpr ::std::size_t kField_DFGNANDJMGI = 0x90u;
    static constexpr ::std::size_t kField_FHEMCAFOIKG = 0x98u;
    static constexpr ::std::size_t kField_PKCDBNPCKDC = 0xA0u;
    static constexpr ::std::size_t kField_MGLLOBIABHB = 0xA8u;
    static constexpr ::std::size_t kField_AIDCMKDAINN = 0xB0u;
    static constexpr ::std::size_t kField_ELCICNFBCDI = 0xB8u;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0xBCu;
    static constexpr ::std::uint32_t kStatic_OIBFIMDCDNL = 0x13750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1745D590u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1745D110u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_HABFIFCKMKG = 0x1745D750u;
    static constexpr ::std::uintptr_t kRva_BDIMMJOLPBI = 0x1745D7B0u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x1745D810u;
    static constexpr ::std::uintptr_t kRva_KFGMGMKLOPC = 0x1745DA10u;
    static constexpr ::std::uintptr_t kRva_FKDPAGBEHFD = 0x1745DA80u;
    static constexpr ::std::uintptr_t kRva_NPBLGGGDOLB = 0x1745DDF0u;
    static constexpr ::std::uintptr_t kRva_EHPLKLDIOMP = 0x1745D620u;
    static constexpr ::std::uintptr_t kRva_IAALPPGKDGL = 0x1745DDA0u;
    static constexpr ::std::uintptr_t kRva_DEMECKNOAKO = 0x1745DD20u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0x1745DE50u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_MEHDBJDMKLL = 0x1745DF40u;
    static constexpr ::std::uintptr_t kRva_DPIENBEMOEE = 0x1745E050u;
    static constexpr ::std::uintptr_t kRva_FNFBPFAOELN = 0x1745E0D0u;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0x1745E130u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEGMKAEMMBC_TypeDefinitionIndex = 75496u;
#pragma pack(push, 1)
class GEGMKAEMMBC : public ::FMPCODLIOLG {
public:
    ::RPG::Client::LocalizedText* AGNIJEOAICD; // 0x68
    ::RPG::Client::RPGAnimationEvent* LHMIOEDNCAJ; // 0x70
    ::UnityEngine::Animation* KCOAILOHDND; // 0x78
    ::KNKPLOGICFO* IJAJOGNGEIK; // 0x80
    ::System::String* LEKIAIJOMKH; // 0x88
    ::System::String* DFGNANDJMGI; // 0x90
    ::PHJHLADKIAJ* FHEMCAFOIKG; // 0x98
    ::System::String* PKCDBNPCKDC; // 0xA0
    ::RPG::Client::LocalizedText* MGLLOBIABHB; // 0xA8
    ::System::String* AIDCMKDAINN; // 0xB0
    ::System::UInt32 ELCICNFBCDI; // 0xB8
    ::System::Single KIPAGNCANAJ; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OIBFIMDCDNL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GEGMKAEMMBC_TypeDefinitionIndex, 0x13750u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1745D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1745D110u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HABFIFCKMKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HABFIFCKMKG { static constexpr ::std::uintptr_t rva = 0x1745D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABFIFCKMKG"; using Fn = Fn_HABFIFCKMKG; };
    ::System::Void HABFIFCKMKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_HABFIFCKMKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_HABFIFCKMKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDIMMJOLPBI = ::System::Void (*)(void*, ::PHJHLADKIAJ*, const ::MethodInfo*);
    struct Hook_BDIMMJOLPBI { static constexpr ::std::uintptr_t rva = 0x1745D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDIMMJOLPBI"; using Fn = Fn_BDIMMJOLPBI; };
    ::System::Void BDIMMJOLPBI(::PHJHLADKIAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_BDIMMJOLPBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHJHLADKIAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_BDIMMJOLPBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x1745D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::BBDFGMBNDGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGMGMKLOPC = ::System::String* (*)(void*, ::RPG::GameCore::VersusBarReasonTipType, const ::MethodInfo*);
    struct Hook_KFGMGMKLOPC { static constexpr ::std::uintptr_t rva = 0x1745DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGMGMKLOPC"; using Fn = Fn_KFGMGMKLOPC; };
    ::System::String* KFGMGMKLOPC(::RPG::GameCore::VersusBarReasonTipType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_KFGMGMKLOPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::VersusBarReasonTipType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_KFGMGMKLOPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKDPAGBEHFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKDPAGBEHFD { static constexpr ::std::uintptr_t rva = 0x1745DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDPAGBEHFD"; using Fn = Fn_FKDPAGBEHFD; };
    ::System::Void FKDPAGBEHFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_FKDPAGBEHFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_FKDPAGBEHFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPBLGGGDOLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPBLGGGDOLB { static constexpr ::std::uintptr_t rva = 0x1745DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPBLGGGDOLB"; using Fn = Fn_NPBLGGGDOLB; };
    ::System::Void NPBLGGGDOLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_NPBLGGGDOLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_NPBLGGGDOLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHPLKLDIOMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHPLKLDIOMP { static constexpr ::std::uintptr_t rva = 0x1745D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHPLKLDIOMP"; using Fn = Fn_EHPLKLDIOMP; };
    ::System::Void EHPLKLDIOMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_EHPLKLDIOMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_EHPLKLDIOMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAALPPGKDGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAALPPGKDGL { static constexpr ::std::uintptr_t rva = 0x1745DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAALPPGKDGL"; using Fn = Fn_IAALPPGKDGL; };
    ::System::Void IAALPPGKDGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_IAALPPGKDGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_IAALPPGKDGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEMECKNOAKO = ::KNKPLOGICFO* (*)(void*, const ::MethodInfo*);
    struct Hook_DEMECKNOAKO { static constexpr ::std::uintptr_t rva = 0x1745DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEMECKNOAKO"; using Fn = Fn_DEMECKNOAKO; };
    ::KNKPLOGICFO* DEMECKNOAKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_DEMECKNOAKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNKPLOGICFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_DEMECKNOAKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0x1745DE50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_MEHDBJDMKLL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MEHDBJDMKLL { static constexpr ::std::uintptr_t rva = 0x1745DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEHDBJDMKLL"; using Fn = Fn_MEHDBJDMKLL; };
    ::System::Void MEHDBJDMKLL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_MEHDBJDMKLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_MEHDBJDMKLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPIENBEMOEE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DPIENBEMOEE { static constexpr ::std::uintptr_t rva = 0x1745E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPIENBEMOEE"; using Fn = Fn_DPIENBEMOEE; };
    ::System::Single DPIENBEMOEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_DPIENBEMOEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_DPIENBEMOEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNFBPFAOELN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FNFBPFAOELN { static constexpr ::std::uintptr_t rva = 0x1745E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNFBPFAOELN"; using Fn = Fn_FNFBPFAOELN; };
    ::System::Void FNFBPFAOELN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_FNFBPFAOELN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_FNFBPFAOELN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0x1745E130u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGMKAEMMBC_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGMKAEMMBC_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEGMKAEMMBC) == 0xC0, "GEGMKAEMMBC size mismatch");
static_assert(offsetof(GEGMKAEMMBC, AGNIJEOAICD) == 0x68, "GEGMKAEMMBC.AGNIJEOAICD offset mismatch");
static_assert(offsetof(GEGMKAEMMBC, LHMIOEDNCAJ) == 0x70, "GEGMKAEMMBC.LHMIOEDNCAJ offset mismatch");
static_assert(offsetof(GEGMKAEMMBC, KCOAILOHDND) == 0x78, "GEGMKAEMMBC.KCOAILOHDND offset mismatch");
static_assert(offsetof(GEGMKAEMMBC, IJAJOGNGEIK) == 0x80, "GEGMKAEMMBC.IJAJOGNGEIK offset mismatch");
static_assert(offsetof(GEGMKAEMMBC, LEKIAIJOMKH) == 0x88, "GEGMKAEMMBC.LEKIAIJOMKH offset mismatch");
static_assert(offsetof(GEGMKAEMMBC, DFGNANDJMGI) == 0x90, "GEGMKAEMMBC.DFGNANDJMGI offset mismatch");
static_assert(offsetof(GEGMKAEMMBC, FHEMCAFOIKG) == 0x98, "GEGMKAEMMBC.FHEMCAFOIKG offset mismatch");
static_assert(offsetof(GEGMKAEMMBC, PKCDBNPCKDC) == 0xA0, "GEGMKAEMMBC.PKCDBNPCKDC offset mismatch");
static_assert(offsetof(GEGMKAEMMBC, MGLLOBIABHB) == 0xA8, "GEGMKAEMMBC.MGLLOBIABHB offset mismatch");
static_assert(offsetof(GEGMKAEMMBC, AIDCMKDAINN) == 0xB0, "GEGMKAEMMBC.AIDCMKDAINN offset mismatch");
static_assert(offsetof(GEGMKAEMMBC, ELCICNFBCDI) == 0xB8, "GEGMKAEMMBC.ELCICNFBCDI offset mismatch");
static_assert(offsetof(GEGMKAEMMBC, KIPAGNCANAJ) == 0xBC, "GEGMKAEMMBC.KIPAGNCANAJ offset mismatch");
UNITYSDK_DIAG_POP
