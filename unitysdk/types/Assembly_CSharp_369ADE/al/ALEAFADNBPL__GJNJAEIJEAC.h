#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dk/DKOAMFCJHNH.h"

#define ALEAFADNBPL_GJNJAEIJEAC_CTOR_OFFSET UNITYSDK_OFFSET(0x16D47210)
#define ALEAFADNBPL_GJNJAEIJEAC_IJJMIMJMNBN_OFFSET UNITYSDK_OFFSET(0x16D482E0)
#define ALEAFADNBPL_GJNJAEIJEAC_JMCDPBLNMLO_OFFSET UNITYSDK_OFFSET(0x16D482F0)
#define ALEAFADNBPL_GJNJAEIJEAC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x16D48300)
#define ALEAFADNBPL_GJNJAEIJEAC_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0x16D48340)
#define ALEAFADNBPL_GJNJAEIJEAC_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0x16D48390)
#define ALEAFADNBPL_GJNJAEIJEAC_LADMGDAOLOD_OFFSET UNITYSDK_OFFSET(0x16D483D0)
#define ALEAFADNBPL_GJNJAEIJEAC_ANHDEECJEIO_OFFSET UNITYSDK_OFFSET(0x16D48420)
#define ALEAFADNBPL_GJNJAEIJEAC_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x16D48460)
#define ALEAFADNBPL_GJNJAEIJEAC_BBLFBKOJICH_OFFSET UNITYSDK_OFFSET(0x16D484A0)
#define ALEAFADNBPL_GJNJAEIJEAC_HEDHBNLIOAK_OFFSET UNITYSDK_OFFSET(0x16D484E0)
#define ALEAFADNBPL_GJNJAEIJEAC_HEDHBNLIOAK_OFFSET_2 UNITYSDK_OFFSET(0x16D48560)
#define ALEAFADNBPL_GJNJAEIJEAC_LADMGDAOLOD_OFFSET_2 UNITYSDK_OFFSET(0x16D486E0)

