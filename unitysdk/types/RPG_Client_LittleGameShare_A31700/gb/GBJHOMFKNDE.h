#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/gb/GBJHOMFKNDE__RF_TransformComponent.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define GBJHOMFKNDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5F0B70)
#define GBJHOMFKNDE_HAIHHFOPBLN_OFFSET UNITYSDK_OFFSET(0x1E5F0320)
#define GBJHOMFKNDE_FHFEPAIOENI_OFFSET UNITYSDK_OFFSET(0x1E5F03B0)
#define GBJHOMFKNDE_MJEODHKPKEB_OFFSET UNITYSDK_OFFSET(0x1E5F0A70)
#define GBJHOMFKNDE_FMDIMGPGIHD_OFFSET UNITYSDK_OFFSET(0x1E5F0BC0)
#define GBJHOMFKNDE_NCPODAMBBHK_OFFSET UNITYSDK_OFFSET(0x1E5F0D40)
#define GBJHOMFKNDE_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E5F0E00)
#define GBJHOMFKNDE_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E5F0E10)
#define GBJHOMFKNDE_GET_SOURCEBUFFER_OFFSET UNITYSDK_OFFSET(0x1E5F0E50)
#define GBJHOMFKNDE_SET_SOURCEBUFFER_OFFSET UNITYSDK_OFFSET(0x1E5F0E60)
#define GBJHOMFKNDE_GET_TARGETBUFFER_OFFSET UNITYSDK_OFFSET(0x1E5F0E70)
#define GBJHOMFKNDE_SET_TARGETBUFFER_OFFSET UNITYSDK_OFFSET(0x1E5F0E80)
#define GBJHOMFKNDE_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0x1E5F0E90)
#define GBJHOMFKNDE_LCEHGAIIHIK_OFFSET UNITYSDK_OFFSET(0x1E5F0860)
#define GBJHOMFKNDE_CECMCADBMDE_OFFSET UNITYSDK_OFFSET(0x1E5F0EB0)
#define GBJHOMFKNDE_KGMOPHKIKCJ_OFFSET UNITYSDK_OFFSET(0x1E5F0910)
#define GBJHOMFKNDE_OELDMLMHEHN_OFFSET UNITYSDK_OFFSET(0x1E5F0ED0)
#define GBJHOMFKNDE_PCIOAANPHKO_OFFSET UNITYSDK_OFFSET(0x1E5F09C0)
#define GBJHOMFKNDE_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E5F0EF0)
#define GBJHOMFKNDE_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E5F10C0)
#define GBJHOMFKNDE_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E5F1260)
#define GBJHOMFKNDE_DPMHDFDIGMJ_OFFSET UNITYSDK_OFFSET(0x1E5F12C0)
#define GBJHOMFKNDE_MKMMDNEGDFF_OFFSET UNITYSDK_OFFSET(0x1E5F1730)
#define GBJHOMFKNDE_GMLDPHJODIJ_OFFSET UNITYSDK_OFFSET(0x1E5F1BE0)
#define GBJHOMFKNDE_NJKHGPCDAMI_OFFSET_2 UNITYSDK_OFFSET(0x1E5F1E60)
#define GBJHOMFKNDE_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E5F1F00)
#define GBJHOMFKNDE_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E5F1F50)

