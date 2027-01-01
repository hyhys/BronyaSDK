#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"

#define AMEILLGKDMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3FD190)
#define AMEILLGKDMB_GET_SUBPACKID_OFFSET UNITYSDK_OFFSET(0x1E3FCB90)
#define AMEILLGKDMB_GETCONTENTHASH_OFFSET UNITYSDK_OFFSET(0x1E3FCBA0)
#define AMEILLGKDMB_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET UNITYSDK_OFFSET(0x1E3FCD70)
#define AMEILLGKDMB_GETFILESIZE_OFFSET UNITYSDK_OFFSET(0x1E3FCDB0)
#define AMEILLGKDMB_GETLOADRELATIVEBUNDLELOADPATH_OFFSET UNITYSDK_OFFSET(0x1E3FCF30)
#define AMEILLGKDMB_NAHKFBMPGJH_OFFSET UNITYSDK_OFFSET(0x1E3FCFD0)
#define AMEILLGKDMB_ISNEEDWRITECONTENTHASHFILE_OFFSET UNITYSDK_OFFSET(0x1E3FD010)
#define AMEILLGKDMB_ISPATCH_OFFSET UNITYSDK_OFFSET(0x1E3FD050)
#define AMEILLGKDMB_ISTMPFILENAMEADDFILEHASH_OFFSET UNITYSDK_OFFSET(0x1E3FD090)
#define AMEILLGKDMB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E3FD0D0)

