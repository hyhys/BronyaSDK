#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JECFNEJIIPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC046080)
#define JECFNEJIIPJ_BGEFIILLHOA_OFFSET UNITYSDK_OFFSET(0xC046090)
#define JECFNEJIIPJ_NEBMGALCMFL_OFFSET UNITYSDK_OFFSET(0xC046400)
#define JECFNEJIIPJ_KOIOGKAEIIH_OFFSET UNITYSDK_OFFSET(0xC046490)
#define JECFNEJIIPJ_IDJIHOBMNNH_OFFSET UNITYSDK_OFFSET(0xC0464D0)
#define JECFNEJIIPJ_MAAHJCEHJDG_OFFSET UNITYSDK_OFFSET(0xC0465A0)
#define JECFNEJIIPJ_LEDJNDCIGPI_OFFSET UNITYSDK_OFFSET(0xC046670)
#define JECFNEJIIPJ_JHNKOFIHBIO_OFFSET UNITYSDK_OFFSET(0xC0467C0)
#define JECFNEJIIPJ_AKJDHPLMFEG_OFFSET UNITYSDK_OFFSET(0xC046820)
#define JECFNEJIIPJ_PCINIJICKLA_OFFSET UNITYSDK_OFFSET(0xC0468D0)
#define JECFNEJIIPJ_CBDOGNFMLHN_OFFSET UNITYSDK_OFFSET(0xC046930)
#define JECFNEJIIPJ_DEIPACCLDOC_OFFSET UNITYSDK_OFFSET(0xC046140)
#define JECFNEJIIPJ_GIMNIKFGMKC_OFFSET UNITYSDK_OFFSET(0xC0466D0)

