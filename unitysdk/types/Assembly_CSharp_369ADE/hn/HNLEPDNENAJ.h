#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IDEFMHBFDKL.h"

#define HNLEPDNENAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17881C60)
#define HNLEPDNENAJ_EJHLHCOHBCE_OFFSET UNITYSDK_OFFSET(0x17880A20)
#define HNLEPDNENAJ_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x17880A30)
#define HNLEPDNENAJ_LIACMNMJNBF_OFFSET UNITYSDK_OFFSET(0x17880BC0)
#define HNLEPDNENAJ_ABNMKAPKMGF_OFFSET UNITYSDK_OFFSET(0x17880C50)
#define HNLEPDNENAJ_MCJALPKNNMD_OFFSET UNITYSDK_OFFSET(0x17880CD0)
#define HNLEPDNENAJ_MLNAPKIKHFO_OFFSET UNITYSDK_OFFSET(0x17880CE0)
#define HNLEPDNENAJ_PJLOJLFPFFC_OFFSET UNITYSDK_OFFSET(0x17880D30)
#define HNLEPDNENAJ_OONEJNFHIBB_OFFSET UNITYSDK_OFFSET(0x17881630)
#define HNLEPDNENAJ_LFFIEGIEENI_OFFSET UNITYSDK_OFFSET(0x17881940)
#define HNLEPDNENAJ_EFHDNNMCOPB_OFFSET UNITYSDK_OFFSET(0x178819D0)
#define HNLEPDNENAJ_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x17881A60)
#define HNLEPDNENAJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x17881BD0)

