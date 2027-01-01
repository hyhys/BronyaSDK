#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OGPFFEJDJFF_CTOR_OFFSET UNITYSDK_OFFSET(0xCF417D0)
#define OGPFFEJDJFF_GGKOEFLHFIJ_OFFSET UNITYSDK_OFFSET(0xCF41790)
#define OGPFFEJDJFF_NHGJAPHONPF_OFFSET UNITYSDK_OFFSET(0xCF41890)
#define OGPFFEJDJFF_GKFGJFKMFKD_OFFSET UNITYSDK_OFFSET(0xCF418E0)
#define OGPFFEJDJFF_JMPCNFIGLBK_OFFSET UNITYSDK_OFFSET(0xCF41920)
#define OGPFFEJDJFF_GPIEDDPIAPJ_OFFSET UNITYSDK_OFFSET(0xCF41B20)
#define OGPFFEJDJFF_FOEDHNIPDBC_OFFSET UNITYSDK_OFFSET(0xCF41D60)
#define OGPFFEJDJFF_CLGGEOAKCLM_OFFSET UNITYSDK_OFFSET(0xCF41DC0)
#define OGPFFEJDJFF_MHFPCMLGNED_OFFSET UNITYSDK_OFFSET(0xCF41F70)
#define OGPFFEJDJFF_JKJNGADONNJ_OFFSET UNITYSDK_OFFSET(0xCF41A00)
#define OGPFFEJDJFF_DFAPFBGDONJ_OFFSET UNITYSDK_OFFSET(0xCF41E80)
#define OGPFFEJDJFF_HIOOLJMJCBP_OFFSET UNITYSDK_OFFSET(0xCF42080)
#define OGPFFEJDJFF_OAPIEBAALGH_OFFSET UNITYSDK_OFFSET(0xCF42220)
#define OGPFFEJDJFF_JAJGMAHOGKN_OFFSET UNITYSDK_OFFSET(0xCF41C00)

