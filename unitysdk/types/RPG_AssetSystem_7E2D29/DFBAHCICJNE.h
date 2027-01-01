#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"
#include "unitysdk/types/RPG_Utilities_806980/DesignDataShortNameHash.h"

#define DFBAHCICJNE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E421450)
#define DFBAHCICJNE_FIOHPNNGKAM_OFFSET UNITYSDK_OFFSET(0x1E4214B0)
#define DFBAHCICJNE_GETLOADRELATIVEBUNDLELOADPATH_OFFSET UNITYSDK_OFFSET(0x1E421500)
#define DFBAHCICJNE_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET UNITYSDK_OFFSET(0x1E4216E0)
#define DFBAHCICJNE_GETFILESIZE_OFFSET UNITYSDK_OFFSET(0x1E4217E0)
#define DFBAHCICJNE_GETCONTENTHASH_OFFSET UNITYSDK_OFFSET(0x1E421820)
#define DFBAHCICJNE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E421880)
#define DFBAHCICJNE_ISTMPFILENAMEADDFILEHASH_OFFSET UNITYSDK_OFFSET(0x1E421960)
#define DFBAHCICJNE_ISPATCH_OFFSET UNITYSDK_OFFSET(0x1E4219A0)
#define DFBAHCICJNE_ISNEEDWRITECONTENTHASHFILE_OFFSET UNITYSDK_OFFSET(0x1E4219E0)
#define DFBAHCICJNE_GET_SUBPACKID_OFFSET UNITYSDK_OFFSET(0x1E421A20)

