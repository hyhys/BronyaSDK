#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define OMMAEOLAAPD_CTOR_OFFSET UNITYSDK_OFFSET(0xD031F70)
#define OMMAEOLAAPD_ONBIND_OFFSET UNITYSDK_OFFSET(0xD031230)
#define OMMAEOLAAPD_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD031480)
#define OMMAEOLAAPD_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xD0316E0)
#define OMMAEOLAAPD_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD031980)
#define OMMAEOLAAPD_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xD0315C0)
#define OMMAEOLAAPD_EKMBDDNPDLG_OFFSET UNITYSDK_OFFSET(0xD0319D0)
#define OMMAEOLAAPD_PHIMKHKMNOH_OFFSET UNITYSDK_OFFSET(0xD031BB0)
#define OMMAEOLAAPD_GNLBGIPJNLB_OFFSET UNITYSDK_OFFSET(0xD031CA0)
#define OMMAEOLAAPD_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xD031900)
#define OMMAEOLAAPD_FOEKGKCINKG_OFFSET UNITYSDK_OFFSET(0xD031E30)
#define OMMAEOLAAPD_DCBJGLJNGGG_OFFSET UNITYSDK_OFFSET(0xD031EE0)
#define OMMAEOLAAPD_GET_ISDISABLED_OFFSET UNITYSDK_OFFSET(0xD031F50)
#define OMMAEOLAAPD_SET_ISDISABLED_OFFSET UNITYSDK_OFFSET(0xD031F60)
#define OMMAEOLAAPD_BHBJPNFIHAK_OFFSET UNITYSDK_OFFSET(0xD031D00)
#define OMMAEOLAAPD_MJDBIFMKAHN_OFFSET UNITYSDK_OFFSET(0xD0317D0)

