#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"

#define IGPLBKLFLED_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4666C0)
#define IGPLBKLFLED_GET_SUBPACKID_OFFSET UNITYSDK_OFFSET(0x1E466350)
#define IGPLBKLFLED_GETCONTENTHASH_OFFSET UNITYSDK_OFFSET(0x1E466360)
#define IGPLBKLFLED_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET UNITYSDK_OFFSET(0x1E4663C0)
#define IGPLBKLFLED_GETFILESIZE_OFFSET UNITYSDK_OFFSET(0x1E466400)
#define IGPLBKLFLED_GETLOADRELATIVEBUNDLELOADPATH_OFFSET UNITYSDK_OFFSET(0x1E466440)
#define IGPLBKLFLED_ISNEEDWRITECONTENTHASHFILE_OFFSET UNITYSDK_OFFSET(0x1E4664A0)
#define IGPLBKLFLED_ISPATCH_OFFSET UNITYSDK_OFFSET(0x1E4664E0)
#define IGPLBKLFLED_JNJGCMAIMMN_OFFSET UNITYSDK_OFFSET(0x1E466520)
#define IGPLBKLFLED_ISTMPFILENAMEADDFILEHASH_OFFSET UNITYSDK_OFFSET(0x1E466610)
#define IGPLBKLFLED_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E466650)

namespace offsets {
struct IGPLBKLFLED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43121u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCJAPFOGMAI = 0x10u;
    static constexpr ::std::size_t kField_HHPFNGFAJIA = 0x18u;
    static constexpr ::std::size_t kField_HFIMKFMLOBG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4666C0u;
    static constexpr ::std::uintptr_t kRva_get_SubPackId = 0x1E466350u;
    static constexpr int kSlot_get_SubPackId = 4;
    static constexpr ::std::uintptr_t kRva_GetContentHash = 0x1E466360u;
    static constexpr int kSlot_GetContentHash = 8;
    static constexpr ::std::uintptr_t kRva_GetDownloadRelativeBundleLoadPath = 0x1E4663C0u;
    static constexpr int kSlot_GetDownloadRelativeBundleLoadPath = 6;
    static constexpr ::std::uintptr_t kRva_GetFileSize_ = 0x1E466400u;
    static constexpr int kSlot_GetFileSize_ = 7;
    static constexpr ::std::uintptr_t kRva_GetLoadRelativeBundleLoadPath = 0x1E466440u;
    static constexpr int kSlot_GetLoadRelativeBundleLoadPath = 5;
    static constexpr ::std::uintptr_t kRva_IsNeedWriteContentHashFile = 0x1E4664A0u;
    static constexpr int kSlot_IsNeedWriteContentHashFile = 11;
    static constexpr ::std::uintptr_t kRva_IsPatch = 0x1E4664E0u;
    static constexpr int kSlot_IsPatch = 10;
    static constexpr ::std::uintptr_t kRva_JNJGCMAIMMN = 0x1E466520u;
    static constexpr ::std::uintptr_t kRva_IsTmpFileNameAddFileHash = 0x1E466610u;
    static constexpr int kSlot_IsTmpFileNameAddFileHash = 9;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E466650u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGPLBKLFLED_TypeDefinitionIndex = 43121u;
#pragma pack(push, 1)
class IGPLBKLFLED : public ::Il2CppObject {
public:
    ::System::String* BCJAPFOGMAI; // 0x10
    ::RPG::Client::ByteHash16 HHPFNGFAJIA; // 0x18
    ::System::Int64 HFIMKFMLOBG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4666C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLBKLFLED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLBKLFLED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubPackId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubPackId { static constexpr ::std::uintptr_t rva = 0x1E466350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SubPackId"; using Fn = Fn_get_SubPackId; };
    ::System::Int32 get_SubPackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLBKLFLED_GET_SUBPACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLBKLFLED_GET_SUBPACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SubPackId() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetContentHash = ::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentHash { static constexpr ::std::uintptr_t rva = 0x1E466360u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetContentHash"; using Fn = Fn_GetContentHash; };
    ::RPG::Client::ByteHash16 GetContentHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLBKLFLED_GETCONTENTHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLBKLFLED_GETCONTENTHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ByteHash16 CallVirtual_GetContentHash() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ByteHash16>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetDownloadRelativeBundleLoadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadRelativeBundleLoadPath { static constexpr ::std::uintptr_t rva = 0x1E4663C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetDownloadRelativeBundleLoadPath"; using Fn = Fn_GetDownloadRelativeBundleLoadPath; };
    ::System::String* GetDownloadRelativeBundleLoadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLBKLFLED_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLBKLFLED_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDownloadRelativeBundleLoadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetFileSize_ = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFileSize_ { static constexpr ::std::uintptr_t rva = 0x1E466400u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFileSize"; using Fn = Fn_GetFileSize_; };
    ::System::Int64 GetFileSize_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLBKLFLED_GETFILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLBKLFLED_GETFILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_GetFileSize_() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetLoadRelativeBundleLoadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoadRelativeBundleLoadPath { static constexpr ::std::uintptr_t rva = 0x1E466440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetLoadRelativeBundleLoadPath"; using Fn = Fn_GetLoadRelativeBundleLoadPath; };
    ::System::String* GetLoadRelativeBundleLoadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLBKLFLED_GETLOADRELATIVEBUNDLELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLBKLFLED_GETLOADRELATIVEBUNDLELOADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetLoadRelativeBundleLoadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IsNeedWriteContentHashFile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedWriteContentHashFile { static constexpr ::std::uintptr_t rva = 0x1E4664A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsNeedWriteContentHashFile"; using Fn = Fn_IsNeedWriteContentHashFile; };
    ::System::Boolean IsNeedWriteContentHashFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLBKLFLED_ISNEEDWRITECONTENTHASHFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLBKLFLED_ISNEEDWRITECONTENTHASHFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNeedWriteContentHashFile() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IsPatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPatch { static constexpr ::std::uintptr_t rva = 0x1E4664E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsPatch"; using Fn = Fn_IsPatch; };
    ::System::Boolean IsPatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLBKLFLED_ISPATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLBKLFLED_ISPATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPatch() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JNJGCMAIMMN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JNJGCMAIMMN { static constexpr ::std::uintptr_t rva = 0x1E466520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJGCMAIMMN"; using Fn = Fn_JNJGCMAIMMN; };
    ::System::Boolean JNJGCMAIMMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLBKLFLED_JNJGCMAIMMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLBKLFLED_JNJGCMAIMMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTmpFileNameAddFileHash = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTmpFileNameAddFileHash { static constexpr ::std::uintptr_t rva = 0x1E466610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsTmpFileNameAddFileHash"; using Fn = Fn_IsTmpFileNameAddFileHash; };
    ::System::Boolean IsTmpFileNameAddFileHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLBKLFLED_ISTMPFILENAMEADDFILEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLBKLFLED_ISTMPFILENAMEADDFILEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTmpFileNameAddFileHash() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E466650u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLBKLFLED_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLBKLFLED_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGPLBKLFLED) == 0x30, "IGPLBKLFLED size mismatch");
static_assert(offsetof(IGPLBKLFLED, BCJAPFOGMAI) == 0x10, "IGPLBKLFLED.BCJAPFOGMAI offset mismatch");
static_assert(offsetof(IGPLBKLFLED, HHPFNGFAJIA) == 0x18, "IGPLBKLFLED.HHPFNGFAJIA offset mismatch");
static_assert(offsetof(IGPLBKLFLED, HFIMKFMLOBG) == 0x28, "IGPLBKLFLED.HFIMKFMLOBG offset mismatch");
UNITYSDK_DIAG_POP