namespace offsets {
struct DFBAHCICJNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43045u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJGGJIAADCE = 0x10u;
    static constexpr ::std::size_t kField_AFGPCICJOFN = 0x18u;
    static constexpr ::std::size_t kField_HOGGCCKFBEK = 0x20u;
    static constexpr ::std::size_t kField_OGPDIJFMIHM = 0x28u;
    static constexpr ::std::size_t kField_HHPFNGFAJIA = 0x30u;
    static constexpr ::std::size_t kField_FEMFCJCKOKC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E421450u;
    static constexpr ::std::uintptr_t kRva_FIOHPNNGKAM = 0x1E4214B0u;
    static constexpr int kSlot_FIOHPNNGKAM = 12;
    static constexpr ::std::uintptr_t kRva_GetLoadRelativeBundleLoadPath = 0x1E421500u;
    static constexpr int kSlot_GetLoadRelativeBundleLoadPath = 5;
    static constexpr ::std::uintptr_t kRva_GetDownloadRelativeBundleLoadPath = 0x1E4216E0u;
    static constexpr int kSlot_GetDownloadRelativeBundleLoadPath = 6;
    static constexpr ::std::uintptr_t kRva_GetFileSize_ = 0x1E4217E0u;
    static constexpr int kSlot_GetFileSize_ = 7;
    static constexpr ::std::uintptr_t kRva_GetContentHash = 0x1E421820u;
    static constexpr int kSlot_GetContentHash = 8;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E421880u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_IsTmpFileNameAddFileHash = 0x1E421960u;
    static constexpr int kSlot_IsTmpFileNameAddFileHash = 9;
    static constexpr ::std::uintptr_t kRva_IsPatch = 0x1E4219A0u;
    static constexpr int kSlot_IsPatch = 10;
    static constexpr ::std::uintptr_t kRva_IsNeedWriteContentHashFile = 0x1E4219E0u;
    static constexpr int kSlot_IsNeedWriteContentHashFile = 11;
    static constexpr ::std::uintptr_t kRva_get_SubPackId = 0x1E421A20u;
    static constexpr int kSlot_get_SubPackId = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFBAHCICJNE_TypeDefinitionIndex = 43045u;
#pragma pack(push, 1)
class DFBAHCICJNE : public ::Il2CppObject {
public:
    ::System::String* BJGGJIAADCE; // 0x10
    ::Il2CppArray<::RPG::Client::DesignDataShortNameHash>* AFGPCICJOFN; // 0x18
    ::RPG::Client::DesignDataShortNameHash HOGGCCKFBEK; // 0x20
    ::System::Int64 OGPDIJFMIHM; // 0x28
    ::RPG::Client::ByteHash16 HHPFNGFAJIA; // 0x30
    ::System::Byte FEMFCJCKOKC; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E421450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBAHCICJNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBAHCICJNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIOHPNNGKAM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FIOHPNNGKAM { static constexpr ::std::uintptr_t rva = 0x1E4214B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FIOHPNNGKAM"; using Fn = Fn_FIOHPNNGKAM; };
    ::System::String* FIOHPNNGKAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBAHCICJNE_FIOHPNNGKAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBAHCICJNE_FIOHPNNGKAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_FIOHPNNGKAM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetLoadRelativeBundleLoadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoadRelativeBundleLoadPath { static constexpr ::std::uintptr_t rva = 0x1E421500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetLoadRelativeBundleLoadPath"; using Fn = Fn_GetLoadRelativeBundleLoadPath; };
    ::System::String* GetLoadRelativeBundleLoadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBAHCICJNE_GETLOADRELATIVEBUNDLELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBAHCICJNE_GETLOADRELATIVEBUNDLELOADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetLoadRelativeBundleLoadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetDownloadRelativeBundleLoadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadRelativeBundleLoadPath { static constexpr ::std::uintptr_t rva = 0x1E4216E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetDownloadRelativeBundleLoadPath"; using Fn = Fn_GetDownloadRelativeBundleLoadPath; };
    ::System::String* GetDownloadRelativeBundleLoadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBAHCICJNE_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBAHCICJNE_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDownloadRelativeBundleLoadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetFileSize_ = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFileSize_ { static constexpr ::std::uintptr_t rva = 0x1E4217E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFileSize"; using Fn = Fn_GetFileSize_; };
    ::System::Int64 GetFileSize_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBAHCICJNE_GETFILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBAHCICJNE_GETFILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_GetFileSize_() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetContentHash = ::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentHash { static constexpr ::std::uintptr_t rva = 0x1E421820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetContentHash"; using Fn = Fn_GetContentHash; };
    ::RPG::Client::ByteHash16 GetContentHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBAHCICJNE_GETCONTENTHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBAHCICJNE_GETCONTENTHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ByteHash16 CallVirtual_GetContentHash() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ByteHash16>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E421880u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBAHCICJNE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBAHCICJNE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_IsTmpFileNameAddFileHash = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTmpFileNameAddFileHash { static constexpr ::std::uintptr_t rva = 0x1E421960u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsTmpFileNameAddFileHash"; using Fn = Fn_IsTmpFileNameAddFileHash; };
    ::System::Boolean IsTmpFileNameAddFileHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBAHCICJNE_ISTMPFILENAMEADDFILEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBAHCICJNE_ISTMPFILENAMEADDFILEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTmpFileNameAddFileHash() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsPatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPatch { static constexpr ::std::uintptr_t rva = 0x1E4219A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsPatch"; using Fn = Fn_IsPatch; };
    ::System::Boolean IsPatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBAHCICJNE_ISPATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBAHCICJNE_ISPATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPatch() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsNeedWriteContentHashFile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedWriteContentHashFile { static constexpr ::std::uintptr_t rva = 0x1E4219E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsNeedWriteContentHashFile"; using Fn = Fn_IsNeedWriteContentHashFile; };
    ::System::Boolean IsNeedWriteContentHashFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBAHCICJNE_ISNEEDWRITECONTENTHASHFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBAHCICJNE_ISNEEDWRITECONTENTHASHFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNeedWriteContentHashFile() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_SubPackId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubPackId { static constexpr ::std::uintptr_t rva = 0x1E421A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SubPackId"; using Fn = Fn_get_SubPackId; };
    ::System::Int32 get_SubPackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBAHCICJNE_GET_SUBPACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBAHCICJNE_GET_SUBPACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SubPackId() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFBAHCICJNE) == 0x48, "DFBAHCICJNE size mismatch");
static_assert(offsetof(DFBAHCICJNE, BJGGJIAADCE) == 0x10, "DFBAHCICJNE.BJGGJIAADCE offset mismatch");
static_assert(offsetof(DFBAHCICJNE, AFGPCICJOFN) == 0x18, "DFBAHCICJNE.AFGPCICJOFN offset mismatch");
static_assert(offsetof(DFBAHCICJNE, HOGGCCKFBEK) == 0x20, "DFBAHCICJNE.HOGGCCKFBEK offset mismatch");
static_assert(offsetof(DFBAHCICJNE, OGPDIJFMIHM) == 0x28, "DFBAHCICJNE.OGPDIJFMIHM offset mismatch");
static_assert(offsetof(DFBAHCICJNE, HHPFNGFAJIA) == 0x30, "DFBAHCICJNE.HHPFNGFAJIA offset mismatch");
static_assert(offsetof(DFBAHCICJNE, FEMFCJCKOKC) == 0x40, "DFBAHCICJNE.FEMFCJCKOKC offset mismatch");
UNITYSDK_DIAG_POP