namespace offsets {
struct OMMAEOLAAPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75389u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCDDMEAANPH = 0x68u;
    static constexpr ::std::size_t kField_CPCCPIKCBAP = 0x70u;
    static constexpr ::std::size_t kField_DDCODMNKPIP = 0x78u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x80u;
    static constexpr ::std::size_t kField_HPCAJDKDMEI = 0x88u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x90u;
    static constexpr ::std::size_t kField_m_IsDisabled_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD031F70u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD031230u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD031480u;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xD0316E0u;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD031980u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xD0315C0u;
    static constexpr ::std::uintptr_t kRva_EKMBDDNPDLG = 0xD0319D0u;
    static constexpr ::std::uintptr_t kRva_PHIMKHKMNOH = 0xD031BB0u;
    static constexpr ::std::uintptr_t kRva_GNLBGIPJNLB = 0xD031CA0u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xD031900u;
    static constexpr ::std::uintptr_t kRva_FOEKGKCINKG = 0xD031E30u;
    static constexpr ::std::uintptr_t kRva_DCBJGLJNGGG = 0xD031EE0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisabled = 0xD031F50u;
    static constexpr ::std::uintptr_t kRva_set_IsDisabled = 0xD031F60u;
    static constexpr ::std::uintptr_t kRva_BHBJPNFIHAK = 0xD031D00u;
    static constexpr ::std::uintptr_t kRva_MJDBIFMKAHN = 0xD0317D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMMAEOLAAPD_TypeDefinitionIndex = 75389u;
#pragma pack(push, 1)
class OMMAEOLAAPD : public ::FMPCODLIOLG {
public:
    using HONPAJEPDJI = ::OMMAEOLAAPD__HONPAJEPDJI;
    ::UnityEngine::Transform* FCDDMEAANPH; // 0x68
    ::UnityEngine::UI::Text* CPCCPIKCBAP; // 0x70
    ::RPG::Client::RPGAnimationEvent* DDCODMNKPIP; // 0x78
    ::OMMAEOLAAPD__HONPAJEPDJI* APPIHABBCGK; // 0x80
    ::UnityEngine::UI::Image* HPCAJDKDMEI; // 0x88
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x90
    ::System::Boolean m_IsDisabled_k_u_BackingField; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD031F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD031230u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::OMMAEOLAAPD__HONPAJEPDJI*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD031480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::OMMAEOLAAPD__HONPAJEPDJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMMAEOLAAPD__HONPAJEPDJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xD0316E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD031980u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xD0315C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKMBDDNPDLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKMBDDNPDLG { static constexpr ::std::uintptr_t rva = 0xD0319D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMBDDNPDLG"; using Fn = Fn_EKMBDDNPDLG; };
    ::System::Void EKMBDDNPDLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_EKMBDDNPDLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_EKMBDDNPDLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHIMKHKMNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHIMKHKMNOH { static constexpr ::std::uintptr_t rva = 0xD031BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHIMKHKMNOH"; using Fn = Fn_PHIMKHKMNOH; };
    ::System::Void PHIMKHKMNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_PHIMKHKMNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_PHIMKHKMNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNLBGIPJNLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNLBGIPJNLB { static constexpr ::std::uintptr_t rva = 0xD031CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNLBGIPJNLB"; using Fn = Fn_GNLBGIPJNLB; };
    ::System::Void GNLBGIPJNLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_GNLBGIPJNLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_GNLBGIPJNLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xD031900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOEKGKCINKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOEKGKCINKG { static constexpr ::std::uintptr_t rva = 0xD031E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOEKGKCINKG"; using Fn = Fn_FOEKGKCINKG; };
    ::System::Void FOEKGKCINKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_FOEKGKCINKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_FOEKGKCINKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCBJGLJNGGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCBJGLJNGGG { static constexpr ::std::uintptr_t rva = 0xD031EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCBJGLJNGGG"; using Fn = Fn_DCBJGLJNGGG; };
    ::System::Void DCBJGLJNGGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_DCBJGLJNGGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_DCBJGLJNGGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisabled { static constexpr ::std::uintptr_t rva = 0xD031F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisabled"; using Fn = Fn_get_IsDisabled; };
    ::System::Boolean get_IsDisabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_GET_ISDISABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_GET_ISDISABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisabled { static constexpr ::std::uintptr_t rva = 0xD031F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisabled"; using Fn = Fn_set_IsDisabled; };
    ::System::Void set_IsDisabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_SET_ISDISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_SET_ISDISABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHBJPNFIHAK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BHBJPNFIHAK { static constexpr ::std::uintptr_t rva = 0xD031D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHBJPNFIHAK"; using Fn = Fn_BHBJPNFIHAK; };
    ::System::String* BHBJPNFIHAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_BHBJPNFIHAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_BHBJPNFIHAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJDBIFMKAHN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MJDBIFMKAHN { static constexpr ::std::uintptr_t rva = 0xD0317D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDBIFMKAHN"; using Fn = Fn_MJDBIFMKAHN; };
    ::System::String* MJDBIFMKAHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_MJDBIFMKAHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_MJDBIFMKAHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMMAEOLAAPD) == 0xA0, "OMMAEOLAAPD size mismatch");
static_assert(offsetof(OMMAEOLAAPD, FCDDMEAANPH) == 0x68, "OMMAEOLAAPD.FCDDMEAANPH offset mismatch");
static_assert(offsetof(OMMAEOLAAPD, CPCCPIKCBAP) == 0x70, "OMMAEOLAAPD.CPCCPIKCBAP offset mismatch");
static_assert(offsetof(OMMAEOLAAPD, DDCODMNKPIP) == 0x78, "OMMAEOLAAPD.DDCODMNKPIP offset mismatch");
static_assert(offsetof(OMMAEOLAAPD, APPIHABBCGK) == 0x80, "OMMAEOLAAPD.APPIHABBCGK offset mismatch");
static_assert(offsetof(OMMAEOLAAPD, HPCAJDKDMEI) == 0x88, "OMMAEOLAAPD.HPCAJDKDMEI offset mismatch");
static_assert(offsetof(OMMAEOLAAPD, JPHOOFFIAAH) == 0x90, "OMMAEOLAAPD.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(OMMAEOLAAPD, m_IsDisabled_k_u_BackingField) == 0x98, "OMMAEOLAAPD.m_IsDisabled_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
