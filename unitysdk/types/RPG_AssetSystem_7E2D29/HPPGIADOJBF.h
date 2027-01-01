#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"

#define HPPGIADOJBF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3FC910)
#define HPPGIADOJBF_GET_SUBPACKID_OFFSET UNITYSDK_OFFSET(0x1E451C60)
#define HPPGIADOJBF_SET_SUBPACKID_OFFSET UNITYSDK_OFFSET(0x1E451C70)
#define HPPGIADOJBF_MBKGDDJMHHD_OFFSET UNITYSDK_OFFSET(0x1E451C80)
#define HPPGIADOJBF_ADIAODPBFHB_OFFSET UNITYSDK_OFFSET(0x1E451CD0)
#define HPPGIADOJBF_FIPDBFMPEKH_OFFSET UNITYSDK_OFFSET(0x1E451D50)
#define HPPGIADOJBF_FIPDBFMPEKH_OFFSET_2 UNITYSDK_OFFSET(0x1E451E00)
#define HPPGIADOJBF_GETLOADRELATIVEBUNDLELOADPATH_OFFSET UNITYSDK_OFFSET(0x1E451F30)
#define HPPGIADOJBF_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET UNITYSDK_OFFSET(0x1E451FB0)
#define HPPGIADOJBF_GETFILESIZE_OFFSET UNITYSDK_OFFSET(0x1E452070)
#define HPPGIADOJBF_GETCONTENTHASH_OFFSET UNITYSDK_OFFSET(0x1E4520B0)
#define HPPGIADOJBF_KAAJLOFCMDE_OFFSET UNITYSDK_OFFSET(0x1E452110)
#define HPPGIADOJBF_ISTMPFILENAMEADDFILEHASH_OFFSET UNITYSDK_OFFSET(0x1E452170)
#define HPPGIADOJBF_ISPATCH_OFFSET UNITYSDK_OFFSET(0x1E4521B0)
#define HPPGIADOJBF_ISNEEDWRITECONTENTHASHFILE_OFFSET UNITYSDK_OFFSET(0x1E4521F0)
#define HPPGIADOJBF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E452230)