namespace offsets {
struct OGPFFEJDJFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87714u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNPOJOFIAHM = 0x10u;
    static constexpr ::std::size_t kField_HBDGFLPGFJE = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::size_t kField_FAFPCGLHBDN = 0x28u;
    static constexpr ::std::size_t kField_AAEDJDAIACP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF417D0u;
    static constexpr ::std::uintptr_t kRva_GGKOEFLHFIJ = 0xCF41790u;
    static constexpr int kSlot_GGKOEFLHFIJ = 4;
    static constexpr ::std::uintptr_t kRva_NHGJAPHONPF = 0xCF41890u;
    static constexpr int kSlot_NHGJAPHONPF = 5;
    static constexpr ::std::uintptr_t kRva_GKFGJFKMFKD = 0xCF418E0u;
    static constexpr int kSlot_GKFGJFKMFKD = 6;
    static constexpr ::std::uintptr_t kRva_JMPCNFIGLBK = 0xCF41920u;
    static constexpr int kSlot_JMPCNFIGLBK = 7;
    static constexpr ::std::uintptr_t kRva_GPIEDDPIAPJ = 0xCF41B20u;
    static constexpr int kSlot_GPIEDDPIAPJ = 8;
    static constexpr ::std::uintptr_t kRva_FOEDHNIPDBC = 0xCF41D60u;
    static constexpr int kSlot_FOEDHNIPDBC = 9;
    static constexpr ::std::uintptr_t kRva_CLGGEOAKCLM = 0xCF41DC0u;
    static constexpr int kSlot_CLGGEOAKCLM = 10;
    static constexpr ::std::uintptr_t kRva_MHFPCMLGNED = 0xCF41F70u;
    static constexpr int kSlot_MHFPCMLGNED = 11;
    static constexpr ::std::uintptr_t kRva_JKJNGADONNJ = 0xCF41A00u;
    static constexpr ::std::uintptr_t kRva_DFAPFBGDONJ = 0xCF41E80u;
    static constexpr ::std::uintptr_t kRva_HIOOLJMJCBP = 0xCF42080u;
    static constexpr ::std::uintptr_t kRva_OAPIEBAALGH = 0xCF42220u;
    static constexpr ::std::uintptr_t kRva_JAJGMAHOGKN = 0xCF41C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGPFFEJDJFF_TypeDefinitionIndex = 87714u;
#pragma pack(push, 1)
class OGPFFEJDJFF : public ::Il2CppObject {
public:
    ::AAHEBOHAJEB* DNPOJOFIAHM; // 0x10
    ::IPDGCAMCGMM* HBDGFLPGFJE; // 0x18
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x20
    ::ELJLICADFPM* FAFPCGLHBDN; // 0x28
    ::Il2CppObject* AAEDJDAIACP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BICOIIAPJKC*, ::ELJLICADFPM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF417D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BICOIIAPJKC* a1, ::ELJLICADFPM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BICOIIAPJKC*, ::ELJLICADFPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GGKOEFLHFIJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GGKOEFLHFIJ { static constexpr ::std::uintptr_t rva = 0xCF41790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GGKOEFLHFIJ"; using Fn = Fn_GGKOEFLHFIJ; };
    ::Il2CppObject* GGKOEFLHFIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_GGKOEFLHFIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_GGKOEFLHFIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GGKOEFLHFIJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NHGJAPHONPF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHGJAPHONPF { static constexpr ::std::uintptr_t rva = 0xCF41890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NHGJAPHONPF"; using Fn = Fn_NHGJAPHONPF; };
    ::System::Boolean NHGJAPHONPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_NHGJAPHONPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_NHGJAPHONPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHGJAPHONPF() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GKFGJFKMFKD = ::IPDGCAMCGMM* (*)(void*, const ::MethodInfo*);
    struct Hook_GKFGJFKMFKD { static constexpr ::std::uintptr_t rva = 0xCF418E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GKFGJFKMFKD"; using Fn = Fn_GKFGJFKMFKD; };
    ::IPDGCAMCGMM* GKFGJFKMFKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_GKFGJFKMFKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPDGCAMCGMM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_GKFGJFKMFKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IPDGCAMCGMM* CallVirtual_GKFGJFKMFKD() {
        return ::unitysdk::invoke_virtual<::IPDGCAMCGMM*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JMPCNFIGLBK = ::System::Void (*)(void*, ::IPDGCAMCGMM*, const ::MethodInfo*);
    struct Hook_JMPCNFIGLBK { static constexpr ::std::uintptr_t rva = 0xCF41920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JMPCNFIGLBK"; using Fn = Fn_JMPCNFIGLBK; };
    ::System::Void JMPCNFIGLBK(::IPDGCAMCGMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_JMPCNFIGLBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPDGCAMCGMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_JMPCNFIGLBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JMPCNFIGLBK(::IPDGCAMCGMM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GPIEDDPIAPJ = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GPIEDDPIAPJ { static constexpr ::std::uintptr_t rva = 0xCF41B20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GPIEDDPIAPJ"; using Fn = Fn_GPIEDDPIAPJ; };
    ::System::Void GPIEDDPIAPJ(::RPG::Client::TextID a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_GPIEDDPIAPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_GPIEDDPIAPJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GPIEDDPIAPJ(::RPG::Client::TextID a1, ::System::UInt32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_FOEDHNIPDBC = ::System::Boolean (*)(void*, ::IPDGCAMCGMM**, const ::MethodInfo*);
    struct Hook_FOEDHNIPDBC { static constexpr ::std::uintptr_t rva = 0xCF41D60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FOEDHNIPDBC"; using Fn = Fn_FOEDHNIPDBC; };
    ::System::Boolean FOEDHNIPDBC(::IPDGCAMCGMM** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_FOEDHNIPDBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IPDGCAMCGMM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_FOEDHNIPDBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FOEDHNIPDBC(::IPDGCAMCGMM** a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CLGGEOAKCLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLGGEOAKCLM { static constexpr ::std::uintptr_t rva = 0xCF41DC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CLGGEOAKCLM"; using Fn = Fn_CLGGEOAKCLM; };
    ::System::Void CLGGEOAKCLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_CLGGEOAKCLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_CLGGEOAKCLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLGGEOAKCLM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MHFPCMLGNED = ::IPDGCAMCGMM* (*)(void*, ::LOLOOMEHMNF*, ::System::Int32, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_MHFPCMLGNED { static constexpr ::std::uintptr_t rva = 0xCF41F70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MHFPCMLGNED"; using Fn = Fn_MHFPCMLGNED; };
    ::IPDGCAMCGMM* MHFPCMLGNED(::LOLOOMEHMNF* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_MHFPCMLGNED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPDGCAMCGMM* (*)(void*, ::LOLOOMEHMNF*, ::System::Int32, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_MHFPCMLGNED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::IPDGCAMCGMM* CallVirtual_MHFPCMLGNED(::LOLOOMEHMNF* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::IPDGCAMCGMM*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4);
    }
    using Fn_JKJNGADONNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKJNGADONNJ { static constexpr ::std::uintptr_t rva = 0xCF41A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKJNGADONNJ"; using Fn = Fn_JKJNGADONNJ; };
    ::System::Void JKJNGADONNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_JKJNGADONNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_JKJNGADONNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFAPFBGDONJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFAPFBGDONJ { static constexpr ::std::uintptr_t rva = 0xCF41E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFAPFBGDONJ"; using Fn = Fn_DFAPFBGDONJ; };
    ::System::Void DFAPFBGDONJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_DFAPFBGDONJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_DFAPFBGDONJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIOOLJMJCBP = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HIOOLJMJCBP { static constexpr ::std::uintptr_t rva = 0xCF42080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIOOLJMJCBP"; using Fn = Fn_HIOOLJMJCBP; };
    static ::System::Void HIOOLJMJCBP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_HIOOLJMJCBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_HIOOLJMJCBP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OAPIEBAALGH = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_OAPIEBAALGH { static constexpr ::std::uintptr_t rva = 0xCF42220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIEBAALGH"; using Fn = Fn_OAPIEBAALGH; };
    static ::System::Void OAPIEBAALGH(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_OAPIEBAALGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_OAPIEBAALGH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JAJGMAHOGKN = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_JAJGMAHOGKN { static constexpr ::std::uintptr_t rva = 0xCF41C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAJGMAHOGKN"; using Fn = Fn_JAJGMAHOGKN; };
    static ::System::Single JAJGMAHOGKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGPFFEJDJFF_JAJGMAHOGKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGPFFEJDJFF_JAJGMAHOGKN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGPFFEJDJFF) == 0x38, "OGPFFEJDJFF size mismatch");
static_assert(offsetof(OGPFFEJDJFF, DNPOJOFIAHM) == 0x10, "OGPFFEJDJFF.DNPOJOFIAHM offset mismatch");
static_assert(offsetof(OGPFFEJDJFF, HBDGFLPGFJE) == 0x18, "OGPFFEJDJFF.HBDGFLPGFJE offset mismatch");
static_assert(offsetof(OGPFFEJDJFF, MPFFGNPIDOA) == 0x20, "OGPFFEJDJFF.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(OGPFFEJDJFF, FAFPCGLHBDN) == 0x28, "OGPFFEJDJFF.FAFPCGLHBDN offset mismatch");
static_assert(offsetof(OGPFFEJDJFF, AAEDJDAIACP) == 0x30, "OGPFFEJDJFF.AAEDJDAIACP offset mismatch");
UNITYSDK_DIAG_POP
