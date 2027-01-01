#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define BHAKOFNIGMN_CTOR_OFFSET UNITYSDK_OFFSET(0xC23A260)
#define BHAKOFNIGMN_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC239B20)
#define BHAKOFNIGMN_ONBIND_OFFSET UNITYSDK_OFFSET(0xC239B70)
#define BHAKOFNIGMN_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC239E20)
#define BHAKOFNIGMN_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC239F20)
#define BHAKOFNIGMN_DDPPBKPJGJN_OFFSET UNITYSDK_OFFSET(0xC23A1C0)
#define BHAKOFNIGMN_DINMEPJKOGP_OFFSET UNITYSDK_OFFSET(0xC23A080)
#define BHAKOFNIGMN_ALDHLIEAJCI_OFFSET UNITYSDK_OFFSET(0xC23A140)
#define BHAKOFNIGMN_ONCNALEHHKK_OFFSET UNITYSDK_OFFSET(0xC23A210)

namespace offsets {
struct BHAKOFNIGMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74460u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNAIDBLIPNH = 0x68u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x70u;
    static constexpr ::std::size_t kField_MEDGLNFKGDC = 0x78u;
    static constexpr ::std::size_t kField_PFBLCICMBBK = 0x80u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x88u;
    static constexpr ::std::size_t kField_ENDLNPJJCNO = 0x90u;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x98u;
    static constexpr ::std::size_t kField_MKOCDHEFAME = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC23A260u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC239B20u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC239B70u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC239E20u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC239F20u;
    static constexpr ::std::uintptr_t kRva_DDPPBKPJGJN = 0xC23A1C0u;
    static constexpr ::std::uintptr_t kRva_DINMEPJKOGP = 0xC23A080u;
    static constexpr ::std::uintptr_t kRva_ALDHLIEAJCI = 0xC23A140u;
    static constexpr ::std::uintptr_t kRva_ONCNALEHHKK = 0xC23A210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHAKOFNIGMN_TypeDefinitionIndex = 74460u;
#pragma pack(push, 1)
class BHAKOFNIGMN : public ::FMPCODLIOLG {
public:
    ::OJGHGPNOOFL* DNAIDBLIPNH; // 0x68
    ::UnityEngine::Animation* KCOAILOHDND; // 0x70
    ::RPG::Client::RPGAnimationEvent* MEDGLNFKGDC; // 0x78
    ::RPG::Client::AnimatorButton* PFBLCICMBBK; // 0x80
    ::HEKAMNMEEOK* APPIHABBCGK; // 0x88
    ::UnityEngine::Transform* ENDLNPJJCNO; // 0x90
    ::IGKFNIEJGLM PMECLILMEDH; // 0x98
    ::UnityEngine::UI::Image* MKOCDHEFAME; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC23A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHAKOFNIGMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHAKOFNIGMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC239B20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHAKOFNIGMN_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHAKOFNIGMN_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC239B70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHAKOFNIGMN_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHAKOFNIGMN_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC239E20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHAKOFNIGMN_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHAKOFNIGMN_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::HEKAMNMEEOK*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC239F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::HEKAMNMEEOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHAKOFNIGMN_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKAMNMEEOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHAKOFNIGMN_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDPPBKPJGJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDPPBKPJGJN { static constexpr ::std::uintptr_t rva = 0xC23A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDPPBKPJGJN"; using Fn = Fn_DDPPBKPJGJN; };
    ::System::Void DDPPBKPJGJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHAKOFNIGMN_DDPPBKPJGJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHAKOFNIGMN_DDPPBKPJGJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DINMEPJKOGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DINMEPJKOGP { static constexpr ::std::uintptr_t rva = 0xC23A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DINMEPJKOGP"; using Fn = Fn_DINMEPJKOGP; };
    ::System::Void DINMEPJKOGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHAKOFNIGMN_DINMEPJKOGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHAKOFNIGMN_DINMEPJKOGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALDHLIEAJCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALDHLIEAJCI { static constexpr ::std::uintptr_t rva = 0xC23A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALDHLIEAJCI"; using Fn = Fn_ALDHLIEAJCI; };
    ::System::Void ALDHLIEAJCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHAKOFNIGMN_ALDHLIEAJCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHAKOFNIGMN_ALDHLIEAJCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONCNALEHHKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONCNALEHHKK { static constexpr ::std::uintptr_t rva = 0xC23A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONCNALEHHKK"; using Fn = Fn_ONCNALEHHKK; };
    ::System::Void ONCNALEHHKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHAKOFNIGMN_ONCNALEHHKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHAKOFNIGMN_ONCNALEHHKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHAKOFNIGMN) == 0xA8, "BHAKOFNIGMN size mismatch");
static_assert(offsetof(BHAKOFNIGMN, DNAIDBLIPNH) == 0x68, "BHAKOFNIGMN.DNAIDBLIPNH offset mismatch");
static_assert(offsetof(BHAKOFNIGMN, KCOAILOHDND) == 0x70, "BHAKOFNIGMN.KCOAILOHDND offset mismatch");
static_assert(offsetof(BHAKOFNIGMN, MEDGLNFKGDC) == 0x78, "BHAKOFNIGMN.MEDGLNFKGDC offset mismatch");
static_assert(offsetof(BHAKOFNIGMN, PFBLCICMBBK) == 0x80, "BHAKOFNIGMN.PFBLCICMBBK offset mismatch");
static_assert(offsetof(BHAKOFNIGMN, APPIHABBCGK) == 0x88, "BHAKOFNIGMN.APPIHABBCGK offset mismatch");
static_assert(offsetof(BHAKOFNIGMN, ENDLNPJJCNO) == 0x90, "BHAKOFNIGMN.ENDLNPJJCNO offset mismatch");
static_assert(offsetof(BHAKOFNIGMN, PMECLILMEDH) == 0x98, "BHAKOFNIGMN.PMECLILMEDH offset mismatch");
static_assert(offsetof(BHAKOFNIGMN, MKOCDHEFAME) == 0xA0, "BHAKOFNIGMN.MKOCDHEFAME offset mismatch");
UNITYSDK_DIAG_POP
