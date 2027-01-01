#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define MHEFMBEPJOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC9701F0)
#define MHEFMBEPJOJ_ONBIND_OFFSET UNITYSDK_OFFSET(0xC96FA40)
#define MHEFMBEPJOJ_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC96FC50)
#define MHEFMBEPJOJ_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC96FCC0)
#define MHEFMBEPJOJ_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC96FD90)
#define MHEFMBEPJOJ_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC96FD10)
#define MHEFMBEPJOJ_LCDIFNIKCJA_OFFSET UNITYSDK_OFFSET(0xC96FE20)
#define MHEFMBEPJOJ_DEMDIHFEGLH_OFFSET UNITYSDK_OFFSET(0xC9700F0)
#define MHEFMBEPJOJ_BOELMKAJPLD_OFFSET UNITYSDK_OFFSET(0xC96FBF0)
#define MHEFMBEPJOJ_FGMCBIMFDFD_OFFSET UNITYSDK_OFFSET(0xC970190)

namespace offsets {
struct MHEFMBEPJOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75405u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPOMCNPLMIC = 0x68u;
    static constexpr ::std::size_t kField_KCKANELOJKG = 0x70u;
    static constexpr ::std::size_t kField_JPIPDPMPCFO = 0x78u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x80u;
    static constexpr ::std::size_t kField_AGHCMEIFHOP = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9701F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC96FA40u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC96FC50u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC96FCC0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC96FD90u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xC96FD10u;
    static constexpr ::std::uintptr_t kRva_LCDIFNIKCJA = 0xC96FE20u;
    static constexpr ::std::uintptr_t kRva_DEMDIHFEGLH = 0xC9700F0u;
    static constexpr ::std::uintptr_t kRva_BOELMKAJPLD = 0xC96FBF0u;
    static constexpr ::std::uintptr_t kRva_FGMCBIMFDFD = 0xC970190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHEFMBEPJOJ_TypeDefinitionIndex = 75405u;
#pragma pack(push, 1)
class MHEFMBEPJOJ : public ::FMPCODLIOLG {
public:
    ::LNCDCLGLNGE* HPOMCNPLMIC; // 0x68
    ::GAEFEBMGIPF* KCKANELOJKG; // 0x70
    ::RPG::Client::PrefabLoadMeta* JPIPDPMPCFO; // 0x78
    ::FBEONBAOLAA* APPIHABBCGK; // 0x80
    ::std::uint8_t AGHCMEIFHOP[0x8]; // 0x88 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9701F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEFMBEPJOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEFMBEPJOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC96FA40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEFMBEPJOJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEFMBEPJOJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC96FC50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEFMBEPJOJ_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEFMBEPJOJ_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC96FCC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEFMBEPJOJ_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEFMBEPJOJ_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC96FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEFMBEPJOJ_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEFMBEPJOJ_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xC96FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEFMBEPJOJ_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEFMBEPJOJ_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCDIFNIKCJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCDIFNIKCJA { static constexpr ::std::uintptr_t rva = 0xC96FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCDIFNIKCJA"; using Fn = Fn_LCDIFNIKCJA; };
    ::System::Void LCDIFNIKCJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEFMBEPJOJ_LCDIFNIKCJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEFMBEPJOJ_LCDIFNIKCJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEMDIHFEGLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEMDIHFEGLH { static constexpr ::std::uintptr_t rva = 0xC9700F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEMDIHFEGLH"; using Fn = Fn_DEMDIHFEGLH; };
    ::System::Void DEMDIHFEGLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEFMBEPJOJ_DEMDIHFEGLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEFMBEPJOJ_DEMDIHFEGLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOELMKAJPLD = ::IKBAMHGDEJC* (*)(void*, const ::MethodInfo*);
    struct Hook_BOELMKAJPLD { static constexpr ::std::uintptr_t rva = 0xC96FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOELMKAJPLD"; using Fn = Fn_BOELMKAJPLD; };
    ::IKBAMHGDEJC* BOELMKAJPLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEFMBEPJOJ_BOELMKAJPLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKBAMHGDEJC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEFMBEPJOJ_BOELMKAJPLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGMCBIMFDFD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FGMCBIMFDFD { static constexpr ::std::uintptr_t rva = 0xC970190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGMCBIMFDFD"; using Fn = Fn_FGMCBIMFDFD; };
    ::System::Int32 FGMCBIMFDFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEFMBEPJOJ_FGMCBIMFDFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEFMBEPJOJ_FGMCBIMFDFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHEFMBEPJOJ) == 0x90, "MHEFMBEPJOJ size mismatch");
static_assert(offsetof(MHEFMBEPJOJ, HPOMCNPLMIC) == 0x68, "MHEFMBEPJOJ.HPOMCNPLMIC offset mismatch");
static_assert(offsetof(MHEFMBEPJOJ, KCKANELOJKG) == 0x70, "MHEFMBEPJOJ.KCKANELOJKG offset mismatch");
static_assert(offsetof(MHEFMBEPJOJ, JPIPDPMPCFO) == 0x78, "MHEFMBEPJOJ.JPIPDPMPCFO offset mismatch");
static_assert(offsetof(MHEFMBEPJOJ, APPIHABBCGK) == 0x80, "MHEFMBEPJOJ.APPIHABBCGK offset mismatch");
static_assert(offsetof(MHEFMBEPJOJ, AGHCMEIFHOP) == 0x88, "MHEFMBEPJOJ.AGHCMEIFHOP offset mismatch");
UNITYSDK_DIAG_POP
