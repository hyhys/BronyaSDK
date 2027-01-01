#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"

#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF8FD840)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_GET_SUBPACKID_OFFSET UNITYSDK_OFFSET(0xF8FD2D0)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_SET_SUBPACKID_OFFSET UNITYSDK_OFFSET(0xF8FD2E0)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_GET_TASKIDS_OFFSET UNITYSDK_OFFSET(0xF8FD2F0)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_SET_TASKIDS_OFFSET UNITYSDK_OFFSET(0xF8FD300)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETRELATIVEPATH_OFFSET UNITYSDK_OFFSET(0xF8FD310)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETCONTENTMD5HASH_OFFSET UNITYSDK_OFFSET(0xF8FD350)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET UNITYSDK_OFFSET(0xF8FD390)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETLOADRELATIVEBUNDLELOADPATH_OFFSET UNITYSDK_OFFSET(0xF8FD3D0)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETFILESIZE_OFFSET UNITYSDK_OFFSET(0xF8FD440)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETCONTENTHASH_OFFSET UNITYSDK_OFFSET(0xF8FD480)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_ISTMPFILENAMEADDFILEHASH_OFFSET UNITYSDK_OFFSET(0xF8FD4F0)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_ISPATCH_OFFSET UNITYSDK_OFFSET(0xF8FD530)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_ISNEEDWRITECONTENTHASHFILE_OFFSET UNITYSDK_OFFSET(0xF8FD570)
#define RPG_CLIENT_VIDEOBUNDLEINFOITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF8FD5B0)

