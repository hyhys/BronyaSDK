#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ob/OBEPKIPNAHF.h"

#define NIGAJBOLBBC_CTOR_OFFSET UNITYSDK_OFFSET(0xCC78F90)
#define NIGAJBOLBBC_EDBPHODBFCP_OFFSET UNITYSDK_OFFSET(0xCC78FA0)
#define NIGAJBOLBBC_MJKKFEOGNGJ_OFFSET UNITYSDK_OFFSET(0xCC79060)
#define NIGAJBOLBBC_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xCC79200)
#define NIGAJBOLBBC_DPHDGMCEDLK_OFFSET UNITYSDK_OFFSET(0xCC79010)
#define NIGAJBOLBBC_EFEAAFEAKGI_OFFSET UNITYSDK_OFFSET(0xCC79270)
#define NIGAJBOLBBC_IPEDKKHCENP_OFFSET UNITYSDK_OFFSET(0xCC793A0)
#define NIGAJBOLBBC_DIBLODAEIMH_OFFSET UNITYSDK_OFFSET(0xCC795A0)
#define NIGAJBOLBBC_HEEDNNFAKPI_OFFSET UNITYSDK_OFFSET(0xCC79120)
#define NIGAJBOLBBC_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0xCC791C0)
#define NIGAJBOLBBC_GET_CURRENTPROGRESSVALUE_OFFSET UNITYSDK_OFFSET(0xCC79770)
#define NIGAJBOLBBC_SET_CURRENTPROGRESSVALUE_OFFSET UNITYSDK_OFFSET(0xCC79780)