namespace offsets {
struct ALEAFADNBPL__GJNJAEIJEAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51141u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D47210u;
    static constexpr ::std::uintptr_t kRva_IJJMIMJMNBN = 0x16D482E0u;
    static constexpr int kSlot_IJJMIMJMNBN = 27;
    static constexpr ::std::uintptr_t kRva_JMCDPBLNMLO = 0x16D482F0u;
    static constexpr int kSlot_JMCDPBLNMLO = 28;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x16D48300u;
    static constexpr int kSlot_KHGIKBFDLFB = 30;
    static constexpr ::std::uintptr_t kRva_OIBKPJEGPOK = 0x16D48340u;
    static constexpr int kSlot_OIBKPJEGPOK = 32;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0x16D48390u;
    static constexpr int kSlot_KAOLPGACCID = 33;
    static constexpr ::std::uintptr_t kRva_LADMGDAOLOD = 0x16D483D0u;
    static constexpr int kSlot_LADMGDAOLOD = 35;
    static constexpr ::std::uintptr_t kRva_ANHDEECJEIO = 0x16D48420u;
    static constexpr int kSlot_ANHDEECJEIO = 36;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x16D48460u;
    static constexpr int kSlot_ABKBOGIGAEH = 37;
    static constexpr ::std::uintptr_t kRva_BBLFBKOJICH = 0x16D484A0u;
    static constexpr int kSlot_BBLFBKOJICH = 34;
    static constexpr ::std::uintptr_t kRva_HEDHBNLIOAK = 0x16D484E0u;
    static constexpr int kSlot_HEDHBNLIOAK = 40;
    static constexpr ::std::uintptr_t kRva_HEDHBNLIOAK_2 = 0x16D48560u;
    static constexpr int kSlot_HEDHBNLIOAK_2 = 39;
    static constexpr ::std::uintptr_t kRva_LADMGDAOLOD_2 = 0x16D486E0u;
    static constexpr int kSlot_LADMGDAOLOD_2 = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALEAFADNBPL__GJNJAEIJEAC_TypeDefinitionIndex = 51141u;
#pragma pack(push, 1)
class ALEAFADNBPL__GJNJAEIJEAC : public ::DKOAMFCJHNH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystemV2Space::EnvAsyncState, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D47210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystemV2Space::EnvAsyncState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_GJNJAEIJEAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystemV2Space::EnvAsyncState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_GJNJAEIJEAC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJJMIMJMNBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IJJMIMJMNBN { static constexpr ::std::uintptr_t rva = 0x16D482E0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "IJJMIMJMNBN"; using Fn = Fn_IJJMIMJMNBN; };
    ::System::Boolean IJJMIMJMNBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_GJNJAEIJEAC_IJJMIMJMNBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_GJNJAEIJEAC_IJJMIMJMNBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IJJMIMJMNBN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_JMCDPBLNMLO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JMCDPBLNMLO { static constexpr ::std::uintptr_t rva = 0x16D482F0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "JMCDPBLNMLO"; using Fn = Fn_JMCDPBLNMLO; };
    ::System::Boolean JMCDPBLNMLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_GJNJAEIJEAC_JMCDPBLNMLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_GJNJAEIJEAC_JMCDPBLNMLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JMCDPBLNMLO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x16D48300u; static constexpr int slot = 30; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_GJNJAEIJEAC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_GJNJAEIJEAC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_OIBKPJEGPOK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OIBKPJEGPOK { static constexpr ::std::uintptr_t rva = 0x16D48340u; static constexpr int slot = 32; static constexpr ::std::string_view name = "OIBKPJEGPOK"; using Fn = Fn_OIBKPJEGPOK; };
    ::System::Void OIBKPJEGPOK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_GJNJAEIJEAC_OIBKPJEGPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_GJNJAEIJEAC_OIBKPJEGPOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBKPJEGPOK(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0x16D48390u; static constexpr int slot = 33; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_GJNJAEIJEAC_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_GJNJAEIJEAC_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KAOLPGACCID() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_LADMGDAOLOD = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LADMGDAOLOD { static constexpr ::std::uintptr_t rva = 0x16D483D0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "LADMGDAOLOD"; using Fn = Fn_LADMGDAOLOD; };
    ::System::Void LADMGDAOLOD(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_GJNJAEIJEAC_LADMGDAOLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_GJNJAEIJEAC_LADMGDAOLOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LADMGDAOLOD(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_ANHDEECJEIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANHDEECJEIO { static constexpr ::std::uintptr_t rva = 0x16D48420u; static constexpr int slot = 36; static constexpr ::std::string_view name = "ANHDEECJEIO"; using Fn = Fn_ANHDEECJEIO; };
    ::System::Void ANHDEECJEIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_GJNJAEIJEAC_ANHDEECJEIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_GJNJAEIJEAC_ANHDEECJEIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ANHDEECJEIO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x16D48460u; static constexpr int slot = 37; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_GJNJAEIJEAC_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_GJNJAEIJEAC_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_BBLFBKOJICH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBLFBKOJICH { static constexpr ::std::uintptr_t rva = 0x16D484A0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "BBLFBKOJICH"; using Fn = Fn_BBLFBKOJICH; };
    ::System::Void BBLFBKOJICH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_GJNJAEIJEAC_BBLFBKOJICH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_GJNJAEIJEAC_BBLFBKOJICH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BBLFBKOJICH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_HEDHBNLIOAK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HEDHBNLIOAK { static constexpr ::std::uintptr_t rva = 0x16D484E0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "HEDHBNLIOAK"; using Fn = Fn_HEDHBNLIOAK; };
    ::System::Void HEDHBNLIOAK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_GJNJAEIJEAC_HEDHBNLIOAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_GJNJAEIJEAC_HEDHBNLIOAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HEDHBNLIOAK(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_HEDHBNLIOAK_2 = ::System::Void (*)(void*, ::OFLBAIOGIMO*, const ::MethodInfo*);
    struct Hook_HEDHBNLIOAK_2 { static constexpr ::std::uintptr_t rva = 0x16D48560u; static constexpr int slot = 39; static constexpr ::std::string_view name = "HEDHBNLIOAK"; using Fn = Fn_HEDHBNLIOAK_2; };
    ::System::Void HEDHBNLIOAK_2(::OFLBAIOGIMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_GJNJAEIJEAC_HEDHBNLIOAK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFLBAIOGIMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_GJNJAEIJEAC_HEDHBNLIOAK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HEDHBNLIOAK_2(::OFLBAIOGIMO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_LADMGDAOLOD_2 = ::System::Void (*)(void*, ::KPBPOKHFDOM*, const ::MethodInfo*);
    struct Hook_LADMGDAOLOD_2 { static constexpr ::std::uintptr_t rva = 0x16D486E0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "LADMGDAOLOD"; using Fn = Fn_LADMGDAOLOD_2; };
    ::System::Void LADMGDAOLOD_2(::KPBPOKHFDOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_GJNJAEIJEAC_LADMGDAOLOD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPBPOKHFDOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_GJNJAEIJEAC_LADMGDAOLOD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LADMGDAOLOD_2(::KPBPOKHFDOM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALEAFADNBPL__GJNJAEIJEAC) == 0x40, "ALEAFADNBPL__GJNJAEIJEAC size mismatch");
UNITYSDK_DIAG_POP
