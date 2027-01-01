#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define PGNDPPPFEEA_CTOR_OFFSET UNITYSDK_OFFSET(0xD367B50)
#define PGNDPPPFEEA_ONBIND_OFFSET UNITYSDK_OFFSET(0xD367160)
#define PGNDPPPFEEA_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD367320)
#define PGNDPPPFEEA_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD367380)
#define PGNDPPPFEEA_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD3674A0)
#define PGNDPPPFEEA_ELHDKDOJHNK_OFFSET UNITYSDK_OFFSET(0xD367830)
#define PGNDPPPFEEA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD367890)
#define PGNDPPPFEEA_FNFEMGIBECE_OFFSET UNITYSDK_OFFSET(0xD3678F0)
#define PGNDPPPFEEA_FAGOCNEOBLD_OFFSET UNITYSDK_OFFSET(0xD367960)
#define PGNDPPPFEEA_MIAFHKJKAJM_OFFSET UNITYSDK_OFFSET(0xD3679C0)
#define PGNDPPPFEEA_EHODDIDPHII_OFFSET UNITYSDK_OFFSET(0xD3677E0)
#define PGNDPPPFEEA_BNEKJHADLNK_OFFSET UNITYSDK_OFFSET(0xD367AC0)
#define PGNDPPPFEEA_NDOANFBMLOH_OFFSET UNITYSDK_OFFSET(0xD367A70)

namespace offsets {
struct PGNDPPPFEEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75447u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x68u;
    static constexpr ::std::size_t kField_LJFACEIHGKL = 0x70u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x78u;
    static constexpr ::std::size_t kField_EEHODNKAAMH = 0x80u;
    static constexpr ::std::size_t kField_LHMIOEDNCAJ = 0x88u;
    static constexpr ::std::size_t kField_HMLJOCBCHKG = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD367B50u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD367160u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD367320u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD367380u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD3674A0u;
    static constexpr ::std::uintptr_t kRva_ELHDKDOJHNK = 0xD367830u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD367890u;
    static constexpr ::std::uintptr_t kRva_FNFEMGIBECE = 0xD3678F0u;
    static constexpr ::std::uintptr_t kRva_FAGOCNEOBLD = 0xD367960u;
    static constexpr ::std::uintptr_t kRva_MIAFHKJKAJM = 0xD3679C0u;
    static constexpr ::std::uintptr_t kRva_EHODDIDPHII = 0xD3677E0u;
    static constexpr ::std::uintptr_t kRva_BNEKJHADLNK = 0xD367AC0u;
    static constexpr ::std::uintptr_t kRva_NDOANFBMLOH = 0xD367A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGNDPPPFEEA_TypeDefinitionIndex = 75447u;
#pragma pack(push, 1)
class PGNDPPPFEEA : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x68
    ::Il2CppObject* LJFACEIHGKL; // 0x70
    ::UnityEngine::Animation* KCOAILOHDND; // 0x78
    ::BANDDFEHONE* EEHODNKAAMH; // 0x80
    ::RPG::Client::RPGAnimationEvent* LHMIOEDNCAJ; // 0x88
    ::System::Boolean HMLJOCBCHKG; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD367B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNDPPPFEEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNDPPPFEEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD367160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNDPPPFEEA_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNDPPPFEEA_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD367320u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNDPPPFEEA_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNDPPPFEEA_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD367380u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNDPPPFEEA_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNDPPPFEEA_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::BANDDFEHONE*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD3674A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::BANDDFEHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNDPPPFEEA_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BANDDFEHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNDPPPFEEA_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELHDKDOJHNK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ELHDKDOJHNK { static constexpr ::std::uintptr_t rva = 0xD367830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELHDKDOJHNK"; using Fn = Fn_ELHDKDOJHNK; };
    ::System::Void ELHDKDOJHNK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNDPPPFEEA_ELHDKDOJHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNDPPPFEEA_ELHDKDOJHNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD367890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNDPPPFEEA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNDPPPFEEA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNFEMGIBECE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNFEMGIBECE { static constexpr ::std::uintptr_t rva = 0xD3678F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNFEMGIBECE"; using Fn = Fn_FNFEMGIBECE; };
    ::System::Void FNFEMGIBECE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNDPPPFEEA_FNFEMGIBECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNDPPPFEEA_FNFEMGIBECE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAGOCNEOBLD = ::System::Boolean (*)(void*, ::BANDDFEHONE*, const ::MethodInfo*);
    struct Hook_FAGOCNEOBLD { static constexpr ::std::uintptr_t rva = 0xD367960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAGOCNEOBLD"; using Fn = Fn_FAGOCNEOBLD; };
    ::System::Boolean FAGOCNEOBLD(::BANDDFEHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNDPPPFEEA_FAGOCNEOBLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BANDDFEHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNDPPPFEEA_FAGOCNEOBLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIAFHKJKAJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIAFHKJKAJM { static constexpr ::std::uintptr_t rva = 0xD3679C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIAFHKJKAJM"; using Fn = Fn_MIAFHKJKAJM; };
    ::System::Void MIAFHKJKAJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNDPPPFEEA_MIAFHKJKAJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNDPPPFEEA_MIAFHKJKAJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHODDIDPHII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHODDIDPHII { static constexpr ::std::uintptr_t rva = 0xD3677E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHODDIDPHII"; using Fn = Fn_EHODDIDPHII; };
    ::System::Void EHODDIDPHII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNDPPPFEEA_EHODDIDPHII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNDPPPFEEA_EHODDIDPHII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNEKJHADLNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNEKJHADLNK { static constexpr ::std::uintptr_t rva = 0xD367AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNEKJHADLNK"; using Fn = Fn_BNEKJHADLNK; };
    ::System::Void BNEKJHADLNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNDPPPFEEA_BNEKJHADLNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNDPPPFEEA_BNEKJHADLNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDOANFBMLOH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NDOANFBMLOH { static constexpr ::std::uintptr_t rva = 0xD367A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDOANFBMLOH"; using Fn = Fn_NDOANFBMLOH; };
    ::System::Boolean NDOANFBMLOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNDPPPFEEA_NDOANFBMLOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNDPPPFEEA_NDOANFBMLOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGNDPPPFEEA) == 0x98, "PGNDPPPFEEA size mismatch");
static_assert(offsetof(PGNDPPPFEEA, LPMHMLOGPPN) == 0x68, "PGNDPPPFEEA.LPMHMLOGPPN offset mismatch");
static_assert(offsetof(PGNDPPPFEEA, LJFACEIHGKL) == 0x70, "PGNDPPPFEEA.LJFACEIHGKL offset mismatch");
static_assert(offsetof(PGNDPPPFEEA, KCOAILOHDND) == 0x78, "PGNDPPPFEEA.KCOAILOHDND offset mismatch");
static_assert(offsetof(PGNDPPPFEEA, EEHODNKAAMH) == 0x80, "PGNDPPPFEEA.EEHODNKAAMH offset mismatch");
static_assert(offsetof(PGNDPPPFEEA, LHMIOEDNCAJ) == 0x88, "PGNDPPPFEEA.LHMIOEDNCAJ offset mismatch");
static_assert(offsetof(PGNDPPPFEEA, HMLJOCBCHKG) == 0x90, "PGNDPPPFEEA.HMLJOCBCHKG offset mismatch");
UNITYSDK_DIAG_POP