namespace offsets {
struct NIGAJBOLBBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58539u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJKIAHBGKAN = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentProgressValue_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_COCJDAKNIAP = 0x30u;
    static constexpr ::std::size_t kField_AAFMLPDMJHI = 0x34u;
    static constexpr ::std::size_t kField_KFFHLAMAMOG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC78F90u;
    static constexpr ::std::uintptr_t kRva_EDBPHODBFCP = 0xCC78FA0u;
    static constexpr int kSlot_EDBPHODBFCP = 5;
    static constexpr ::std::uintptr_t kRva_MJKKFEOGNGJ = 0xCC79060u;
    static constexpr int kSlot_MJKKFEOGNGJ = 6;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0xCC79200u;
    static constexpr int kSlot_LKIFDCACLOK = 7;
    static constexpr ::std::uintptr_t kRva_DPHDGMCEDLK = 0xCC79010u;
    static constexpr ::std::uintptr_t kRva_EFEAAFEAKGI = 0xCC79270u;
    static constexpr ::std::uintptr_t kRva_IPEDKKHCENP = 0xCC793A0u;
    static constexpr ::std::uintptr_t kRva_DIBLODAEIMH = 0xCC795A0u;
    static constexpr ::std::uintptr_t kRva_HEEDNNFAKPI = 0xCC79120u;
    static constexpr ::std::uintptr_t kRva_ANALOEDDDHD = 0xCC791C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentProgressValue = 0xCC79770u;
    static constexpr ::std::uintptr_t kRva_set_CurrentProgressValue = 0xCC79780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIGAJBOLBBC_TypeDefinitionIndex = 58539u;
#pragma pack(push, 1)
class NIGAJBOLBBC : public ::OBEPKIPNAHF {
public:
    ::System::Single DJKIAHBGKAN; // 0x28
    ::System::Single m_CurrentProgressValue_k_u_BackingField; // 0x2C
    ::System::Single COCJDAKNIAP; // 0x30
    ::System::Single AAFMLPDMJHI; // 0x34
    ::System::Single KFFHLAMAMOG; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EDIJGDEHAIN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC78F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EDIJGDEHAIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGAJBOLBBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDIJGDEHAIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGAJBOLBBC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDBPHODBFCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDBPHODBFCP { static constexpr ::std::uintptr_t rva = 0xCC78FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EDBPHODBFCP"; using Fn = Fn_EDBPHODBFCP; };
    ::System::Void EDBPHODBFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGAJBOLBBC_EDBPHODBFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGAJBOLBBC_EDBPHODBFCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EDBPHODBFCP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MJKKFEOGNGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJKKFEOGNGJ { static constexpr ::std::uintptr_t rva = 0xCC79060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MJKKFEOGNGJ"; using Fn = Fn_MJKKFEOGNGJ; };
    ::System::Void MJKKFEOGNGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGAJBOLBBC_MJKKFEOGNGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGAJBOLBBC_MJKKFEOGNGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MJKKFEOGNGJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0xCC79200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGAJBOLBBC_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGAJBOLBBC_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DPHDGMCEDLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPHDGMCEDLK { static constexpr ::std::uintptr_t rva = 0xCC79010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPHDGMCEDLK"; using Fn = Fn_DPHDGMCEDLK; };
    ::System::Void DPHDGMCEDLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGAJBOLBBC_DPHDGMCEDLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGAJBOLBBC_DPHDGMCEDLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFEAAFEAKGI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EFEAAFEAKGI { static constexpr ::std::uintptr_t rva = 0xCC79270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFEAAFEAKGI"; using Fn = Fn_EFEAAFEAKGI; };
    ::System::Void EFEAAFEAKGI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGAJBOLBBC_EFEAAFEAKGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGAJBOLBBC_EFEAAFEAKGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPEDKKHCENP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IPEDKKHCENP { static constexpr ::std::uintptr_t rva = 0xCC793A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPEDKKHCENP"; using Fn = Fn_IPEDKKHCENP; };
    ::System::Void IPEDKKHCENP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGAJBOLBBC_IPEDKKHCENP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGAJBOLBBC_IPEDKKHCENP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIBLODAEIMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIBLODAEIMH { static constexpr ::std::uintptr_t rva = 0xCC795A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIBLODAEIMH"; using Fn = Fn_DIBLODAEIMH; };
    ::System::Void DIBLODAEIMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGAJBOLBBC_DIBLODAEIMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGAJBOLBBC_DIBLODAEIMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEEDNNFAKPI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HEEDNNFAKPI { static constexpr ::std::uintptr_t rva = 0xCC79120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEEDNNFAKPI"; using Fn = Fn_HEEDNNFAKPI; };
    ::System::Single HEEDNNFAKPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGAJBOLBBC_HEEDNNFAKPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGAJBOLBBC_HEEDNNFAKPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANALOEDDDHD = ::EDIJGDEHAIN* (*)(void*, const ::MethodInfo*);
    struct Hook_ANALOEDDDHD { static constexpr ::std::uintptr_t rva = 0xCC791C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANALOEDDDHD"; using Fn = Fn_ANALOEDDDHD; };
    ::EDIJGDEHAIN* ANALOEDDDHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGAJBOLBBC_ANALOEDDDHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EDIJGDEHAIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGAJBOLBBC_ANALOEDDDHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentProgressValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentProgressValue { static constexpr ::std::uintptr_t rva = 0xCC79770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentProgressValue"; using Fn = Fn_get_CurrentProgressValue; };
    ::System::Single get_CurrentProgressValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGAJBOLBBC_GET_CURRENTPROGRESSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGAJBOLBBC_GET_CURRENTPROGRESSVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentProgressValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentProgressValue { static constexpr ::std::uintptr_t rva = 0xCC79780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentProgressValue"; using Fn = Fn_set_CurrentProgressValue; };
    ::System::Void set_CurrentProgressValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGAJBOLBBC_SET_CURRENTPROGRESSVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGAJBOLBBC_SET_CURRENTPROGRESSVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIGAJBOLBBC) == 0x40, "NIGAJBOLBBC size mismatch");
static_assert(offsetof(NIGAJBOLBBC, DJKIAHBGKAN) == 0x28, "NIGAJBOLBBC.DJKIAHBGKAN offset mismatch");
static_assert(offsetof(NIGAJBOLBBC, m_CurrentProgressValue_k_u_BackingField) == 0x2C, "NIGAJBOLBBC.m_CurrentProgressValue_k_u_BackingField offset mismatch");
static_assert(offsetof(NIGAJBOLBBC, COCJDAKNIAP) == 0x30, "NIGAJBOLBBC.COCJDAKNIAP offset mismatch");
static_assert(offsetof(NIGAJBOLBBC, AAFMLPDMJHI) == 0x34, "NIGAJBOLBBC.AAFMLPDMJHI offset mismatch");
static_assert(offsetof(NIGAJBOLBBC, KFFHLAMAMOG) == 0x38, "NIGAJBOLBBC.KFFHLAMAMOG offset mismatch");
UNITYSDK_DIAG_POP
