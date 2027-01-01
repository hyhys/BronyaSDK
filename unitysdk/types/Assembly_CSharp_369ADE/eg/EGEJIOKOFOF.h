#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ex/ExeCode.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"

#define EGEJIOKOFOF_CTOR_OFFSET UNITYSDK_OFFSET(0x16306100)
#define EGEJIOKOFOF_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET UNITYSDK_OFFSET(0x16305910)
#define EGEJIOKOFOF_GETFILESIZE_OFFSET UNITYSDK_OFFSET(0x16305950)
#define EGEJIOKOFOF_GETCONTENTHASH_OFFSET UNITYSDK_OFFSET(0x16305990)
#define EGEJIOKOFOF_ISTMPFILENAMEADDFILEHASH_OFFSET UNITYSDK_OFFSET(0x163059F0)
#define EGEJIOKOFOF_ISPATCH_OFFSET UNITYSDK_OFFSET(0x16305A30)
#define EGEJIOKOFOF_ISNEEDWRITECONTENTHASHFILE_OFFSET UNITYSDK_OFFSET(0x16305A70)
#define EGEJIOKOFOF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16305AB0)
#define EGEJIOKOFOF_GJJGFCFLEEO_OFFSET UNITYSDK_OFFSET(0x16305B70)
#define EGEJIOKOFOF_KODJKMECEKA_OFFSET UNITYSDK_OFFSET(0x16305C20)
#define EGEJIOKOFOF_EKFOHPPIMMK_OFFSET UNITYSDK_OFFSET(0x16305E60)
#define EGEJIOKOFOF_LKBJEICPHKF_OFFSET UNITYSDK_OFFSET(0x16305F80)