namespace RPG::Client {
namespace offsets {
struct VideoBundleInfoItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63832u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x10u;
    static constexpr ::std::size_t kField_m_TaskIds_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_Md5 = 0x20u;
    static constexpr ::std::size_t kField_Size = 0x28u;
    static constexpr ::std::size_t kField_m_SubPackId_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_Patch = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8FD840u;
    static constexpr ::std::uintptr_t kRva_get_SubPackId = 0xF8FD2D0u;
    static constexpr int kSlot_get_SubPackId = 5;
    static constexpr ::std::uintptr_t kRva_set_SubPackId = 0xF8FD2E0u;
    static constexpr ::std::uintptr_t kRva_get_TaskIds = 0xF8FD2F0u;
    static constexpr int kSlot_get_TaskIds = 4;
    static constexpr ::std::uintptr_t kRva_set_TaskIds = 0xF8FD300u;
    static constexpr ::std::uintptr_t kRva_GetRelativePath = 0xF8FD310u;
    static constexpr int kSlot_GetRelativePath = 14;
    static constexpr ::std::uintptr_t kRva_GetContentMd5Hash = 0xF8FD350u;
    static constexpr int kSlot_GetContentMd5Hash = 13;
    static constexpr ::std::uintptr_t kRva_GetDownloadRelativeBundleLoadPath = 0xF8FD390u;
    static constexpr int kSlot_GetDownloadRelativeBundleLoadPath = 7;
    static constexpr ::std::uintptr_t kRva_GetLoadRelativeBundleLoadPath = 0xF8FD3D0u;
    static constexpr int kSlot_GetLoadRelativeBundleLoadPath = 6;
    static constexpr ::std::uintptr_t kRva_GetFileSize_ = 0xF8FD440u;
    static constexpr int kSlot_GetFileSize_ = 8;
    static constexpr ::std::uintptr_t kRva_GetContentHash = 0xF8FD480u;
    static constexpr int kSlot_GetContentHash = 9;
    static constexpr ::std::uintptr_t kRva_IsTmpFileNameAddFileHash = 0xF8FD4F0u;
    static constexpr int kSlot_IsTmpFileNameAddFileHash = 10;
    static constexpr ::std::uintptr_t kRva_IsPatch = 0xF8FD530u;
    static constexpr int kSlot_IsPatch = 11;
    static constexpr ::std::uintptr_t kRva_IsNeedWriteContentHashFile = 0xF8FD570u;
    static constexpr int kSlot_IsNeedWriteContentHashFile = 12;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF8FD5B0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VideoBundleInfoItem_TypeDefinitionIndex = 63832u;
#pragma pack(push, 1)
class VideoBundleInfoItem : public ::Il2CppObject {
public:
    ::System::String* Path; // 0x10
    ::Il2CppList<::System::UInt32>* m_TaskIds_k_u_BackingField; // 0x18
    ::System::String* Md5; // 0x20
    ::System::Int64 Size; // 0x28
    ::System::Int32 m_SubPackId_k_u_BackingField; // 0x30
    ::System::Boolean Patch; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8FD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubPackId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubPackId { static constexpr ::std::uintptr_t rva = 0xF8FD2D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SubPackId"; using Fn = Fn_get_SubPackId; };
    ::System::Int32 get_SubPackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_GET_SUBPACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_GET_SUBPACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SubPackId() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_SubPackId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SubPackId { static constexpr ::std::uintptr_t rva = 0xF8FD2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubPackId"; using Fn = Fn_set_SubPackId; };
    ::System::Void set_SubPackId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_SET_SUBPACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_SET_SUBPACKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TaskIds = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskIds { static constexpr ::std::uintptr_t rva = 0xF8FD2F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TaskIds"; using Fn = Fn_get_TaskIds; };
    ::Il2CppList<::System::UInt32>* get_TaskIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_GET_TASKIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_GET_TASKIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_get_TaskIds() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_TaskIds = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TaskIds { static constexpr ::std::uintptr_t rva = 0xF8FD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TaskIds"; using Fn = Fn_set_TaskIds; };
    ::System::Void set_TaskIds(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_SET_TASKIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_SET_TASKIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelativePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRelativePath { static constexpr ::std::uintptr_t rva = 0xF8FD310u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetRelativePath"; using Fn = Fn_GetRelativePath; };
    ::System::String* GetRelativePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETRELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETRELATIVEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetRelativePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetContentMd5Hash = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentMd5Hash { static constexpr ::std::uintptr_t rva = 0xF8FD350u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetContentMd5Hash"; using Fn = Fn_GetContentMd5Hash; };
    ::System::String* GetContentMd5Hash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETCONTENTMD5HASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETCONTENTMD5HASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetContentMd5Hash() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetDownloadRelativeBundleLoadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadRelativeBundleLoadPath { static constexpr ::std::uintptr_t rva = 0xF8FD390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetDownloadRelativeBundleLoadPath"; using Fn = Fn_GetDownloadRelativeBundleLoadPath; };
    ::System::String* GetDownloadRelativeBundleLoadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDownloadRelativeBundleLoadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetLoadRelativeBundleLoadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoadRelativeBundleLoadPath { static constexpr ::std::uintptr_t rva = 0xF8FD3D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetLoadRelativeBundleLoadPath"; using Fn = Fn_GetLoadRelativeBundleLoadPath; };
    ::System::String* GetLoadRelativeBundleLoadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETLOADRELATIVEBUNDLELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETLOADRELATIVEBUNDLELOADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetLoadRelativeBundleLoadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetFileSize_ = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFileSize_ { static constexpr ::std::uintptr_t rva = 0xF8FD440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetFileSize"; using Fn = Fn_GetFileSize_; };
    ::System::Int64 GetFileSize_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETFILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETFILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_GetFileSize_() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetContentHash = ::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentHash { static constexpr ::std::uintptr_t rva = 0xF8FD480u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetContentHash"; using Fn = Fn_GetContentHash; };
    ::RPG::Client::ByteHash16 GetContentHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETCONTENTHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_GETCONTENTHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ByteHash16 CallVirtual_GetContentHash() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ByteHash16>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsTmpFileNameAddFileHash = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTmpFileNameAddFileHash { static constexpr ::std::uintptr_t rva = 0xF8FD4F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsTmpFileNameAddFileHash"; using Fn = Fn_IsTmpFileNameAddFileHash; };
    ::System::Boolean IsTmpFileNameAddFileHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_ISTMPFILENAMEADDFILEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_ISTMPFILENAMEADDFILEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTmpFileNameAddFileHash() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsPatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPatch { static constexpr ::std::uintptr_t rva = 0xF8FD530u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsPatch"; using Fn = Fn_IsPatch; };
    ::System::Boolean IsPatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_ISPATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_ISPATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPatch() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IsNeedWriteContentHashFile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedWriteContentHashFile { static constexpr ::std::uintptr_t rva = 0xF8FD570u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IsNeedWriteContentHashFile"; using Fn = Fn_IsNeedWriteContentHashFile; };
    ::System::Boolean IsNeedWriteContentHashFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_ISNEEDWRITECONTENTHASHFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_ISNEEDWRITECONTENTHASHFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNeedWriteContentHashFile() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF8FD5B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOBUNDLEINFOITEM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOBUNDLEINFOITEM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VideoBundleInfoItem) == 0x38, "VideoBundleInfoItem size mismatch");
static_assert(offsetof(VideoBundleInfoItem, Path) == 0x10, "VideoBundleInfoItem.Path offset mismatch");
static_assert(offsetof(VideoBundleInfoItem, m_TaskIds_k_u_BackingField) == 0x18, "VideoBundleInfoItem.m_TaskIds_k_u_BackingField offset mismatch");
static_assert(offsetof(VideoBundleInfoItem, Md5) == 0x20, "VideoBundleInfoItem.Md5 offset mismatch");
static_assert(offsetof(VideoBundleInfoItem, Size) == 0x28, "VideoBundleInfoItem.Size offset mismatch");
static_assert(offsetof(VideoBundleInfoItem, m_SubPackId_k_u_BackingField) == 0x30, "VideoBundleInfoItem.m_SubPackId_k_u_BackingField offset mismatch");
static_assert(offsetof(VideoBundleInfoItem, Patch) == 0x34, "VideoBundleInfoItem.Patch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
