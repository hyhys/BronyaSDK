#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleUIPanelType.h"

#define FBMOHEFENME_CTOR_OFFSET UNITYSDK_OFFSET(0x170DE160)
#define FBMOHEFENME_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x170DDBA0)
#define FBMOHEFENME_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x170DDC10)
#define FBMOHEFENME_JIJAHMPGEMI_OFFSET UNITYSDK_OFFSET(0x170DDC70)
#define FBMOHEFENME_BEKPFIIEKJI_OFFSET UNITYSDK_OFFSET(0x170DDE00)
#define FBMOHEFENME_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x170DDE50)
#define FBMOHEFENME_INICAKLMIJK_OFFSET UNITYSDK_OFFSET(0x170DDF10)
#define FBMOHEFENME_MJJGIPFKFNB_OFFSET UNITYSDK_OFFSET(0x170DDD70)
#define FBMOHEFENME_PHMALGIMJKA_OFFSET UNITYSDK_OFFSET(0x170DDEC0)

namespace offsets {
struct FBMOHEFENME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75503u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPIJFBECGNJ = 0x68u;
    static constexpr ::std::size_t kField_EMEAEHDCJAF = 0x70u;
    static constexpr ::std::size_t kField_APGLFBAFEOB = 0x78u;
    static constexpr ::std::size_t kField_MJGJNCEDLBI = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170DE160u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x170DDBA0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x170DDC10u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_JIJAHMPGEMI = 0x170DDC70u;
    static constexpr ::std::uintptr_t kRva_BEKPFIIEKJI = 0x170DDE00u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x170DDE50u;
    static constexpr ::std::uintptr_t kRva_INICAKLMIJK = 0x170DDF10u;
    static constexpr ::std::uintptr_t kRva_MJJGIPFKFNB = 0x170DDD70u;
    static constexpr ::std::uintptr_t kRva_PHMALGIMJKA = 0x170DDEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBMOHEFENME_TypeDefinitionIndex = 75503u;
#pragma pack(push, 1)
class FBMOHEFENME : public ::FMPCODLIOLG {
public:
    using DFJEKJNLAGA = ::FBMOHEFENME__DFJEKJNLAGA;
    using u_u_c_u_DisplayClass4_0_1 = ::FBMOHEFENME__u_u_c_u_DisplayClass4_0_1;
    ::NFCLNHJODFK* PPIJFBECGNJ; // 0x68
    ::AFOPMEOBPCM* EMEAEHDCJAF; // 0x70
    ::RPG::GameCore::BattleUIPanelType APGLFBAFEOB; // 0x78
    ::System::Boolean MJGJNCEDLBI; // 0x7C
    ::std::uint8_t _tail_pad_0x7D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170DE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOHEFENME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOHEFENME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x170DDBA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOHEFENME_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOHEFENME_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x170DDC10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOHEFENME_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOHEFENME_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_JIJAHMPGEMI = ::System::Void (*)(void*, ::FMPCODLIOLG*, ::RPG::Client::BattleRightInfoSortType, const ::MethodInfo*);
    struct Hook_JIJAHMPGEMI { static constexpr ::std::uintptr_t rva = 0x170DDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIJAHMPGEMI"; using Fn = Fn_JIJAHMPGEMI; };
    ::System::Void JIJAHMPGEMI(::FMPCODLIOLG* a1, ::RPG::Client::BattleRightInfoSortType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOHEFENME_JIJAHMPGEMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMPCODLIOLG*, ::RPG::Client::BattleRightInfoSortType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOHEFENME_JIJAHMPGEMI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BEKPFIIEKJI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BEKPFIIEKJI { static constexpr ::std::uintptr_t rva = 0x170DDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKPFIIEKJI"; using Fn = Fn_BEKPFIIEKJI; };
    ::System::Int32 BEKPFIIEKJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOHEFENME_BEKPFIIEKJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOHEFENME_BEKPFIIEKJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x170DDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOHEFENME_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOHEFENME_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INICAKLMIJK = ::System::Void (*)(void*, ::FMPCODLIOLG*, ::RPG::Client::BattleRightInfoSortType, const ::MethodInfo*);
    struct Hook_INICAKLMIJK { static constexpr ::std::uintptr_t rva = 0x170DDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INICAKLMIJK"; using Fn = Fn_INICAKLMIJK; };
    ::System::Void INICAKLMIJK(::FMPCODLIOLG* a1, ::RPG::Client::BattleRightInfoSortType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOHEFENME_INICAKLMIJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMPCODLIOLG*, ::RPG::Client::BattleRightInfoSortType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOHEFENME_INICAKLMIJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJJGIPFKFNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJJGIPFKFNB { static constexpr ::std::uintptr_t rva = 0x170DDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJGIPFKFNB"; using Fn = Fn_MJJGIPFKFNB; };
    ::System::Void MJJGIPFKFNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOHEFENME_MJJGIPFKFNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOHEFENME_MJJGIPFKFNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHMALGIMJKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHMALGIMJKA { static constexpr ::std::uintptr_t rva = 0x170DDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHMALGIMJKA"; using Fn = Fn_PHMALGIMJKA; };
    ::System::Void PHMALGIMJKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMOHEFENME_PHMALGIMJKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMOHEFENME_PHMALGIMJKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBMOHEFENME) == 0x80, "FBMOHEFENME size mismatch");
static_assert(offsetof(FBMOHEFENME, PPIJFBECGNJ) == 0x68, "FBMOHEFENME.PPIJFBECGNJ offset mismatch");
static_assert(offsetof(FBMOHEFENME, EMEAEHDCJAF) == 0x70, "FBMOHEFENME.EMEAEHDCJAF offset mismatch");
static_assert(offsetof(FBMOHEFENME, APGLFBAFEOB) == 0x78, "FBMOHEFENME.APGLFBAFEOB offset mismatch");
static_assert(offsetof(FBMOHEFENME, MJGJNCEDLBI) == 0x7C, "FBMOHEFENME.MJGJNCEDLBI offset mismatch");
UNITYSDK_DIAG_POP