namespace offsets {
struct EGEJIOKOFOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61993u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKFEGIMACLO = 0x10u;
    static constexpr ::std::size_t kField_EONAHKFAAJP = 0x18u;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x20u;
    static constexpr ::std::size_t kField_PBKAHOBDHKC = 0x28u;
    static constexpr ::std::size_t kField_IKJHOFOGAKA = 0x30u;
    static constexpr ::std::size_t kField_CDMFNHJGGKF = 0x38u;
    static constexpr ::std::size_t kField_EEBBDOKAKOM = 0x40u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x48u;
    static constexpr ::std::size_t kField_HHPFNGFAJIA = 0x4Cu;
    static constexpr ::std::size_t kField_BCNKJMPIHFH = 0x5Cu;
    static constexpr ::std::size_t kField_CIGJFJLAPFJ = 0x5Du;
    static constexpr ::std::size_t kField_EFFAJLMJMDM = 0x5Eu;
    static constexpr ::std::size_t kField_PJCKBIHHNCI = 0x5Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16306100u;
    static constexpr ::std::uintptr_t kRva_GetDownloadRelativeBundleLoadPath = 0x16305910u;
    static constexpr int kSlot_GetDownloadRelativeBundleLoadPath = 4;
    static constexpr ::std::uintptr_t kRva_GetFileSize_ = 0x16305950u;
    static constexpr int kSlot_GetFileSize_ = 5;
    static constexpr ::std::uintptr_t kRva_GetContentHash = 0x16305990u;
    static constexpr int kSlot_GetContentHash = 6;
    static constexpr ::std::uintptr_t kRva_IsTmpFileNameAddFileHash = 0x163059F0u;
    static constexpr int kSlot_IsTmpFileNameAddFileHash = 7;
    static constexpr ::std::uintptr_t kRva_IsPatch = 0x16305A30u;
    static constexpr int kSlot_IsPatch = 8;
    static constexpr ::std::uintptr_t kRva_IsNeedWriteContentHashFile = 0x16305A70u;
    static constexpr int kSlot_IsNeedWriteContentHashFile = 9;
    static constexpr ::std::uintptr_t kRva_ToString = 0x16305AB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GJJGFCFLEEO = 0x16305B70u;
    static constexpr ::std::uintptr_t kRva_KODJKMECEKA = 0x16305C20u;
    static constexpr ::std::uintptr_t kRva_EKFOHPPIMMK = 0x16305E60u;
    static constexpr ::std::uintptr_t kRva_LKBJEICPHKF = 0x16305F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGEJIOKOFOF_TypeDefinitionIndex = 61993u;
#pragma pack(push, 1)
class EGEJIOKOFOF : public ::Il2CppObject {
public:
    ::System::String* MKFEGIMACLO; // 0x10
    ::HGDELEAHIJO* EONAHKFAAJP; // 0x18
    ::KGPCBBIOGLB* FJCAKOIDONG; // 0x20
    ::CDKEBLNOEPH* PBKAHOBDHKC; // 0x28
    ::OAPFEGCKDNG* IKJHOFOGAKA; // 0x30
    ::System::String* CDMFNHJGGKF; // 0x38
    ::System::Int64 EEBBDOKAKOM; // 0x40
    ::RPG::Client::ExeCode MEPFOEEGBEA; // 0x48
    ::RPG::Client::ByteHash16 HHPFNGFAJIA; // 0x4C
    ::System::Boolean BCNKJMPIHFH; // 0x5C
    ::System::Boolean CIGJFJLAPFJ; // 0x5D
    ::System::Boolean EFFAJLMJMDM; // 0x5E
    ::System::Boolean PJCKBIHHNCI; // 0x5F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16306100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEJIOKOFOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEJIOKOFOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDownloadRelativeBundleLoadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadRelativeBundleLoadPath { static constexpr ::std::uintptr_t rva = 0x16305910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetDownloadRelativeBundleLoadPath"; using Fn = Fn_GetDownloadRelativeBundleLoadPath; };
    ::System::String* GetDownloadRelativeBundleLoadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEJIOKOFOF_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEJIOKOFOF_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDownloadRelativeBundleLoadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetFileSize_ = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFileSize_ { static constexpr ::std::uintptr_t rva = 0x16305950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetFileSize"; using Fn = Fn_GetFileSize_; };
    ::System::Int64 GetFileSize_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEJIOKOFOF_GETFILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEJIOKOFOF_GETFILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_GetFileSize_() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetContentHash = ::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentHash { static constexpr ::std::uintptr_t rva = 0x16305990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetContentHash"; using Fn = Fn_GetContentHash; };
    ::RPG::Client::ByteHash16 GetContentHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEJIOKOFOF_GETCONTENTHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEJIOKOFOF_GETCONTENTHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ByteHash16 CallVirtual_GetContentHash() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ByteHash16>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsTmpFileNameAddFileHash = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTmpFileNameAddFileHash { static constexpr ::std::uintptr_t rva = 0x163059F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsTmpFileNameAddFileHash"; using Fn = Fn_IsTmpFileNameAddFileHash; };
    ::System::Boolean IsTmpFileNameAddFileHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEJIOKOFOF_ISTMPFILENAMEADDFILEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEJIOKOFOF_ISTMPFILENAMEADDFILEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTmpFileNameAddFileHash() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsPatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPatch { static constexpr ::std::uintptr_t rva = 0x16305A30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsPatch"; using Fn = Fn_IsPatch; };
    ::System::Boolean IsPatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEJIOKOFOF_ISPATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEJIOKOFOF_ISPATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPatch() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsNeedWriteContentHashFile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedWriteContentHashFile { static constexpr ::std::uintptr_t rva = 0x16305A70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsNeedWriteContentHashFile"; using Fn = Fn_IsNeedWriteContentHashFile; };
    ::System::Boolean IsNeedWriteContentHashFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEJIOKOFOF_ISNEEDWRITECONTENTHASHFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEJIOKOFOF_ISNEEDWRITECONTENTHASHFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNeedWriteContentHashFile() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x16305AB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEJIOKOFOF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEJIOKOFOF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GJJGFCFLEEO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GJJGFCFLEEO { static constexpr ::std::uintptr_t rva = 0x16305B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJJGFCFLEEO"; using Fn = Fn_GJJGFCFLEEO; };
    ::System::String* GJJGFCFLEEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEJIOKOFOF_GJJGFCFLEEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEJIOKOFOF_GJJGFCFLEEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KODJKMECEKA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KODJKMECEKA { static constexpr ::std::uintptr_t rva = 0x16305C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KODJKMECEKA"; using Fn = Fn_KODJKMECEKA; };
    ::System::String* KODJKMECEKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEJIOKOFOF_KODJKMECEKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEJIOKOFOF_KODJKMECEKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKFOHPPIMMK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EKFOHPPIMMK { static constexpr ::std::uintptr_t rva = 0x16305E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFOHPPIMMK"; using Fn = Fn_EKFOHPPIMMK; };
    ::System::String* EKFOHPPIMMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEJIOKOFOF_EKFOHPPIMMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEJIOKOFOF_EKFOHPPIMMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKBJEICPHKF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LKBJEICPHKF { static constexpr ::std::uintptr_t rva = 0x16305F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKBJEICPHKF"; using Fn = Fn_LKBJEICPHKF; };
    ::System::String* LKBJEICPHKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEJIOKOFOF_LKBJEICPHKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEJIOKOFOF_LKBJEICPHKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGEJIOKOFOF) == 0x60, "EGEJIOKOFOF size mismatch");
static_assert(offsetof(EGEJIOKOFOF, MKFEGIMACLO) == 0x10, "EGEJIOKOFOF.MKFEGIMACLO offset mismatch");
static_assert(offsetof(EGEJIOKOFOF, EONAHKFAAJP) == 0x18, "EGEJIOKOFOF.EONAHKFAAJP offset mismatch");
static_assert(offsetof(EGEJIOKOFOF, FJCAKOIDONG) == 0x20, "EGEJIOKOFOF.FJCAKOIDONG offset mismatch");
static_assert(offsetof(EGEJIOKOFOF, PBKAHOBDHKC) == 0x28, "EGEJIOKOFOF.PBKAHOBDHKC offset mismatch");
static_assert(offsetof(EGEJIOKOFOF, IKJHOFOGAKA) == 0x30, "EGEJIOKOFOF.IKJHOFOGAKA offset mismatch");
static_assert(offsetof(EGEJIOKOFOF, CDMFNHJGGKF) == 0x38, "EGEJIOKOFOF.CDMFNHJGGKF offset mismatch");
static_assert(offsetof(EGEJIOKOFOF, EEBBDOKAKOM) == 0x40, "EGEJIOKOFOF.EEBBDOKAKOM offset mismatch");
static_assert(offsetof(EGEJIOKOFOF, MEPFOEEGBEA) == 0x48, "EGEJIOKOFOF.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(EGEJIOKOFOF, HHPFNGFAJIA) == 0x4C, "EGEJIOKOFOF.HHPFNGFAJIA offset mismatch");
static_assert(offsetof(EGEJIOKOFOF, BCNKJMPIHFH) == 0x5C, "EGEJIOKOFOF.BCNKJMPIHFH offset mismatch");
static_assert(offsetof(EGEJIOKOFOF, CIGJFJLAPFJ) == 0x5D, "EGEJIOKOFOF.CIGJFJLAPFJ offset mismatch");
static_assert(offsetof(EGEJIOKOFOF, EFFAJLMJMDM) == 0x5E, "EGEJIOKOFOF.EFFAJLMJMDM offset mismatch");
static_assert(offsetof(EGEJIOKOFOF, PJCKBIHHNCI) == 0x5F, "EGEJIOKOFOF.PJCKBIHHNCI offset mismatch");
UNITYSDK_DIAG_POP
