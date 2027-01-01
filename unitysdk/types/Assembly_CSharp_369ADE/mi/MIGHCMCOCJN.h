#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIGHCMCOCJN_CTOR_OFFSET UNITYSDK_OFFSET(0xC997240)
#define MIGHCMCOCJN_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC9973B0)
#define MIGHCMCOCJN_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC9978F0)
#define MIGHCMCOCJN_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC997B50)
#define MIGHCMCOCJN_HFIHFIJGFIO_OFFSET UNITYSDK_OFFSET(0xC997940)
#define MIGHCMCOCJN_JFJDAGCDCLE_OFFSET UNITYSDK_OFFSET(0xC997400)
#define MIGHCMCOCJN_MBHFHEKIDEE_OFFSET UNITYSDK_OFFSET(0xC997660)
#define MIGHCMCOCJN_OIIBCFGCJHI_OFFSET UNITYSDK_OFFSET(0xC998160)
#define MIGHCMCOCJN_FMAGBEOAHEH_OFFSET UNITYSDK_OFFSET(0xC998430)
#define MIGHCMCOCJN_DMFLNAOCENC_OFFSET UNITYSDK_OFFSET(0xC9980E0)
#define MIGHCMCOCJN_NCLKPHMFMAI_OFFSET UNITYSDK_OFFSET(0xC9983C0)
#define MIGHCMCOCJN_AJNJNIIMBPF_OFFSET UNITYSDK_OFFSET(0xC997CA0)
#define MIGHCMCOCJN_HMGOMCJGMPP_OFFSET UNITYSDK_OFFSET(0xC998690)

namespace offsets {
struct MIGHCMCOCJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80729u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEMDGKGHHGH = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_MNBKAECECKC = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC997240u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC9973B0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC9978F0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC997B50u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_HFIHFIJGFIO = 0xC997940u;
    static constexpr ::std::uintptr_t kRva_JFJDAGCDCLE = 0xC997400u;
    static constexpr ::std::uintptr_t kRva_MBHFHEKIDEE = 0xC997660u;
    static constexpr ::std::uintptr_t kRva_OIIBCFGCJHI = 0xC998160u;
    static constexpr ::std::uintptr_t kRva_FMAGBEOAHEH = 0xC998430u;
    static constexpr ::std::uintptr_t kRva_DMFLNAOCENC = 0xC9980E0u;
    static constexpr ::std::uintptr_t kRva_NCLKPHMFMAI = 0xC9983C0u;
    static constexpr ::std::uintptr_t kRva_AJNJNIIMBPF = 0xC997CA0u;
    static constexpr ::std::uintptr_t kRva_HMGOMCJGMPP = 0xC998690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIGHCMCOCJN_TypeDefinitionIndex = 80729u;
#pragma pack(push, 1)
class MIGHCMCOCJN : public ::Il2CppObject {
public:
    ::Il2CppObject* LEMDGKGHHGH; // 0x10
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x18
    ::Il2CppObject* MNBKAECECKC; // 0x20
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC997240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHCMCOCJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHCMCOCJN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC9973B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHCMCOCJN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHCMCOCJN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC9978F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHCMCOCJN_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHCMCOCJN_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC997B50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHCMCOCJN_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHCMCOCJN_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HFIHFIJGFIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFIHFIJGFIO { static constexpr ::std::uintptr_t rva = 0xC997940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFIHFIJGFIO"; using Fn = Fn_HFIHFIJGFIO; };
    ::System::Void HFIHFIJGFIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHCMCOCJN_HFIHFIJGFIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHCMCOCJN_HFIHFIJGFIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFJDAGCDCLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFJDAGCDCLE { static constexpr ::std::uintptr_t rva = 0xC997400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFJDAGCDCLE"; using Fn = Fn_JFJDAGCDCLE; };
    ::System::Void JFJDAGCDCLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHCMCOCJN_JFJDAGCDCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHCMCOCJN_JFJDAGCDCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBHFHEKIDEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBHFHEKIDEE { static constexpr ::std::uintptr_t rva = 0xC997660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBHFHEKIDEE"; using Fn = Fn_MBHFHEKIDEE; };
    ::System::Void MBHFHEKIDEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHCMCOCJN_MBHFHEKIDEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHCMCOCJN_MBHFHEKIDEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIIBCFGCJHI = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_OIIBCFGCJHI { static constexpr ::std::uintptr_t rva = 0xC998160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIIBCFGCJHI"; using Fn = Fn_OIIBCFGCJHI; };
    ::System::Void OIIBCFGCJHI(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHCMCOCJN_OIIBCFGCJHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHCMCOCJN_OIIBCFGCJHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMAGBEOAHEH = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_FMAGBEOAHEH { static constexpr ::std::uintptr_t rva = 0xC998430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMAGBEOAHEH"; using Fn = Fn_FMAGBEOAHEH; };
    ::System::Void FMAGBEOAHEH(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHCMCOCJN_FMAGBEOAHEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHCMCOCJN_FMAGBEOAHEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMFLNAOCENC = ::System::Boolean (*)(void*, ::ACNCBDAMADO*, const ::MethodInfo*);
    struct Hook_DMFLNAOCENC { static constexpr ::std::uintptr_t rva = 0xC9980E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMFLNAOCENC"; using Fn = Fn_DMFLNAOCENC; };
    ::System::Boolean DMFLNAOCENC(::ACNCBDAMADO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHCMCOCJN_DMFLNAOCENC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ACNCBDAMADO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHCMCOCJN_DMFLNAOCENC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCLKPHMFMAI = ::System::Boolean (*)(void*, ::ACNCBDAMADO*, const ::MethodInfo*);
    struct Hook_NCLKPHMFMAI { static constexpr ::std::uintptr_t rva = 0xC9983C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCLKPHMFMAI"; using Fn = Fn_NCLKPHMFMAI; };
    ::System::Boolean NCLKPHMFMAI(::ACNCBDAMADO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHCMCOCJN_NCLKPHMFMAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ACNCBDAMADO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHCMCOCJN_NCLKPHMFMAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJNJNIIMBPF = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_AJNJNIIMBPF { static constexpr ::std::uintptr_t rva = 0xC997CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJNJNIIMBPF"; using Fn = Fn_AJNJNIIMBPF; };
    ::System::Void AJNJNIIMBPF(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHCMCOCJN_AJNJNIIMBPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHCMCOCJN_AJNJNIIMBPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMGOMCJGMPP = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_HMGOMCJGMPP { static constexpr ::std::uintptr_t rva = 0xC998690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGOMCJGMPP"; using Fn = Fn_HMGOMCJGMPP; };
    ::System::Void HMGOMCJGMPP(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHCMCOCJN_HMGOMCJGMPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHCMCOCJN_HMGOMCJGMPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIGHCMCOCJN) == 0x30, "MIGHCMCOCJN size mismatch");
static_assert(offsetof(MIGHCMCOCJN, LEMDGKGHHGH) == 0x10, "MIGHCMCOCJN.LEMDGKGHHGH offset mismatch");
static_assert(offsetof(MIGHCMCOCJN, FKINCGODJEP) == 0x18, "MIGHCMCOCJN.FKINCGODJEP offset mismatch");
static_assert(offsetof(MIGHCMCOCJN, MNBKAECECKC) == 0x20, "MIGHCMCOCJN.MNBKAECECKC offset mismatch");
static_assert(offsetof(MIGHCMCOCJN, PDENFEFCAGN) == 0x28, "MIGHCMCOCJN.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