namespace offsets {
struct HNLEPDNENAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73395u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOJNHPHGKKG = 0x30u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x38u;
    static constexpr ::std::size_t kField_FFEJIGEEEOD = 0x40u;
    static constexpr ::std::size_t kField_HELNKPNLDLE = 0x48u;
    static constexpr ::std::size_t kField_CAMANMDOIEG = 0x50u;
    static constexpr ::std::size_t kField_LIJNPMJCIPE = 0x58u;
    static constexpr ::std::size_t kField_IFOJGMEDPPD = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17881C60u;
    static constexpr ::std::uintptr_t kRva_EJHLHCOHBCE = 0x17880A20u;
    static constexpr int kSlot_EJHLHCOHBCE = 7;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x17880A30u;
    static constexpr ::std::uintptr_t kRva_LIACMNMJNBF = 0x17880BC0u;
    static constexpr int kSlot_LIACMNMJNBF = 8;
    static constexpr ::std::uintptr_t kRva_ABNMKAPKMGF = 0x17880C50u;
    static constexpr int kSlot_ABNMKAPKMGF = 9;
    static constexpr ::std::uintptr_t kRva_MCJALPKNNMD = 0x17880CD0u;
    static constexpr int kSlot_MCJALPKNNMD = 6;
    static constexpr ::std::uintptr_t kRva_MLNAPKIKHFO = 0x17880CE0u;
    static constexpr int kSlot_MLNAPKIKHFO = 12;
    static constexpr ::std::uintptr_t kRva_PJLOJLFPFFC = 0x17880D30u;
    static constexpr int kSlot_PJLOJLFPFFC = 11;
    static constexpr ::std::uintptr_t kRva_OONEJNFHIBB = 0x17881630u;
    static constexpr int kSlot_OONEJNFHIBB = 13;
    static constexpr ::std::uintptr_t kRva_LFFIEGIEENI = 0x17881940u;
    static constexpr int kSlot_LFFIEGIEENI = 14;
    static constexpr ::std::uintptr_t kRva_EFHDNNMCOPB = 0x178819D0u;
    static constexpr int kSlot_EFHDNNMCOPB = 15;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x17881A60u;
    static constexpr int kSlot_ABKBOGIGAEH = 16;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17881BD0u;
    static constexpr int kSlot_Clear = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNLEPDNENAJ_TypeDefinitionIndex = 73395u;
#pragma pack(push, 1)
class HNLEPDNENAJ : public ::IDEFMHBFDKL {
public:
    ::Il2CppObject* HOJNHPHGKKG; // 0x30
    ::UnityEngine::Renderer* OJAHLJGABMJ; // 0x38
    ::Il2CppArray<::UnityEngine::Material*>* FFEJIGEEEOD; // 0x40
    ::Il2CppArray<::UnityEngine::Material*>* HELNKPNLDLE; // 0x48
    ::Il2CppArray<::System::Boolean>* CAMANMDOIEG; // 0x50
    ::System::Boolean LIJNPMJCIPE; // 0x58
    ::System::Boolean IFOJGMEDPPD; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17881C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLEPDNENAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLEPDNENAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJHLHCOHBCE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJHLHCOHBCE { static constexpr ::std::uintptr_t rva = 0x17880A20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EJHLHCOHBCE"; using Fn = Fn_EJHLHCOHBCE; };
    ::System::Boolean EJHLHCOHBCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLEPDNENAJ_EJHLHCOHBCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLEPDNENAJ_EJHLHCOHBCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EJHLHCOHBCE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OINBDMGFFJL = ::HNLEPDNENAJ* (*)(void*, ::UnityEngine::Renderer*, ::RPG::Client::TSCRendererType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x17880A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::HNLEPDNENAJ* OINBDMGFFJL(::UnityEngine::Renderer* a1, ::RPG::Client::TSCRendererType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLEPDNENAJ_OINBDMGFFJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNLEPDNENAJ* (*)(void*, ::UnityEngine::Renderer*, ::RPG::Client::TSCRendererType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLEPDNENAJ_OINBDMGFFJL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LIACMNMJNBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIACMNMJNBF { static constexpr ::std::uintptr_t rva = 0x17880BC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LIACMNMJNBF"; using Fn = Fn_LIACMNMJNBF; };
    ::System::Void LIACMNMJNBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLEPDNENAJ_LIACMNMJNBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLEPDNENAJ_LIACMNMJNBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LIACMNMJNBF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ABNMKAPKMGF = ::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_ABNMKAPKMGF { static constexpr ::std::uintptr_t rva = 0x17880C50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ABNMKAPKMGF"; using Fn = Fn_ABNMKAPKMGF; };
    ::System::Boolean ABNMKAPKMGF(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLEPDNENAJ_ABNMKAPKMGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLEPDNENAJ_ABNMKAPKMGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ABNMKAPKMGF(::UnityEngine::Renderer* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_MCJALPKNNMD = ::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*);
    struct Hook_MCJALPKNNMD { static constexpr ::std::uintptr_t rva = 0x17880CD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MCJALPKNNMD"; using Fn = Fn_MCJALPKNNMD; };
    ::UnityEngine::Renderer* MCJALPKNNMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLEPDNENAJ_MCJALPKNNMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLEPDNENAJ_MCJALPKNNMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Renderer* CallVirtual_MCJALPKNNMD() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Renderer*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MLNAPKIKHFO = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MLNAPKIKHFO { static constexpr ::std::uintptr_t rva = 0x17880CE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MLNAPKIKHFO"; using Fn = Fn_MLNAPKIKHFO; };
    ::System::Boolean MLNAPKIKHFO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLEPDNENAJ_MLNAPKIKHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLEPDNENAJ_MLNAPKIKHFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MLNAPKIKHFO(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_PJLOJLFPFFC = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PJLOJLFPFFC { static constexpr ::std::uintptr_t rva = 0x17880D30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PJLOJLFPFFC"; using Fn = Fn_PJLOJLFPFFC; };
    ::System::Void PJLOJLFPFFC(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLEPDNENAJ_PJLOJLFPFFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLEPDNENAJ_PJLOJLFPFFC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PJLOJLFPFFC(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_OONEJNFHIBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OONEJNFHIBB { static constexpr ::std::uintptr_t rva = 0x17881630u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OONEJNFHIBB"; using Fn = Fn_OONEJNFHIBB; };
    ::System::Void OONEJNFHIBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLEPDNENAJ_OONEJNFHIBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLEPDNENAJ_OONEJNFHIBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OONEJNFHIBB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LFFIEGIEENI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFFIEGIEENI { static constexpr ::std::uintptr_t rva = 0x17881940u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LFFIEGIEENI"; using Fn = Fn_LFFIEGIEENI; };
    ::System::Void LFFIEGIEENI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLEPDNENAJ_LFFIEGIEENI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLEPDNENAJ_LFFIEGIEENI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LFFIEGIEENI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_EFHDNNMCOPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFHDNNMCOPB { static constexpr ::std::uintptr_t rva = 0x178819D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EFHDNNMCOPB"; using Fn = Fn_EFHDNNMCOPB; };
    ::System::Void EFHDNNMCOPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLEPDNENAJ_EFHDNNMCOPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLEPDNENAJ_EFHDNNMCOPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EFHDNNMCOPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x17881A60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLEPDNENAJ_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLEPDNENAJ_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17881BD0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNLEPDNENAJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNLEPDNENAJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNLEPDNENAJ) == 0x60, "HNLEPDNENAJ size mismatch");
static_assert(offsetof(HNLEPDNENAJ, HOJNHPHGKKG) == 0x30, "HNLEPDNENAJ.HOJNHPHGKKG offset mismatch");
static_assert(offsetof(HNLEPDNENAJ, OJAHLJGABMJ) == 0x38, "HNLEPDNENAJ.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(HNLEPDNENAJ, FFEJIGEEEOD) == 0x40, "HNLEPDNENAJ.FFEJIGEEEOD offset mismatch");
static_assert(offsetof(HNLEPDNENAJ, HELNKPNLDLE) == 0x48, "HNLEPDNENAJ.HELNKPNLDLE offset mismatch");
static_assert(offsetof(HNLEPDNENAJ, CAMANMDOIEG) == 0x50, "HNLEPDNENAJ.CAMANMDOIEG offset mismatch");
static_assert(offsetof(HNLEPDNENAJ, LIJNPMJCIPE) == 0x58, "HNLEPDNENAJ.LIJNPMJCIPE offset mismatch");
static_assert(offsetof(HNLEPDNENAJ, IFOJGMEDPPD) == 0x59, "HNLEPDNENAJ.IFOJGMEDPPD offset mismatch");
UNITYSDK_DIAG_POP
