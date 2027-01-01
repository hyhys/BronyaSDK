#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MAGCBFJCKLE.h"

#define BHDOAEPPDHH_CTOR_OFFSET UNITYSDK_OFFSET(0xC23FEE0)
#define BHDOAEPPDHH_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xC23FEF0)
#define BHDOAEPPDHH_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xC23FF40)
#define BHDOAEPPDHH_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC240060)
#define BHDOAEPPDHH_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC2401F0)
#define BHDOAEPPDHH_LNNLMNBOPCB_OFFSET UNITYSDK_OFFSET(0xC240260)
#define BHDOAEPPDHH_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xC2402A0)
#define BHDOAEPPDHH_NLBHKOEIFAO_OFFSET UNITYSDK_OFFSET(0xC2400B0)
#define BHDOAEPPDHH_GCGGKIILKKH_OFFSET UNITYSDK_OFFSET(0xC23FF90)
#define BHDOAEPPDHH_NCCOPMMJCEL_OFFSET UNITYSDK_OFFSET(0xC2402F0)

namespace offsets {
struct BHDOAEPPDHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72351u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJMEBCMNPMK = 0x30u;
    static constexpr ::std::size_t kField_EJBDMJDDKIA = 0x38u;
    static constexpr ::std::size_t kField_HCMPFDHHNKM = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC23FEE0u;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0xC23FEF0u;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0xC23FF40u;
    static constexpr int kSlot_FNACALDOOIF = 13;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xC240060u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC2401F0u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
    static constexpr ::std::uintptr_t kRva_LNNLMNBOPCB = 0xC240260u;
    static constexpr int kSlot_LNNLMNBOPCB = 11;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xC2402A0u;
    static constexpr int kSlot_AHEEAFKFALM = 12;
    static constexpr ::std::uintptr_t kRva_NLBHKOEIFAO = 0xC2400B0u;
    static constexpr ::std::uintptr_t kRva_GCGGKIILKKH = 0xC23FF90u;
    static constexpr ::std::uintptr_t kRva_NCCOPMMJCEL = 0xC2402F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHDOAEPPDHH_TypeDefinitionIndex = 72351u;
#pragma pack(push, 1)
class BHDOAEPPDHH : public ::MAGCBFJCKLE {
public:
    ::RPG::Client::CreateEmojiBubbleParam* GJMEBCMNPMK; // 0x30
    ::System::Single EJBDMJDDKIA; // 0x38
    ::System::Boolean HCMPFDHHNKM; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IBCDHMDKNOP*, ::RPG::GameCore::MunicipalChatActionEmoji*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC23FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IBCDHMDKNOP* a1, ::RPG::GameCore::MunicipalChatActionEmoji* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDOAEPPDHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBCDHMDKNOP*, ::RPG::GameCore::MunicipalChatActionEmoji*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDOAEPPDHH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMHKLHAKMKO = ::RPG::GameCore::MunicipalChatActionEmoji* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0xC23FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    ::RPG::GameCore::MunicipalChatActionEmoji* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDOAEPPDHH_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MunicipalChatActionEmoji* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDOAEPPDHH_FMHKLHAKMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0xC23FF40u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDOAEPPDHH_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDOAEPPDHH_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNACALDOOIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xC240060u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDOAEPPDHH_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDOAEPPDHH_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC2401F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDOAEPPDHH_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDOAEPPDHH_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_LNNLMNBOPCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNNLMNBOPCB { static constexpr ::std::uintptr_t rva = 0xC240260u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LNNLMNBOPCB"; using Fn = Fn_LNNLMNBOPCB; };
    ::System::Void LNNLMNBOPCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDOAEPPDHH_LNNLMNBOPCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDOAEPPDHH_LNNLMNBOPCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNNLMNBOPCB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xC2402A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDOAEPPDHH_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDOAEPPDHH_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NLBHKOEIFAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBHKOEIFAO { static constexpr ::std::uintptr_t rva = 0xC2400B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLBHKOEIFAO"; using Fn = Fn_NLBHKOEIFAO; };
    ::System::Void NLBHKOEIFAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDOAEPPDHH_NLBHKOEIFAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDOAEPPDHH_NLBHKOEIFAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCGGKIILKKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCGGKIILKKH { static constexpr ::std::uintptr_t rva = 0xC23FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCGGKIILKKH"; using Fn = Fn_GCGGKIILKKH; };
    ::System::Void GCGGKIILKKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDOAEPPDHH_GCGGKIILKKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDOAEPPDHH_GCGGKIILKKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCCOPMMJCEL = ::RPG::Client::CreateEmojiBubbleParam* (*)(void*, const ::MethodInfo*);
    struct Hook_NCCOPMMJCEL { static constexpr ::std::uintptr_t rva = 0xC2402F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCCOPMMJCEL"; using Fn = Fn_NCCOPMMJCEL; };
    ::RPG::Client::CreateEmojiBubbleParam* NCCOPMMJCEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDOAEPPDHH_NCCOPMMJCEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CreateEmojiBubbleParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDOAEPPDHH_NCCOPMMJCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHDOAEPPDHH) == 0x40, "BHDOAEPPDHH size mismatch");
static_assert(offsetof(BHDOAEPPDHH, GJMEBCMNPMK) == 0x30, "BHDOAEPPDHH.GJMEBCMNPMK offset mismatch");
static_assert(offsetof(BHDOAEPPDHH, EJBDMJDDKIA) == 0x38, "BHDOAEPPDHH.EJBDMJDDKIA offset mismatch");
static_assert(offsetof(BHDOAEPPDHH, HCMPFDHHNKM) == 0x3C, "BHDOAEPPDHH.HCMPFDHHNKM offset mismatch");
UNITYSDK_DIAG_POP