namespace offsets {
struct AMEILLGKDMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43142u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x10u;
    static constexpr ::std::size_t kField_EEBBDOKAKOM = 0x18u;
    static constexpr ::std::size_t kField_HHPFNGFAJIA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3FD190u;
    static constexpr ::std::uintptr_t kRva_get_SubPackId = 0x1E3FCB90u;
    static constexpr int kSlot_get_SubPackId = 4;
    static constexpr ::std::uintptr_t kRva_GetContentHash = 0x1E3FCBA0u;
    static constexpr int kSlot_GetContentHash = 8;
    static constexpr ::std::uintptr_t kRva_GetDownloadRelativeBundleLoadPath = 0x1E3FCD70u;
    static constexpr int kSlot_GetDownloadRelativeBundleLoadPath = 6;
    static constexpr ::std::uintptr_t kRva_GetFileSize_ = 0x1E3FCDB0u;
    static constexpr int kSlot_GetFileSize_ = 7;
    static constexpr ::std::uintptr_t kRva_GetLoadRelativeBundleLoadPath = 0x1E3FCF30u;
    static constexpr int kSlot_GetLoadRelativeBundleLoadPath = 5;
    static constexpr ::std::uintptr_t kRva_NAHKFBMPGJH = 0x1E3FCFD0u;
    static constexpr ::std::uintptr_t kRva_IsNeedWriteContentHashFile = 0x1E3FD010u;
    static constexpr int kSlot_IsNeedWriteContentHashFile = 11;
    static constexpr ::std::uintptr_t kRva_IsPatch = 0x1E3FD050u;
    static constexpr int kSlot_IsPatch = 10;
    static constexpr ::std::uintptr_t kRva_IsTmpFileNameAddFileHash = 0x1E3FD090u;
    static constexpr int kSlot_IsTmpFileNameAddFileHash = 9;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E3FD0D0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMEILLGKDMB_TypeDefinitionIndex = 43142u;
#pragma pack(push, 1)
class AMEILLGKDMB : public ::Il2CppObject {
public:
    ::System::String* IPKCFNKIDMB; // 0x10
    ::System::Int64 EEBBDOKAKOM; // 0x18
    ::RPG::Client::ByteHash16 HHPFNGFAJIA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3FD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEILLGKDMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEILLGKDMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubPackId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubPackId { static constexpr ::std::uintptr_t rva = 0x1E3FCB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SubPackId"; using Fn = Fn_get_SubPackId; };
    ::System::Int32 get_SubPackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEILLGKDMB_GET_SUBPACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEILLGKDMB_GET_SUBPACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SubPackId() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetContentHash = ::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentHash { static constexpr ::std::uintptr_t rva = 0x1E3FCBA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetContentHash"; using Fn = Fn_GetContentHash; };
    ::RPG::Client::ByteHash16 GetContentHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEILLGKDMB_GETCONTENTHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEILLGKDMB_GETCONTENTHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ByteHash16 CallVirtual_GetContentHash() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ByteHash16>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetDownloadRelativeBundleLoadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadRelativeBundleLoadPath { static constexpr ::std::uintptr_t rva = 0x1E3FCD70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetDownloadRelativeBundleLoadPath"; using Fn = Fn_GetDownloadRelativeBundleLoadPath; };
    ::System::String* GetDownloadRelativeBundleLoadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEILLGKDMB_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEILLGKDMB_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDownloadRelativeBundleLoadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetFileSize_ = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFileSize_ { static constexpr ::std::uintptr_t rva = 0x1E3FCDB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFileSize"; using Fn = Fn_GetFileSize_; };
    ::System::Int64 GetFileSize_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEILLGKDMB_GETFILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEILLGKDMB_GETFILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_GetFileSize_() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetLoadRelativeBundleLoadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoadRelativeBundleLoadPath { static constexpr ::std::uintptr_t rva = 0x1E3FCF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetLoadRelativeBundleLoadPath"; using Fn = Fn_GetLoadRelativeBundleLoadPath; };
    ::System::String* GetLoadRelativeBundleLoadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEILLGKDMB_GETLOADRELATIVEBUNDLELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEILLGKDMB_GETLOADRELATIVEBUNDLELOADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetLoadRelativeBundleLoadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NAHKFBMPGJH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NAHKFBMPGJH { static constexpr ::std::uintptr_t rva = 0x1E3FCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAHKFBMPGJH"; using Fn = Fn_NAHKFBMPGJH; };
    ::System::Boolean NAHKFBMPGJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEILLGKDMB_NAHKFBMPGJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEILLGKDMB_NAHKFBMPGJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNeedWriteContentHashFile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedWriteContentHashFile { static constexpr ::std::uintptr_t rva = 0x1E3FD010u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsNeedWriteContentHashFile"; using Fn = Fn_IsNeedWriteContentHashFile; };
    ::System::Boolean IsNeedWriteContentHashFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEILLGKDMB_ISNEEDWRITECONTENTHASHFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEILLGKDMB_ISNEEDWRITECONTENTHASHFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNeedWriteContentHashFile() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IsPatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPatch { static constexpr ::std::uintptr_t rva = 0x1E3FD050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsPatch"; using Fn = Fn_IsPatch; };
    ::System::Boolean IsPatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEILLGKDMB_ISPATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEILLGKDMB_ISPATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPatch() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsTmpFileNameAddFileHash = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTmpFileNameAddFileHash { static constexpr ::std::uintptr_t rva = 0x1E3FD090u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsTmpFileNameAddFileHash"; using Fn = Fn_IsTmpFileNameAddFileHash; };
    ::System::Boolean IsTmpFileNameAddFileHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEILLGKDMB_ISTMPFILENAMEADDFILEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEILLGKDMB_ISTMPFILENAMEADDFILEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTmpFileNameAddFileHash() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E3FD0D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEILLGKDMB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEILLGKDMB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMEILLGKDMB) == 0x30, "AMEILLGKDMB size mismatch");
static_assert(offsetof(AMEILLGKDMB, IPKCFNKIDMB) == 0x10, "AMEILLGKDMB.IPKCFNKIDMB offset mismatch");
static_assert(offsetof(AMEILLGKDMB, EEBBDOKAKOM) == 0x18, "AMEILLGKDMB.EEBBDOKAKOM offset mismatch");
static_assert(offsetof(AMEILLGKDMB, HHPFNGFAJIA) == 0x20, "AMEILLGKDMB.HHPFNGFAJIA offset mismatch");
UNITYSDK_DIAG_POP