namespace offsets {
struct HPPGIADOJBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43150u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJNILOIOECI = 0x10u;
    static constexpr ::std::size_t kField_HHPFNGFAJIA = 0x18u;
    static constexpr ::std::size_t kField_m_SubPackId_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_EEBBDOKAKOM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3FC910u;
    static constexpr ::std::uintptr_t kRva_get_SubPackId = 0x1E451C60u;
    static constexpr int kSlot_get_SubPackId = 11;
    static constexpr ::std::uintptr_t kRva_set_SubPackId = 0x1E451C70u;
    static constexpr ::std::uintptr_t kRva_MBKGDDJMHHD = 0x1E451C80u;
    static constexpr int kSlot_MBKGDDJMHHD = 8;
    static constexpr ::std::uintptr_t kRva_ADIAODPBFHB = 0x1E451CD0u;
    static constexpr int kSlot_ADIAODPBFHB = 9;
    static constexpr ::std::uintptr_t kRva_FIPDBFMPEKH = 0x1E451D50u;
    static constexpr int kSlot_FIPDBFMPEKH = 10;
    static constexpr ::std::uintptr_t kRva_FIPDBFMPEKH_2 = 0x1E451E00u;
    static constexpr ::std::uintptr_t kRva_GetLoadRelativeBundleLoadPath = 0x1E451F30u;
    static constexpr int kSlot_GetLoadRelativeBundleLoadPath = 12;
    static constexpr ::std::uintptr_t kRva_GetDownloadRelativeBundleLoadPath = 0x1E451FB0u;
    static constexpr int kSlot_GetDownloadRelativeBundleLoadPath = 13;
    static constexpr ::std::uintptr_t kRva_GetFileSize_ = 0x1E452070u;
    static constexpr int kSlot_GetFileSize_ = 14;
    static constexpr ::std::uintptr_t kRva_GetContentHash = 0x1E4520B0u;
    static constexpr int kSlot_GetContentHash = 15;
    static constexpr ::std::uintptr_t kRva_KAAJLOFCMDE = 0x1E452110u;
    static constexpr int kSlot_KAAJLOFCMDE = 6;
    static constexpr ::std::uintptr_t kRva_IsTmpFileNameAddFileHash = 0x1E452170u;
    static constexpr int kSlot_IsTmpFileNameAddFileHash = 16;
    static constexpr ::std::uintptr_t kRva_IsPatch = 0x1E4521B0u;
    static constexpr int kSlot_IsPatch = 17;
    static constexpr ::std::uintptr_t kRva_IsNeedWriteContentHashFile = 0x1E4521F0u;
    static constexpr int kSlot_IsNeedWriteContentHashFile = 18;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E452230u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPPGIADOJBF_TypeDefinitionIndex = 43150u;
#pragma pack(push, 1)
class HPPGIADOJBF : public ::Il2CppObject {
public:
    ::Il2CppList<::LFCKLPMBGGI*>* OJNILOIOECI; // 0x10
    ::RPG::Client::ByteHash16 HHPFNGFAJIA; // 0x18
    ::System::Int32 m_SubPackId_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Int64 EEBBDOKAKOM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3FC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubPackId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubPackId { static constexpr ::std::uintptr_t rva = 0x1E451C60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_SubPackId"; using Fn = Fn_get_SubPackId; };
    ::System::Int32 get_SubPackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_GET_SUBPACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_GET_SUBPACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SubPackId() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_SubPackId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SubPackId { static constexpr ::std::uintptr_t rva = 0x1E451C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubPackId"; using Fn = Fn_set_SubPackId; };
    ::System::Void set_SubPackId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_SET_SUBPACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_SET_SUBPACKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBKGDDJMHHD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBKGDDJMHHD { static constexpr ::std::uintptr_t rva = 0x1E451C80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MBKGDDJMHHD"; using Fn = Fn_MBKGDDJMHHD; };
    ::System::Int32 MBKGDDJMHHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_MBKGDDJMHHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_MBKGDDJMHHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_MBKGDDJMHHD() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ADIAODPBFHB = ::PADDMLCPFPI* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ADIAODPBFHB { static constexpr ::std::uintptr_t rva = 0x1E451CD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ADIAODPBFHB"; using Fn = Fn_ADIAODPBFHB; };
    ::PADDMLCPFPI* ADIAODPBFHB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_ADIAODPBFHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PADDMLCPFPI* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_ADIAODPBFHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PADDMLCPFPI* CallVirtual_ADIAODPBFHB(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::PADDMLCPFPI*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FIPDBFMPEKH = ::System::Void (*)(void*, ::PADDMLCPFPI*, const ::MethodInfo*);
    struct Hook_FIPDBFMPEKH { static constexpr ::std::uintptr_t rva = 0x1E451D50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FIPDBFMPEKH"; using Fn = Fn_FIPDBFMPEKH; };
    ::System::Void FIPDBFMPEKH(::PADDMLCPFPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_FIPDBFMPEKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PADDMLCPFPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_FIPDBFMPEKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FIPDBFMPEKH(::PADDMLCPFPI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_FIPDBFMPEKH_2 = ::System::Void (*)(void*, ::LFCKLPMBGGI*, const ::MethodInfo*);
    struct Hook_FIPDBFMPEKH_2 { static constexpr ::std::uintptr_t rva = 0x1E451E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPDBFMPEKH"; using Fn = Fn_FIPDBFMPEKH_2; };
    ::System::Void FIPDBFMPEKH_2(::LFCKLPMBGGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_FIPDBFMPEKH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFCKLPMBGGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_FIPDBFMPEKH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLoadRelativeBundleLoadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoadRelativeBundleLoadPath { static constexpr ::std::uintptr_t rva = 0x1E451F30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetLoadRelativeBundleLoadPath"; using Fn = Fn_GetLoadRelativeBundleLoadPath; };
    ::System::String* GetLoadRelativeBundleLoadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_GETLOADRELATIVEBUNDLELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_GETLOADRELATIVEBUNDLELOADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetLoadRelativeBundleLoadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetDownloadRelativeBundleLoadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadRelativeBundleLoadPath { static constexpr ::std::uintptr_t rva = 0x1E451FB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetDownloadRelativeBundleLoadPath"; using Fn = Fn_GetDownloadRelativeBundleLoadPath; };
    ::System::String* GetDownloadRelativeBundleLoadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDownloadRelativeBundleLoadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetFileSize_ = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFileSize_ { static constexpr ::std::uintptr_t rva = 0x1E452070u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetFileSize"; using Fn = Fn_GetFileSize_; };
    ::System::Int64 GetFileSize_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_GETFILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_GETFILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_GetFileSize_() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetContentHash = ::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentHash { static constexpr ::std::uintptr_t rva = 0x1E4520B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetContentHash"; using Fn = Fn_GetContentHash; };
    ::RPG::Client::ByteHash16 GetContentHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_GETCONTENTHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_GETCONTENTHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ByteHash16 CallVirtual_GetContentHash() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ByteHash16>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_KAAJLOFCMDE = ::System::Void (*)(void*, ::RPG::Client::ByteHash16, const ::MethodInfo*);
    struct Hook_KAAJLOFCMDE { static constexpr ::std::uintptr_t rva = 0x1E452110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KAAJLOFCMDE"; using Fn = Fn_KAAJLOFCMDE; };
    ::System::Void KAAJLOFCMDE(::RPG::Client::ByteHash16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_KAAJLOFCMDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ByteHash16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_KAAJLOFCMDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KAAJLOFCMDE(::RPG::Client::ByteHash16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IsTmpFileNameAddFileHash = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTmpFileNameAddFileHash { static constexpr ::std::uintptr_t rva = 0x1E452170u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IsTmpFileNameAddFileHash"; using Fn = Fn_IsTmpFileNameAddFileHash; };
    ::System::Boolean IsTmpFileNameAddFileHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_ISTMPFILENAMEADDFILEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_ISTMPFILENAMEADDFILEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTmpFileNameAddFileHash() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsPatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPatch { static constexpr ::std::uintptr_t rva = 0x1E4521B0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IsPatch"; using Fn = Fn_IsPatch; };
    ::System::Boolean IsPatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_ISPATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_ISPATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPatch() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_IsNeedWriteContentHashFile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedWriteContentHashFile { static constexpr ::std::uintptr_t rva = 0x1E4521F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "IsNeedWriteContentHashFile"; using Fn = Fn_IsNeedWriteContentHashFile; };
    ::System::Boolean IsNeedWriteContentHashFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_ISNEEDWRITECONTENTHASHFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_ISNEEDWRITECONTENTHASHFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNeedWriteContentHashFile() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E452230u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGIADOJBF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGIADOJBF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPPGIADOJBF) == 0x38, "HPPGIADOJBF size mismatch");
static_assert(offsetof(HPPGIADOJBF, OJNILOIOECI) == 0x10, "HPPGIADOJBF.OJNILOIOECI offset mismatch");
static_assert(offsetof(HPPGIADOJBF, HHPFNGFAJIA) == 0x18, "HPPGIADOJBF.HHPFNGFAJIA offset mismatch");
static_assert(offsetof(HPPGIADOJBF, m_SubPackId_k_u_BackingField) == 0x28, "HPPGIADOJBF.m_SubPackId_k_u_BackingField offset mismatch");
static_assert(offsetof(HPPGIADOJBF, EEBBDOKAKOM) == 0x30, "HPPGIADOJBF.EEBBDOKAKOM offset mismatch");
UNITYSDK_DIAG_POP
