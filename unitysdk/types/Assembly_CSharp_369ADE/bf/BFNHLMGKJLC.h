#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dk/DKOAMFCJHNH.h"

#define BFNHLMGKJLC_CTOR_OFFSET UNITYSDK_OFFSET(0xC208F40)
#define BFNHLMGKJLC_EBCALPMCMIK_OFFSET UNITYSDK_OFFSET(0xC208FE0)
#define BFNHLMGKJLC_LOLCEELNPEG_OFFSET UNITYSDK_OFFSET(0xC208FF0)
#define BFNHLMGKJLC_JMBNCPKAAIK_OFFSET UNITYSDK_OFFSET(0xC2091E0)
#define BFNHLMGKJLC_BBLFBKOJICH_OFFSET UNITYSDK_OFFSET(0xC2092E0)
#define BFNHLMGKJLC_LADMGDAOLOD_OFFSET UNITYSDK_OFFSET(0xC209360)
#define BFNHLMGKJLC_LADMGDAOLOD_OFFSET_2 UNITYSDK_OFFSET(0xC2093E0)
#define BFNHLMGKJLC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC2094A0)
#define BFNHLMGKJLC_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC209500)
#define BFNHLMGKJLC_ANHDEECJEIO_OFFSET UNITYSDK_OFFSET(0xC209820)

namespace offsets {
struct BFNHLMGKJLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51131u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFPLJBAPGGA = 0x40u;
    static constexpr ::std::size_t kField_IJLKCIMDOKH = 0x48u;
    static constexpr ::std::size_t kField_MMEPNDLAAKL = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC208F40u;
    static constexpr ::std::uintptr_t kRva_EBCALPMCMIK = 0xC208FE0u;
    static constexpr ::std::uintptr_t kRva_LOLCEELNPEG = 0xC208FF0u;
    static constexpr ::std::uintptr_t kRva_JMBNCPKAAIK = 0xC2091E0u;
    static constexpr ::std::uintptr_t kRva_BBLFBKOJICH = 0xC2092E0u;
    static constexpr int kSlot_BBLFBKOJICH = 34;
    static constexpr ::std::uintptr_t kRva_LADMGDAOLOD = 0xC209360u;
    static constexpr int kSlot_LADMGDAOLOD = 35;
    static constexpr ::std::uintptr_t kRva_LADMGDAOLOD_2 = 0xC2093E0u;
    static constexpr int kSlot_LADMGDAOLOD_2 = 38;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC2094A0u;
    static constexpr int kSlot_KHGIKBFDLFB = 30;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC209500u;
    static constexpr ::std::uintptr_t kRva_ANHDEECJEIO = 0xC209820u;
    static constexpr int kSlot_ANHDEECJEIO = 36;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFNHLMGKJLC_TypeDefinitionIndex = 51131u;
#pragma pack(push, 1)
class BFNHLMGKJLC : public ::DKOAMFCJHNH {
public:
    ::System::Action* HFPLJBAPGGA; // 0x40
    ::Il2CppList<::KPBPOKHFDOM*>* IJLKCIMDOKH; // 0x48
    ::System::Boolean MMEPNDLAAKL; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC208F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFNHLMGKJLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFNHLMGKJLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBCALPMCMIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EBCALPMCMIK { static constexpr ::std::uintptr_t rva = 0xC208FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBCALPMCMIK"; using Fn = Fn_EBCALPMCMIK; };
    ::System::Boolean EBCALPMCMIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFNHLMGKJLC_EBCALPMCMIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFNHLMGKJLC_EBCALPMCMIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOLCEELNPEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LOLCEELNPEG { static constexpr ::std::uintptr_t rva = 0xC208FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOLCEELNPEG"; using Fn = Fn_LOLCEELNPEG; };
    ::System::Void LOLCEELNPEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFNHLMGKJLC_LOLCEELNPEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFNHLMGKJLC_LOLCEELNPEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMBNCPKAAIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMBNCPKAAIK { static constexpr ::std::uintptr_t rva = 0xC2091E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMBNCPKAAIK"; using Fn = Fn_JMBNCPKAAIK; };
    ::System::Void JMBNCPKAAIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFNHLMGKJLC_JMBNCPKAAIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFNHLMGKJLC_JMBNCPKAAIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBLFBKOJICH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBLFBKOJICH { static constexpr ::std::uintptr_t rva = 0xC2092E0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "BBLFBKOJICH"; using Fn = Fn_BBLFBKOJICH; };
    ::System::Void BBLFBKOJICH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFNHLMGKJLC_BBLFBKOJICH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFNHLMGKJLC_BBLFBKOJICH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BBLFBKOJICH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_LADMGDAOLOD = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LADMGDAOLOD { static constexpr ::std::uintptr_t rva = 0xC209360u; static constexpr int slot = 35; static constexpr ::std::string_view name = "LADMGDAOLOD"; using Fn = Fn_LADMGDAOLOD; };
    ::System::Void LADMGDAOLOD(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFNHLMGKJLC_LADMGDAOLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFNHLMGKJLC_LADMGDAOLOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LADMGDAOLOD(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_LADMGDAOLOD_2 = ::System::Void (*)(void*, ::KPBPOKHFDOM*, const ::MethodInfo*);
    struct Hook_LADMGDAOLOD_2 { static constexpr ::std::uintptr_t rva = 0xC2093E0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "LADMGDAOLOD"; using Fn = Fn_LADMGDAOLOD_2; };
    ::System::Void LADMGDAOLOD_2(::KPBPOKHFDOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFNHLMGKJLC_LADMGDAOLOD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPBPOKHFDOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFNHLMGKJLC_LADMGDAOLOD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LADMGDAOLOD_2(::KPBPOKHFDOM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC2094A0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFNHLMGKJLC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFNHLMGKJLC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_ACMKLFOMPFC = ::ODGPPIHLOFF* (*)(const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC209500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::ODGPPIHLOFF* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFNHLMGKJLC_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODGPPIHLOFF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFNHLMGKJLC_ACMKLFOMPFC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ANHDEECJEIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANHDEECJEIO { static constexpr ::std::uintptr_t rva = 0xC209820u; static constexpr int slot = 36; static constexpr ::std::string_view name = "ANHDEECJEIO"; using Fn = Fn_ANHDEECJEIO; };
    ::System::Void ANHDEECJEIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFNHLMGKJLC_ANHDEECJEIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFNHLMGKJLC_ANHDEECJEIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ANHDEECJEIO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFNHLMGKJLC) == 0x58, "BFNHLMGKJLC size mismatch");
static_assert(offsetof(BFNHLMGKJLC, HFPLJBAPGGA) == 0x40, "BFNHLMGKJLC.HFPLJBAPGGA offset mismatch");
static_assert(offsetof(BFNHLMGKJLC, IJLKCIMDOKH) == 0x48, "BFNHLMGKJLC.IJLKCIMDOKH offset mismatch");
static_assert(offsetof(BFNHLMGKJLC, MMEPNDLAAKL) == 0x50, "BFNHLMGKJLC.MMEPNDLAAKL offset mismatch");
UNITYSDK_DIAG_POP
