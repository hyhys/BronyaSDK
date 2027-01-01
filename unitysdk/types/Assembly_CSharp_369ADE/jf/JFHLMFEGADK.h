#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MAGCBFJCKLE.h"

#define JFHLMFEGADK_CTOR_OFFSET UNITYSDK_OFFSET(0xC07A400)
#define JFHLMFEGADK_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xC07A410)
#define JFHLMFEGADK_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xC07A460)
#define JFHLMFEGADK_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC07A5A0)
#define JFHLMFEGADK_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC07A670)
#define JFHLMFEGADK_LNNLMNBOPCB_OFFSET UNITYSDK_OFFSET(0xC07A7C0)
#define JFHLMFEGADK_ADLELKFFBNK_OFFSET UNITYSDK_OFFSET(0xC07A760)
#define JFHLMFEGADK_HBFABHGCEFD_OFFSET UNITYSDK_OFFSET(0xC07A800)
#define JFHLMFEGADK_CGPPHCNHADF_OFFSET UNITYSDK_OFFSET(0xC07A4B0)

namespace offsets {
struct JFHLMFEGADK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72352u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIEGPDHODNL = 0x30u;
    static constexpr ::std::size_t kField_EAPGBDODNHD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC07A400u;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0xC07A410u;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0xC07A460u;
    static constexpr int kSlot_FNACALDOOIF = 13;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC07A5A0u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xC07A670u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_LNNLMNBOPCB = 0xC07A7C0u;
    static constexpr int kSlot_LNNLMNBOPCB = 11;
    static constexpr ::std::uintptr_t kRva_ADLELKFFBNK = 0xC07A760u;
    static constexpr ::std::uintptr_t kRva_HBFABHGCEFD = 0xC07A800u;
    static constexpr ::std::uintptr_t kRva_CGPPHCNHADF = 0xC07A4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFHLMFEGADK_TypeDefinitionIndex = 72352u;
#pragma pack(push, 1)
class JFHLMFEGADK : public ::MAGCBFJCKLE {
public:
    ::RPG::GameCore::GameEntity* NIEGPDHODNL; // 0x30
    ::System::Boolean EAPGBDODNHD; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IBCDHMDKNOP*, ::RPG::GameCore::MunicipalChatActionLookAt*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC07A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IBCDHMDKNOP* a1, ::RPG::GameCore::MunicipalChatActionLookAt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFHLMFEGADK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBCDHMDKNOP*, ::RPG::GameCore::MunicipalChatActionLookAt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFHLMFEGADK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMHKLHAKMKO = ::RPG::GameCore::MunicipalChatActionLookAt* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0xC07A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    ::RPG::GameCore::MunicipalChatActionLookAt* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFHLMFEGADK_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MunicipalChatActionLookAt* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFHLMFEGADK_FMHKLHAKMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0xC07A460u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFHLMFEGADK_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFHLMFEGADK_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNACALDOOIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC07A5A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFHLMFEGADK_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFHLMFEGADK_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xC07A670u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFHLMFEGADK_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFHLMFEGADK_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LNNLMNBOPCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNNLMNBOPCB { static constexpr ::std::uintptr_t rva = 0xC07A7C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LNNLMNBOPCB"; using Fn = Fn_LNNLMNBOPCB; };
    ::System::Void LNNLMNBOPCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFHLMFEGADK_LNNLMNBOPCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFHLMFEGADK_LNNLMNBOPCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNNLMNBOPCB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ADLELKFFBNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADLELKFFBNK { static constexpr ::std::uintptr_t rva = 0xC07A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADLELKFFBNK"; using Fn = Fn_ADLELKFFBNK; };
    ::System::Void ADLELKFFBNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFHLMFEGADK_ADLELKFFBNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFHLMFEGADK_ADLELKFFBNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBFABHGCEFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBFABHGCEFD { static constexpr ::std::uintptr_t rva = 0xC07A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFABHGCEFD"; using Fn = Fn_HBFABHGCEFD; };
    ::System::Void HBFABHGCEFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFHLMFEGADK_HBFABHGCEFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFHLMFEGADK_HBFABHGCEFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGPPHCNHADF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGPPHCNHADF { static constexpr ::std::uintptr_t rva = 0xC07A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGPPHCNHADF"; using Fn = Fn_CGPPHCNHADF; };
    ::System::Void CGPPHCNHADF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFHLMFEGADK_CGPPHCNHADF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFHLMFEGADK_CGPPHCNHADF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFHLMFEGADK) == 0x40, "JFHLMFEGADK size mismatch");
static_assert(offsetof(JFHLMFEGADK, NIEGPDHODNL) == 0x30, "JFHLMFEGADK.NIEGPDHODNL offset mismatch");
static_assert(offsetof(JFHLMFEGADK, EAPGBDODNHD) == 0x38, "JFHLMFEGADK.EAPGBDODNHD offset mismatch");
UNITYSDK_DIAG_POP
