#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/BlockFlag.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"
#include "unitysdk/types/RPG_Utilities_806980/DesignDataShortNameHash.h"

#define CIFAECNJBLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E417FD0)
#define CIFAECNJBLC_GET_SUBPACKID_OFFSET UNITYSDK_OFFSET(0x1E418080)
#define CIFAECNJBLC_SET_SUBPACKID_OFFSET UNITYSDK_OFFSET(0x1E418090)
#define CIFAECNJBLC_GETCONTENTHASH_OFFSET UNITYSDK_OFFSET(0x1E4180A0)
#define CIFAECNJBLC_KAAJLOFCMDE_OFFSET UNITYSDK_OFFSET(0x1E418100)
#define CIFAECNJBLC_PIMLNHOAFPK_OFFSET UNITYSDK_OFFSET(0x1E418160)
#define CIFAECNJBLC_BPDIGKDIJKN_OFFSET UNITYSDK_OFFSET(0x1E4181E0)
#define CIFAECNJBLC_MBKGDDJMHHD_OFFSET UNITYSDK_OFFSET(0x1E418240)
#define CIFAECNJBLC_ADIAODPBFHB_OFFSET UNITYSDK_OFFSET(0x1E418290)
#define CIFAECNJBLC_JNBEOCFLLOE_OFFSET UNITYSDK_OFFSET(0x1E418310)
#define CIFAECNJBLC_FIPDBFMPEKH_OFFSET UNITYSDK_OFFSET(0x1E4184C0)
#define CIFAECNJBLC_NNMHMOMEPHA_OFFSET UNITYSDK_OFFSET(0x1E418B50)
#define CIFAECNJBLC_NIPBGMJLFNC_OFFSET UNITYSDK_OFFSET(0x1E419540)
#define CIFAECNJBLC_JILGEOBJKON_OFFSET UNITYSDK_OFFSET(0x1E41A1D0)
#define CIFAECNJBLC_JALKHJOHHKA_OFFSET UNITYSDK_OFFSET(0x1E41A1E0)
#define CIFAECNJBLC_GETFILESIZE_OFFSET UNITYSDK_OFFSET(0x1E41A1F0)
#define CIFAECNJBLC_CIABMHANLMH_OFFSET UNITYSDK_OFFSET(0x1E41A230)
#define CIFAECNJBLC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E41A760)
#define CIFAECNJBLC_PHBNIGFHCAE_OFFSET UNITYSDK_OFFSET(0x1E41A050)