namespace offsets {
struct GBJHOMFKNDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38432u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetBuffer_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_FBGOIIOFANH = 0x18u;
    static constexpr ::std::size_t kField_m_SourceBuffer_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x28u;
    static constexpr ::std::size_t kField_IMJEPKABDCA = 0x2Cu;
    static constexpr ::std::size_t kField_EHOIDNKOPEJ = 0x38u;
    static constexpr ::std::size_t kField_AIBODDMGPMF = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5F0B70u;
    static constexpr ::std::uintptr_t kRva_HAIHHFOPBLN = 0x1E5F0320u;
    static constexpr int kSlot_HAIHHFOPBLN = 4;
    static constexpr ::std::uintptr_t kRva_FHFEPAIOENI = 0x1E5F03B0u;
    static constexpr ::std::uintptr_t kRva_MJEODHKPKEB = 0x1E5F0A70u;
    static constexpr int kSlot_MJEODHKPKEB = 6;
    static constexpr ::std::uintptr_t kRva_FMDIMGPGIHD = 0x1E5F0BC0u;
    static constexpr int kSlot_FMDIMGPGIHD = 7;
    static constexpr ::std::uintptr_t kRva_NCPODAMBBHK = 0x1E5F0D40u;
    static constexpr int kSlot_NCPODAMBBHK = 9;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E5F0E00u;
    static constexpr int kSlot_PNJODACLLPH = 10;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E5F0E10u;
    static constexpr int kSlot_NOJIPMKAGON = 11;
    static constexpr ::std::uintptr_t kRva_get_SourceBuffer = 0x1E5F0E50u;
    static constexpr ::std::uintptr_t kRva_set_SourceBuffer = 0x1E5F0E60u;
    static constexpr ::std::uintptr_t kRva_get_TargetBuffer = 0x1E5F0E70u;
    static constexpr ::std::uintptr_t kRva_set_TargetBuffer = 0x1E5F0E80u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0x1E5F0E90u;
    static constexpr ::std::uintptr_t kRva_LCEHGAIIHIK = 0x1E5F0860u;
    static constexpr ::std::uintptr_t kRva_CECMCADBMDE = 0x1E5F0EB0u;
    static constexpr ::std::uintptr_t kRva_KGMOPHKIKCJ = 0x1E5F0910u;
    static constexpr ::std::uintptr_t kRva_OELDMLMHEHN = 0x1E5F0ED0u;
    static constexpr ::std::uintptr_t kRva_PCIOAANPHKO = 0x1E5F09C0u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E5F0EF0u;
    static constexpr int kSlot_LBIHOLKGMIB = 12;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E5F10C0u;
    static constexpr int kSlot_NJKHGPCDAMI = 13;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E5F1260u;
    static constexpr int kSlot_NALIIADEEMO = 14;
    static constexpr ::std::uintptr_t kRva_DPMHDFDIGMJ = 0x1E5F12C0u;
    static constexpr int kSlot_DPMHDFDIGMJ = 8;
    static constexpr ::std::uintptr_t kRva_MKMMDNEGDFF = 0x1E5F1730u;
    static constexpr int kSlot_MKMMDNEGDFF = 5;
    static constexpr ::std::uintptr_t kRva_GMLDPHJODIJ = 0x1E5F1BE0u;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI_2 = 0x1E5F1E60u;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E5F1F00u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E5F1F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBJHOMFKNDE_TypeDefinitionIndex = 38432u;
#pragma pack(push, 1)
class GBJHOMFKNDE : public ::Il2CppObject {
public:
    using RF_TransformComponent = ::GBJHOMFKNDE__RF_TransformComponent;
    using PGAAEMMIDBF = ::GBJHOMFKNDE__PGAAEMMIDBF;
    ::GBJHOMFKNDE__PGAAEMMIDBF* m_TargetBuffer_k_u_BackingField; // 0x10
    ::Il2CppObject* FBGOIIOFANH; // 0x18
    ::GBJHOMFKNDE__PGAAEMMIDBF* m_SourceBuffer_k_u_BackingField; // 0x20
    ::GBJHOMFKNDE__RF_TransformComponent HFKLFHBEDEM; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::MVector3 IMJEPKABDCA; // 0x2C
    ::RPG::MVector3 EHOIDNKOPEJ; // 0x38
    ::RPG::MVector3 AIBODDMGPMF; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5F0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAIHHFOPBLN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HAIHHFOPBLN { static constexpr ::std::uintptr_t rva = 0x1E5F0320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HAIHHFOPBLN"; using Fn = Fn_HAIHHFOPBLN; };
    ::System::Void HAIHHFOPBLN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_HAIHHFOPBLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_HAIHHFOPBLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HAIHHFOPBLN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FHFEPAIOENI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHFEPAIOENI { static constexpr ::std::uintptr_t rva = 0x1E5F03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHFEPAIOENI"; using Fn = Fn_FHFEPAIOENI; };
    ::System::Void FHFEPAIOENI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_FHFEPAIOENI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_FHFEPAIOENI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJEODHKPKEB = ::Entitas::IComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_MJEODHKPKEB { static constexpr ::std::uintptr_t rva = 0x1E5F0A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MJEODHKPKEB"; using Fn = Fn_MJEODHKPKEB; };
    ::Entitas::IComponent* MJEODHKPKEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_MJEODHKPKEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_MJEODHKPKEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IComponent* CallVirtual_MJEODHKPKEB() {
        return ::unitysdk::invoke_virtual<::Entitas::IComponent*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FMDIMGPGIHD = ::System::Boolean (*)(void*, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_FMDIMGPGIHD { static constexpr ::std::uintptr_t rva = 0x1E5F0BC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FMDIMGPGIHD"; using Fn = Fn_FMDIMGPGIHD; };
    ::System::Boolean FMDIMGPGIHD(::Entitas::IComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_FMDIMGPGIHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_FMDIMGPGIHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FMDIMGPGIHD(::Entitas::IComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NCPODAMBBHK = ::System::Void (*)(void*, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_NCPODAMBBHK { static constexpr ::std::uintptr_t rva = 0x1E5F0D40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NCPODAMBBHK"; using Fn = Fn_NCPODAMBBHK; };
    ::System::Void NCPODAMBBHK(::Entitas::IComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_NCPODAMBBHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_NCPODAMBBHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NCPODAMBBHK(::Entitas::IComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E5F0E00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E5F0E10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_SourceBuffer = ::GBJHOMFKNDE__PGAAEMMIDBF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceBuffer { static constexpr ::std::uintptr_t rva = 0x1E5F0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceBuffer"; using Fn = Fn_get_SourceBuffer; };
    ::GBJHOMFKNDE__PGAAEMMIDBF* get_SourceBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_GET_SOURCEBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBJHOMFKNDE__PGAAEMMIDBF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_GET_SOURCEBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceBuffer = ::System::Void (*)(void*, ::GBJHOMFKNDE__PGAAEMMIDBF*, const ::MethodInfo*);
    struct Hook_set_SourceBuffer { static constexpr ::std::uintptr_t rva = 0x1E5F0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceBuffer"; using Fn = Fn_set_SourceBuffer; };
    ::System::Void set_SourceBuffer(::GBJHOMFKNDE__PGAAEMMIDBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_SET_SOURCEBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBJHOMFKNDE__PGAAEMMIDBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_SET_SOURCEBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetBuffer = ::GBJHOMFKNDE__PGAAEMMIDBF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetBuffer { static constexpr ::std::uintptr_t rva = 0x1E5F0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetBuffer"; using Fn = Fn_get_TargetBuffer; };
    ::GBJHOMFKNDE__PGAAEMMIDBF* get_TargetBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_GET_TARGETBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBJHOMFKNDE__PGAAEMMIDBF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_GET_TARGETBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetBuffer = ::System::Void (*)(void*, ::GBJHOMFKNDE__PGAAEMMIDBF*, const ::MethodInfo*);
    struct Hook_set_TargetBuffer { static constexpr ::std::uintptr_t rva = 0x1E5F0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetBuffer"; using Fn = Fn_set_TargetBuffer; };
    ::System::Void set_TargetBuffer(::GBJHOMFKNDE__PGAAEMMIDBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_SET_TARGETBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBJHOMFKNDE__PGAAEMMIDBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_SET_TARGETBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0x1E5F0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::RPG::MVector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCEHGAIIHIK = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LCEHGAIIHIK { static constexpr ::std::uintptr_t rva = 0x1E5F0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEHGAIIHIK"; using Fn = Fn_LCEHGAIIHIK; };
    ::System::Void LCEHGAIIHIK(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_LCEHGAIIHIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_LCEHGAIIHIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CECMCADBMDE = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_CECMCADBMDE { static constexpr ::std::uintptr_t rva = 0x1E5F0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECMCADBMDE"; using Fn = Fn_CECMCADBMDE; };
    ::RPG::MVector3 CECMCADBMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_CECMCADBMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_CECMCADBMDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGMOPHKIKCJ = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_KGMOPHKIKCJ { static constexpr ::std::uintptr_t rva = 0x1E5F0910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGMOPHKIKCJ"; using Fn = Fn_KGMOPHKIKCJ; };
    ::System::Void KGMOPHKIKCJ(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_KGMOPHKIKCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_KGMOPHKIKCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OELDMLMHEHN = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_OELDMLMHEHN { static constexpr ::std::uintptr_t rva = 0x1E5F0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OELDMLMHEHN"; using Fn = Fn_OELDMLMHEHN; };
    ::RPG::MVector3 OELDMLMHEHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_OELDMLMHEHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_OELDMLMHEHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCIOAANPHKO = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_PCIOAANPHKO { static constexpr ::std::uintptr_t rva = 0x1E5F09C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCIOAANPHKO"; using Fn = Fn_PCIOAANPHKO; };
    ::System::Void PCIOAANPHKO(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_PCIOAANPHKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_PCIOAANPHKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E5F0EF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E5F10C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E5F1260u; static constexpr int slot = 14; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_DPMHDFDIGMJ = ::Entitas::IComponent* (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_DPMHDFDIGMJ { static constexpr ::std::uintptr_t rva = 0x1E5F12C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DPMHDFDIGMJ"; using Fn = Fn_DPMHDFDIGMJ; };
    ::Entitas::IComponent* DPMHDFDIGMJ(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_DPMHDFDIGMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IComponent* (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_DPMHDFDIGMJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Entitas::IComponent* CallVirtual_DPMHDFDIGMJ(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::Entitas::IComponent*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MKMMDNEGDFF = ::System::Void (*)(void*, ::LNHACPACCKH*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_MKMMDNEGDFF { static constexpr ::std::uintptr_t rva = 0x1E5F1730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MKMMDNEGDFF"; using Fn = Fn_MKMMDNEGDFF; };
    ::System::Void MKMMDNEGDFF(::LNHACPACCKH* a1, ::LNHACPACCKH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_MKMMDNEGDFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_MKMMDNEGDFF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MKMMDNEGDFF(::LNHACPACCKH* a1, ::LNHACPACCKH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GMLDPHJODIJ = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_GMLDPHJODIJ { static constexpr ::std::uintptr_t rva = 0x1E5F1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMLDPHJODIJ"; using Fn = Fn_GMLDPHJODIJ; };
    ::System::Void GMLDPHJODIJ(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_GMLDPHJODIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_GMLDPHJODIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJKHGPCDAMI_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI_2 { static constexpr ::std::uintptr_t rva = 0x1E5F1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI_2; };
    ::System::Void NJKHGPCDAMI_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_NJKHGPCDAMI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_NJKHGPCDAMI_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::GBJHOMFKNDE__RF_TransformComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E5F1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::GBJHOMFKNDE__RF_TransformComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GBJHOMFKNDE__RF_TransformComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E5F1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHOMFKNDE_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHOMFKNDE_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBJHOMFKNDE) == 0x50, "GBJHOMFKNDE size mismatch");
static_assert(offsetof(GBJHOMFKNDE, m_TargetBuffer_k_u_BackingField) == 0x10, "GBJHOMFKNDE.m_TargetBuffer_k_u_BackingField offset mismatch");
static_assert(offsetof(GBJHOMFKNDE, FBGOIIOFANH) == 0x18, "GBJHOMFKNDE.FBGOIIOFANH offset mismatch");
static_assert(offsetof(GBJHOMFKNDE, m_SourceBuffer_k_u_BackingField) == 0x20, "GBJHOMFKNDE.m_SourceBuffer_k_u_BackingField offset mismatch");
static_assert(offsetof(GBJHOMFKNDE, HFKLFHBEDEM) == 0x28, "GBJHOMFKNDE.HFKLFHBEDEM offset mismatch");
static_assert(offsetof(GBJHOMFKNDE, IMJEPKABDCA) == 0x2C, "GBJHOMFKNDE.IMJEPKABDCA offset mismatch");
static_assert(offsetof(GBJHOMFKNDE, EHOIDNKOPEJ) == 0x38, "GBJHOMFKNDE.EHOIDNKOPEJ offset mismatch");
static_assert(offsetof(GBJHOMFKNDE, AIBODDMGPMF) == 0x44, "GBJHOMFKNDE.AIBODDMGPMF offset mismatch");
UNITYSDK_DIAG_POP