namespace offsets {
struct JECFNEJIIPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87923u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::size_t kField_NJFDMDCOHMG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC046080u;
    static constexpr ::std::uintptr_t kRva_BGEFIILLHOA = 0xC046090u;
    static constexpr int kSlot_BGEFIILLHOA = 4;
    static constexpr ::std::uintptr_t kRva_NEBMGALCMFL = 0xC046400u;
    static constexpr int kSlot_NEBMGALCMFL = 5;
    static constexpr ::std::uintptr_t kRva_KOIOGKAEIIH = 0xC046490u;
    static constexpr int kSlot_KOIOGKAEIIH = 6;
    static constexpr ::std::uintptr_t kRva_IDJIHOBMNNH = 0xC0464D0u;
    static constexpr int kSlot_IDJIHOBMNNH = 7;
    static constexpr ::std::uintptr_t kRva_MAAHJCEHJDG = 0xC0465A0u;
    static constexpr int kSlot_MAAHJCEHJDG = 8;
    static constexpr ::std::uintptr_t kRva_LEDJNDCIGPI = 0xC046670u;
    static constexpr int kSlot_LEDJNDCIGPI = 9;
    static constexpr ::std::uintptr_t kRva_JHNKOFIHBIO = 0xC0467C0u;
    static constexpr int kSlot_JHNKOFIHBIO = 10;
    static constexpr ::std::uintptr_t kRva_AKJDHPLMFEG = 0xC046820u;
    static constexpr int kSlot_AKJDHPLMFEG = 11;
    static constexpr ::std::uintptr_t kRva_PCINIJICKLA = 0xC0468D0u;
    static constexpr int kSlot_PCINIJICKLA = 12;
    static constexpr ::std::uintptr_t kRva_CBDOGNFMLHN = 0xC046930u;
    static constexpr int kSlot_CBDOGNFMLHN = 13;
    static constexpr ::std::uintptr_t kRva_DEIPACCLDOC = 0xC046140u;
    static constexpr ::std::uintptr_t kRva_GIMNIKFGMKC = 0xC0466D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JECFNEJIIPJ_TypeDefinitionIndex = 87923u;
#pragma pack(push, 1)
class JECFNEJIIPJ : public ::Il2CppObject {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
    ::System::Boolean NJFDMDCOHMG; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC046080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECFNEJIIPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECFNEJIIPJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGEFIILLHOA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BGEFIILLHOA { static constexpr ::std::uintptr_t rva = 0xC046090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BGEFIILLHOA"; using Fn = Fn_BGEFIILLHOA; };
    ::System::Boolean BGEFIILLHOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECFNEJIIPJ_BGEFIILLHOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECFNEJIIPJ_BGEFIILLHOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BGEFIILLHOA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NEBMGALCMFL = ::System::Boolean (*)(void*, ::RPG::Client::ActivityBangboo::BangbooNewContentKind, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NEBMGALCMFL { static constexpr ::std::uintptr_t rva = 0xC046400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NEBMGALCMFL"; using Fn = Fn_NEBMGALCMFL; };
    ::System::Boolean NEBMGALCMFL(::RPG::Client::ActivityBangboo::BangbooNewContentKind a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECFNEJIIPJ_NEBMGALCMFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityBangboo::BangbooNewContentKind, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECFNEJIIPJ_NEBMGALCMFL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NEBMGALCMFL(::RPG::Client::ActivityBangboo::BangbooNewContentKind a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_KOIOGKAEIIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOIOGKAEIIH { static constexpr ::std::uintptr_t rva = 0xC046490u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KOIOGKAEIIH"; using Fn = Fn_KOIOGKAEIIH; };
    ::System::Void KOIOGKAEIIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECFNEJIIPJ_KOIOGKAEIIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECFNEJIIPJ_KOIOGKAEIIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOIOGKAEIIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IDJIHOBMNNH = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooNewContentKind, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IDJIHOBMNNH { static constexpr ::std::uintptr_t rva = 0xC0464D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IDJIHOBMNNH"; using Fn = Fn_IDJIHOBMNNH; };
    ::System::Void IDJIHOBMNNH(::RPG::Client::ActivityBangboo::BangbooNewContentKind a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECFNEJIIPJ_IDJIHOBMNNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooNewContentKind, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECFNEJIIPJ_IDJIHOBMNNH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IDJIHOBMNNH(::RPG::Client::ActivityBangboo::BangbooNewContentKind a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_MAAHJCEHJDG = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooNewContentKind, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MAAHJCEHJDG { static constexpr ::std::uintptr_t rva = 0xC0465A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MAAHJCEHJDG"; using Fn = Fn_MAAHJCEHJDG; };
    ::System::Void MAAHJCEHJDG(::RPG::Client::ActivityBangboo::BangbooNewContentKind a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECFNEJIIPJ_MAAHJCEHJDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooNewContentKind, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECFNEJIIPJ_MAAHJCEHJDG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MAAHJCEHJDG(::RPG::Client::ActivityBangboo::BangbooNewContentKind a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_LEDJNDCIGPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEDJNDCIGPI { static constexpr ::std::uintptr_t rva = 0xC046670u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LEDJNDCIGPI"; using Fn = Fn_LEDJNDCIGPI; };
    ::System::Void LEDJNDCIGPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECFNEJIIPJ_LEDJNDCIGPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECFNEJIIPJ_LEDJNDCIGPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LEDJNDCIGPI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JHNKOFIHBIO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JHNKOFIHBIO { static constexpr ::std::uintptr_t rva = 0xC0467C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JHNKOFIHBIO"; using Fn = Fn_JHNKOFIHBIO; };
    ::System::Boolean JHNKOFIHBIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECFNEJIIPJ_JHNKOFIHBIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECFNEJIIPJ_JHNKOFIHBIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JHNKOFIHBIO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AKJDHPLMFEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKJDHPLMFEG { static constexpr ::std::uintptr_t rva = 0xC046820u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AKJDHPLMFEG"; using Fn = Fn_AKJDHPLMFEG; };
    ::System::Void AKJDHPLMFEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECFNEJIIPJ_AKJDHPLMFEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECFNEJIIPJ_AKJDHPLMFEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AKJDHPLMFEG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PCINIJICKLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PCINIJICKLA { static constexpr ::std::uintptr_t rva = 0xC0468D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PCINIJICKLA"; using Fn = Fn_PCINIJICKLA; };
    ::System::Boolean PCINIJICKLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECFNEJIIPJ_PCINIJICKLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECFNEJIIPJ_PCINIJICKLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PCINIJICKLA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CBDOGNFMLHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBDOGNFMLHN { static constexpr ::std::uintptr_t rva = 0xC046930u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CBDOGNFMLHN"; using Fn = Fn_CBDOGNFMLHN; };
    ::System::Void CBDOGNFMLHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECFNEJIIPJ_CBDOGNFMLHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECFNEJIIPJ_CBDOGNFMLHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBDOGNFMLHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DEIPACCLDOC = ::Il2CppObject* (*)(::RPG::Client::ActivityBangboo::BangbooNewContentKind, const ::MethodInfo*);
    struct Hook_DEIPACCLDOC { static constexpr ::std::uintptr_t rva = 0xC046140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEIPACCLDOC"; using Fn = Fn_DEIPACCLDOC; };
    static ::Il2CppObject* DEIPACCLDOC(::RPG::Client::ActivityBangboo::BangbooNewContentKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECFNEJIIPJ_DEIPACCLDOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::ActivityBangboo::BangbooNewContentKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECFNEJIIPJ_DEIPACCLDOC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GIMNIKFGMKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIMNIKFGMKC { static constexpr ::std::uintptr_t rva = 0xC0466D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIMNIKFGMKC"; using Fn = Fn_GIMNIKFGMKC; };
    ::System::Void GIMNIKFGMKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECFNEJIIPJ_GIMNIKFGMKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECFNEJIIPJ_GIMNIKFGMKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JECFNEJIIPJ) == 0x20, "JECFNEJIIPJ size mismatch");
static_assert(offsetof(JECFNEJIIPJ, GJALMBBNNOF) == 0x10, "JECFNEJIIPJ.GJALMBBNNOF offset mismatch");
static_assert(offsetof(JECFNEJIIPJ, NJFDMDCOHMG) == 0x18, "JECFNEJIIPJ.NJFDMDCOHMG offset mismatch");
UNITYSDK_DIAG_POP