namespace offsets {
struct CIFAECNJBLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43109u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJGGJIAADCE = 0x10u;
    static constexpr ::std::size_t kField_OCAMOHAHPKD = 0x18u;
    static constexpr ::std::size_t kField_OJNILOIOECI = 0x20u;
    static constexpr ::std::size_t kField_ACGAHHLNDLP = 0x28u;
    static constexpr ::std::size_t kField_EEBBDOKAKOM = 0x30u;
    static constexpr ::std::size_t kField_HICNADDJCGL = 0x38u;
    static constexpr ::std::size_t kField_m_SubPackId_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_HHPFNGFAJIA = 0x40u;
    static constexpr ::std::size_t kField_EJHEFKLCEBO = 0x50u;
    static constexpr ::std::size_t kField_IEEKAABDCED = 0x58u;
    static constexpr ::std::size_t kField_LBBMHPMFHBK = 0x60u;
    static constexpr ::std::size_t kField_KKKIONIDKFA = 0x62u;
    static constexpr ::std::size_t kField_FDAPIHJNIEL = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E417FD0u;
    static constexpr ::std::uintptr_t kRva_get_SubPackId = 0x1E418080u;
    static constexpr int kSlot_get_SubPackId = 7;
    static constexpr ::std::uintptr_t kRva_set_SubPackId = 0x1E418090u;
    static constexpr ::std::uintptr_t kRva_GetContentHash = 0x1E4180A0u;
    static constexpr int kSlot_GetContentHash = 5;
    static constexpr ::std::uintptr_t kRva_KAAJLOFCMDE = 0x1E418100u;
    static constexpr int kSlot_KAAJLOFCMDE = 6;
    static constexpr ::std::uintptr_t kRva_PIMLNHOAFPK = 0x1E418160u;
    static constexpr ::std::uintptr_t kRva_BPDIGKDIJKN = 0x1E4181E0u;
    static constexpr ::std::uintptr_t kRva_MBKGDDJMHHD = 0x1E418240u;
    static constexpr int kSlot_MBKGDDJMHHD = 8;
    static constexpr ::std::uintptr_t kRva_ADIAODPBFHB = 0x1E418290u;
    static constexpr int kSlot_ADIAODPBFHB = 9;
    static constexpr ::std::uintptr_t kRva_JNBEOCFLLOE = 0x1E418310u;
    static constexpr ::std::uintptr_t kRva_FIPDBFMPEKH = 0x1E4184C0u;
    static constexpr int kSlot_FIPDBFMPEKH = 10;
    static constexpr ::std::uintptr_t kRva_NNMHMOMEPHA = 0x1E418B50u;
    static constexpr ::std::uintptr_t kRva_NIPBGMJLFNC = 0x1E419540u;
    static constexpr ::std::uintptr_t kRva_JILGEOBJKON = 0x1E41A1D0u;
    static constexpr ::std::uintptr_t kRva_JALKHJOHHKA = 0x1E41A1E0u;
    static constexpr ::std::uintptr_t kRva_GetFileSize_ = 0x1E41A1F0u;
    static constexpr int kSlot_GetFileSize_ = 4;
    static constexpr ::std::uintptr_t kRva_CIABMHANLMH = 0x1E41A230u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E41A760u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PHBNIGFHCAE = 0x1E41A050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIFAECNJBLC_TypeDefinitionIndex = 43109u;
#pragma pack(push, 1)
class CIFAECNJBLC : public ::Il2CppObject {
public:
    using u_u_c = ::CIFAECNJBLC__u_u_c;
    ::System::String* BJGGJIAADCE; // 0x10
    ::Il2CppList<::DKNHOGCDNHH*>* OCAMOHAHPKD; // 0x18
    ::Il2CppList<::PADDMLCPFPI*>* OJNILOIOECI; // 0x20
    ::System::String* ACGAHHLNDLP; // 0x28
    ::System::Int64 EEBBDOKAKOM; // 0x30
    ::System::UInt32 HICNADDJCGL; // 0x38
    ::System::Int32 m_SubPackId_k_u_BackingField; // 0x3C
    ::RPG::Client::ByteHash16 HHPFNGFAJIA; // 0x40
    ::System::Int32 EJHEFKLCEBO; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::Int64 IEEKAABDCED; // 0x58
    ::RPG::Client::BlockFlag LBBMHPMFHBK; // 0x60
    ::System::Boolean KKKIONIDKFA; // 0x62
    ::std::uint8_t _pad_0x63[0x5];
    ::RPG::Client::DesignDataShortNameHash FDAPIHJNIEL; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E417FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubPackId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubPackId { static constexpr ::std::uintptr_t rva = 0x1E418080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SubPackId"; using Fn = Fn_get_SubPackId; };
    ::System::Int32 get_SubPackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_GET_SUBPACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_GET_SUBPACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SubPackId() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_SubPackId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SubPackId { static constexpr ::std::uintptr_t rva = 0x1E418090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubPackId"; using Fn = Fn_set_SubPackId; };
    ::System::Void set_SubPackId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_SET_SUBPACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_SET_SUBPACKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContentHash = ::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentHash { static constexpr ::std::uintptr_t rva = 0x1E4180A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetContentHash"; using Fn = Fn_GetContentHash; };
    ::RPG::Client::ByteHash16 GetContentHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_GETCONTENTHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_GETCONTENTHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ByteHash16 CallVirtual_GetContentHash() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ByteHash16>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KAAJLOFCMDE = ::System::Void (*)(void*, ::RPG::Client::ByteHash16, const ::MethodInfo*);
    struct Hook_KAAJLOFCMDE { static constexpr ::std::uintptr_t rva = 0x1E418100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KAAJLOFCMDE"; using Fn = Fn_KAAJLOFCMDE; };
    ::System::Void KAAJLOFCMDE(::RPG::Client::ByteHash16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_KAAJLOFCMDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ByteHash16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_KAAJLOFCMDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KAAJLOFCMDE(::RPG::Client::ByteHash16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PIMLNHOAFPK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PIMLNHOAFPK { static constexpr ::std::uintptr_t rva = 0x1E418160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIMLNHOAFPK"; using Fn = Fn_PIMLNHOAFPK; };
    ::System::Boolean PIMLNHOAFPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_PIMLNHOAFPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_PIMLNHOAFPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPDIGKDIJKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPDIGKDIJKN { static constexpr ::std::uintptr_t rva = 0x1E4181E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDIGKDIJKN"; using Fn = Fn_BPDIGKDIJKN; };
    ::System::Boolean BPDIGKDIJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_BPDIGKDIJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_BPDIGKDIJKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBKGDDJMHHD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBKGDDJMHHD { static constexpr ::std::uintptr_t rva = 0x1E418240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MBKGDDJMHHD"; using Fn = Fn_MBKGDDJMHHD; };
    ::System::Int32 MBKGDDJMHHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_MBKGDDJMHHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_MBKGDDJMHHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_MBKGDDJMHHD() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ADIAODPBFHB = ::PADDMLCPFPI* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ADIAODPBFHB { static constexpr ::std::uintptr_t rva = 0x1E418290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ADIAODPBFHB"; using Fn = Fn_ADIAODPBFHB; };
    ::PADDMLCPFPI* ADIAODPBFHB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_ADIAODPBFHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PADDMLCPFPI* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_ADIAODPBFHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PADDMLCPFPI* CallVirtual_ADIAODPBFHB(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::PADDMLCPFPI*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_JNBEOCFLLOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNBEOCFLLOE { static constexpr ::std::uintptr_t rva = 0x1E418310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNBEOCFLLOE"; using Fn = Fn_JNBEOCFLLOE; };
    ::System::Void JNBEOCFLLOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_JNBEOCFLLOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_JNBEOCFLLOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIPDBFMPEKH = ::System::Void (*)(void*, ::PADDMLCPFPI*, const ::MethodInfo*);
    struct Hook_FIPDBFMPEKH { static constexpr ::std::uintptr_t rva = 0x1E4184C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FIPDBFMPEKH"; using Fn = Fn_FIPDBFMPEKH; };
    ::System::Void FIPDBFMPEKH(::PADDMLCPFPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_FIPDBFMPEKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PADDMLCPFPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_FIPDBFMPEKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FIPDBFMPEKH(::PADDMLCPFPI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_NNMHMOMEPHA = ::System::Void (*)(void*, ::DKNHOGCDNHH*, const ::MethodInfo*);
    struct Hook_NNMHMOMEPHA { static constexpr ::std::uintptr_t rva = 0x1E418B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNMHMOMEPHA"; using Fn = Fn_NNMHMOMEPHA; };
    ::System::Void NNMHMOMEPHA(::DKNHOGCDNHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_NNMHMOMEPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DKNHOGCDNHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_NNMHMOMEPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIPBGMJLFNC = ::System::Void (*)(void*, ::System::IO::StreamWriter*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NIPBGMJLFNC { static constexpr ::std::uintptr_t rva = 0x1E419540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIPBGMJLFNC"; using Fn = Fn_NIPBGMJLFNC; };
    ::System::Void NIPBGMJLFNC(::System::IO::StreamWriter* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_NIPBGMJLFNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::StreamWriter*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_NIPBGMJLFNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JILGEOBJKON = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JILGEOBJKON { static constexpr ::std::uintptr_t rva = 0x1E41A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JILGEOBJKON"; using Fn = Fn_JILGEOBJKON; };
    ::System::Boolean JILGEOBJKON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_JILGEOBJKON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_JILGEOBJKON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JALKHJOHHKA = ::Il2CppList<::DKNHOGCDNHH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_JALKHJOHHKA { static constexpr ::std::uintptr_t rva = 0x1E41A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JALKHJOHHKA"; using Fn = Fn_JALKHJOHHKA; };
    ::Il2CppList<::DKNHOGCDNHH*>* JALKHJOHHKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_JALKHJOHHKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DKNHOGCDNHH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_JALKHJOHHKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFileSize_ = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFileSize_ { static constexpr ::std::uintptr_t rva = 0x1E41A1F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetFileSize"; using Fn = Fn_GetFileSize_; };
    ::System::Int64 GetFileSize_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_GETFILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_GETFILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_GetFileSize_() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CIABMHANLMH = ::System::Int32 (*)(void*, ::Il2CppDictionary<::System::String*, ::DKNHOGCDNHH*>*, ::Il2CppDictionary<::System::String*, ::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_CIABMHANLMH { static constexpr ::std::uintptr_t rva = 0x1E41A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIABMHANLMH"; using Fn = Fn_CIABMHANLMH; };
    ::System::Int32 CIABMHANLMH(::Il2CppDictionary<::System::String*, ::DKNHOGCDNHH*>* a1, ::Il2CppDictionary<::System::String*, ::DKNHOGCDNHH*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_CIABMHANLMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppDictionary<::System::String*, ::DKNHOGCDNHH*>*, ::Il2CppDictionary<::System::String*, ::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_CIABMHANLMH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E41A760u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PHBNIGFHCAE = ::System::Void (*)(void*, ::System::IO::StreamWriter*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PHBNIGFHCAE { static constexpr ::std::uintptr_t rva = 0x1E41A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHBNIGFHCAE"; using Fn = Fn_PHBNIGFHCAE; };
    ::System::Void PHBNIGFHCAE(::System::IO::StreamWriter* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFAECNJBLC_PHBNIGFHCAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::StreamWriter*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFAECNJBLC_PHBNIGFHCAE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIFAECNJBLC) == 0x70, "CIFAECNJBLC size mismatch");
static_assert(offsetof(CIFAECNJBLC, BJGGJIAADCE) == 0x10, "CIFAECNJBLC.BJGGJIAADCE offset mismatch");
static_assert(offsetof(CIFAECNJBLC, OCAMOHAHPKD) == 0x18, "CIFAECNJBLC.OCAMOHAHPKD offset mismatch");
static_assert(offsetof(CIFAECNJBLC, OJNILOIOECI) == 0x20, "CIFAECNJBLC.OJNILOIOECI offset mismatch");
static_assert(offsetof(CIFAECNJBLC, ACGAHHLNDLP) == 0x28, "CIFAECNJBLC.ACGAHHLNDLP offset mismatch");
static_assert(offsetof(CIFAECNJBLC, EEBBDOKAKOM) == 0x30, "CIFAECNJBLC.EEBBDOKAKOM offset mismatch");
static_assert(offsetof(CIFAECNJBLC, HICNADDJCGL) == 0x38, "CIFAECNJBLC.HICNADDJCGL offset mismatch");
static_assert(offsetof(CIFAECNJBLC, m_SubPackId_k_u_BackingField) == 0x3C, "CIFAECNJBLC.m_SubPackId_k_u_BackingField offset mismatch");
static_assert(offsetof(CIFAECNJBLC, HHPFNGFAJIA) == 0x40, "CIFAECNJBLC.HHPFNGFAJIA offset mismatch");
static_assert(offsetof(CIFAECNJBLC, EJHEFKLCEBO) == 0x50, "CIFAECNJBLC.EJHEFKLCEBO offset mismatch");
static_assert(offsetof(CIFAECNJBLC, IEEKAABDCED) == 0x58, "CIFAECNJBLC.IEEKAABDCED offset mismatch");
static_assert(offsetof(CIFAECNJBLC, LBBMHPMFHBK) == 0x60, "CIFAECNJBLC.LBBMHPMFHBK offset mismatch");
static_assert(offsetof(CIFAECNJBLC, KKKIONIDKFA) == 0x62, "CIFAECNJBLC.KKKIONIDKFA offset mismatch");
static_assert(offsetof(CIFAECNJBLC, FDAPIHJNIEL) == 0x68, "CIFAECNJBLC.FDAPIHJNIEL offset mismatch");
UNITYSDK_DIAG_POP
