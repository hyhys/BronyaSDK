#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"

#define LFCKLPMBGGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E474840)
#define LFCKLPMBGGI_GET_BLOCKINDEX_OFFSET UNITYSDK_OFFSET(0x1E474050)
#define LFCKLPMBGGI_SET_BLOCKINDEX_OFFSET UNITYSDK_OFFSET(0x1E474060)
#define LFCKLPMBGGI_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1E474070)
#define LFCKLPMBGGI_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1E474080)
#define LFCKLPMBGGI_HKKPLBCNHOD_OFFSET UNITYSDK_OFFSET(0x1E474090)
#define LFCKLPMBGGI_ADPMKBPLBHK_OFFSET UNITYSDK_OFFSET(0x1E474160)
#define LFCKLPMBGGI_CGEKIAIDBGI_OFFSET UNITYSDK_OFFSET(0x1E474230)
#define LFCKLPMBGGI_GET_SUBPACKID_OFFSET UNITYSDK_OFFSET(0x1E474320)
#define LFCKLPMBGGI_SET_SUBPACKID_OFFSET UNITYSDK_OFFSET(0x1E474330)
#define LFCKLPMBGGI_GET_FILESIZE_OFFSET UNITYSDK_OFFSET(0x1E474340)
#define LFCKLPMBGGI_GET_ASSETFLAGS_OFFSET UNITYSDK_OFFSET(0x1E474350)
#define LFCKLPMBGGI_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1E474360)
#define LFCKLPMBGGI_GET_BUNDLESHORTNAME_OFFSET UNITYSDK_OFFSET(0x1E474370)
#define LFCKLPMBGGI_GET_BLOCKCONTENTHASH_OFFSET UNITYSDK_OFFSET(0x1E4743C0)
#define LFCKLPMBGGI_SET_BLOCKCONTENTHASH_OFFSET UNITYSDK_OFFSET(0x1E474410)
#define LFCKLPMBGGI_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET UNITYSDK_OFFSET(0x1E474480)
#define LFCKLPMBGGI_GETFILESIZE_OFFSET UNITYSDK_OFFSET(0x1E474500)
#define LFCKLPMBGGI_GETCONTENTHASH_OFFSET UNITYSDK_OFFSET(0x1E474540)
#define LFCKLPMBGGI_ISTMPFILENAMEADDFILEHASH_OFFSET UNITYSDK_OFFSET(0x1E4745A0)
#define LFCKLPMBGGI_ISPATCH_OFFSET UNITYSDK_OFFSET(0x1E4745E0)
#define LFCKLPMBGGI_ISNEEDWRITECONTENTHASHFILE_OFFSET UNITYSDK_OFFSET(0x1E474620)
#define LFCKLPMBGGI_GETLOADRELATIVEBUNDLELOADPATH_OFFSET UNITYSDK_OFFSET(0x1E474660)
#define LFCKLPMBGGI_EOJBCLHBEGA_OFFSET UNITYSDK_OFFSET(0x1E4746E0)
#define LFCKLPMBGGI_GET_RELATIVEPATH_OFFSET UNITYSDK_OFFSET(0x1E474730)
#define LFCKLPMBGGI_SET_RELATIVEPATH_OFFSET UNITYSDK_OFFSET(0x1E474740)
#define LFCKLPMBGGI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E474750)

namespace offsets {
struct LFCKLPMBGGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43149u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJGGJIAADCE = 0x10u;
    static constexpr ::std::size_t kField_m_RelativePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_DDMAONMPHBN = 0x20u;
    static constexpr ::std::size_t kField_KLOHFPMFIKN = 0x28u;
    static constexpr ::std::size_t kField_JLEDBOLHKLO = 0x30u;
    static constexpr ::std::size_t kField_m_BlockIndex_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_OECFKIEODGK = 0x44u;
    static constexpr ::std::size_t kField_m_SubPackId_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_FJINDHNCEPE = 0x4Cu;
    static constexpr ::std::size_t kField_BAAKKMLFJEJ = 0x5Cu;
    static constexpr ::std::size_t kField_m_Offset_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_AAOBNOGCEJN = 0x64u;
    static constexpr ::std::size_t kField_LCDHMANJOFH = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E474840u;
    static constexpr ::std::uintptr_t kRva_get_BlockIndex = 0x1E474050u;
    static constexpr ::std::uintptr_t kRva_set_BlockIndex = 0x1E474060u;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x1E474070u;
    static constexpr int kSlot_get_Offset = 13;
    static constexpr ::std::uintptr_t kRva_set_Offset = 0x1E474080u;
    static constexpr int kSlot_set_Offset = 14;
    static constexpr ::std::uintptr_t kRva_HKKPLBCNHOD = 0x1E474090u;
    static constexpr ::std::uintptr_t kRva_ADPMKBPLBHK = 0x1E474160u;
    static constexpr ::std::uintptr_t kRva_CGEKIAIDBGI = 0x1E474230u;
    static constexpr ::std::uintptr_t kRva_get_SubPackId = 0x1E474320u;
    static constexpr int kSlot_get_SubPackId = 12;
    static constexpr ::std::uintptr_t kRva_set_SubPackId = 0x1E474330u;
    static constexpr ::std::uintptr_t kRva_get_FileSize = 0x1E474340u;
    static constexpr int kSlot_get_FileSize = 15;
    static constexpr ::std::uintptr_t kRva_get_AssetFlags = 0x1E474350u;
    static constexpr int kSlot_get_AssetFlags = 16;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x1E474360u;
    static constexpr int kSlot_get_IsValid = 17;
    static constexpr ::std::uintptr_t kRva_get_BundleShortName = 0x1E474370u;
    static constexpr int kSlot_get_BundleShortName = 18;
    static constexpr ::std::uintptr_t kRva_get_BlockContentHash = 0x1E4743C0u;
    static constexpr int kSlot_get_BlockContentHash = 19;
    static constexpr ::std::uintptr_t kRva_set_BlockContentHash = 0x1E474410u;
    static constexpr int kSlot_set_BlockContentHash = 20;
    static constexpr ::std::uintptr_t kRva_GetDownloadRelativeBundleLoadPath = 0x1E474480u;
    static constexpr int kSlot_GetDownloadRelativeBundleLoadPath = 6;
    static constexpr ::std::uintptr_t kRva_GetFileSize_ = 0x1E474500u;
    static constexpr int kSlot_GetFileSize_ = 7;
    static constexpr ::std::uintptr_t kRva_GetContentHash = 0x1E474540u;
    static constexpr int kSlot_GetContentHash = 8;
    static constexpr ::std::uintptr_t kRva_IsTmpFileNameAddFileHash = 0x1E4745A0u;
    static constexpr int kSlot_IsTmpFileNameAddFileHash = 9;
    static constexpr ::std::uintptr_t kRva_IsPatch = 0x1E4745E0u;
    static constexpr int kSlot_IsPatch = 10;
    static constexpr ::std::uintptr_t kRva_IsNeedWriteContentHashFile = 0x1E474620u;
    static constexpr int kSlot_IsNeedWriteContentHashFile = 11;
    static constexpr ::std::uintptr_t kRva_GetLoadRelativeBundleLoadPath = 0x1E474660u;
    static constexpr int kSlot_GetLoadRelativeBundleLoadPath = 5;
    static constexpr ::std::uintptr_t kRva_EOJBCLHBEGA = 0x1E4746E0u;
    static constexpr int kSlot_EOJBCLHBEGA = 21;
    static constexpr ::std::uintptr_t kRva_get_RelativePath = 0x1E474730u;
    static constexpr int kSlot_get_RelativePath = 22;
    static constexpr ::std::uintptr_t kRva_set_RelativePath = 0x1E474740u;
    static constexpr int kSlot_set_RelativePath = 23;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E474750u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFCKLPMBGGI_TypeDefinitionIndex = 43149u;
#pragma pack(push, 1)
class LFCKLPMBGGI : public ::Il2CppObject {
public:
    ::System::String* BJGGJIAADCE; // 0x10
    ::System::String* m_RelativePath_k_u_BackingField; // 0x18
    ::System::String* DDMAONMPHBN; // 0x20
    ::System::String* KLOHFPMFIKN; // 0x28
    ::RPG::Client::ByteHash16 JLEDBOLHKLO; // 0x30
    ::System::UInt32 m_BlockIndex_k_u_BackingField; // 0x40
    ::System::UInt32 OECFKIEODGK; // 0x44
    ::System::Int32 m_SubPackId_k_u_BackingField; // 0x48
    ::RPG::Client::ByteHash16 FJINDHNCEPE; // 0x4C
    ::System::UInt32 BAAKKMLFJEJ; // 0x5C
    ::System::UInt32 m_Offset_k_u_BackingField; // 0x60
    ::RPG::Client::ByteHash16 AAOBNOGCEJN; // 0x64
    ::RPG::Client::ByteHash16 LCDHMANJOFH; // 0x74
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E474840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlockIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockIndex { static constexpr ::std::uintptr_t rva = 0x1E474050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockIndex"; using Fn = Fn_get_BlockIndex; };
    ::System::UInt32 get_BlockIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_GET_BLOCKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_GET_BLOCKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BlockIndex { static constexpr ::std::uintptr_t rva = 0x1E474060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockIndex"; using Fn = Fn_set_BlockIndex; };
    ::System::Void set_BlockIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_SET_BLOCKINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_SET_BLOCKINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x1E474070u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_Offset = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Offset { static constexpr ::std::uintptr_t rva = 0x1E474080u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_Offset"; using Fn = Fn_set_Offset; };
    ::System::Void set_Offset(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_SET_OFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_SET_OFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Offset(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_HKKPLBCNHOD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HKKPLBCNHOD { static constexpr ::std::uintptr_t rva = 0x1E474090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKPLBCNHOD"; using Fn = Fn_HKKPLBCNHOD; };
    ::System::String* HKKPLBCNHOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_HKKPLBCNHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_HKKPLBCNHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADPMKBPLBHK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ADPMKBPLBHK { static constexpr ::std::uintptr_t rva = 0x1E474160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADPMKBPLBHK"; using Fn = Fn_ADPMKBPLBHK; };
    ::System::String* ADPMKBPLBHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_ADPMKBPLBHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_ADPMKBPLBHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGEKIAIDBGI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CGEKIAIDBGI { static constexpr ::std::uintptr_t rva = 0x1E474230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEKIAIDBGI"; using Fn = Fn_CGEKIAIDBGI; };
    ::System::String* CGEKIAIDBGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_CGEKIAIDBGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_CGEKIAIDBGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubPackId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubPackId { static constexpr ::std::uintptr_t rva = 0x1E474320u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_SubPackId"; using Fn = Fn_get_SubPackId; };
    ::System::Int32 get_SubPackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_GET_SUBPACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_GET_SUBPACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SubPackId() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_SubPackId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SubPackId { static constexpr ::std::uintptr_t rva = 0x1E474330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubPackId"; using Fn = Fn_set_SubPackId; };
    ::System::Void set_SubPackId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_SET_SUBPACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_SET_SUBPACKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FileSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FileSize { static constexpr ::std::uintptr_t rva = 0x1E474340u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_FileSize"; using Fn = Fn_get_FileSize; };
    ::System::Int64 get_FileSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_GET_FILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_GET_FILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_FileSize() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_AssetFlags = ::RPG::Client::AssetsStaticFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetFlags { static constexpr ::std::uintptr_t rva = 0x1E474350u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_AssetFlags"; using Fn = Fn_get_AssetFlags; };
    ::RPG::Client::AssetsStaticFlag get_AssetFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_GET_ASSETFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetsStaticFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_GET_ASSETFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AssetsStaticFlag CallVirtual_get_AssetFlags() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AssetsStaticFlag>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x1E474360u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_BundleShortName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleShortName { static constexpr ::std::uintptr_t rva = 0x1E474370u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_BundleShortName"; using Fn = Fn_get_BundleShortName; };
    ::System::String* get_BundleShortName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_GET_BUNDLESHORTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_GET_BUNDLESHORTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BundleShortName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_BlockContentHash = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockContentHash { static constexpr ::std::uintptr_t rva = 0x1E4743C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_BlockContentHash"; using Fn = Fn_get_BlockContentHash; };
    ::System::String* get_BlockContentHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_GET_BLOCKCONTENTHASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_GET_BLOCKCONTENTHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BlockContentHash() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_BlockContentHash = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BlockContentHash { static constexpr ::std::uintptr_t rva = 0x1E474410u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_BlockContentHash"; using Fn = Fn_set_BlockContentHash; };
    ::System::Void set_BlockContentHash(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_SET_BLOCKCONTENTHASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_SET_BLOCKCONTENTHASH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_BlockContentHash(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_GetDownloadRelativeBundleLoadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadRelativeBundleLoadPath { static constexpr ::std::uintptr_t rva = 0x1E474480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetDownloadRelativeBundleLoadPath"; using Fn = Fn_GetDownloadRelativeBundleLoadPath; };
    ::System::String* GetDownloadRelativeBundleLoadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_GETDOWNLOADRELATIVEBUNDLELOADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDownloadRelativeBundleLoadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetFileSize_ = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFileSize_ { static constexpr ::std::uintptr_t rva = 0x1E474500u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFileSize"; using Fn = Fn_GetFileSize_; };
    ::System::Int64 GetFileSize_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_GETFILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_GETFILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_GetFileSize_() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetContentHash = ::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentHash { static constexpr ::std::uintptr_t rva = 0x1E474540u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetContentHash"; using Fn = Fn_GetContentHash; };
    ::RPG::Client::ByteHash16 GetContentHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_GETCONTENTHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_GETCONTENTHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ByteHash16 CallVirtual_GetContentHash() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ByteHash16>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsTmpFileNameAddFileHash = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTmpFileNameAddFileHash { static constexpr ::std::uintptr_t rva = 0x1E4745A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsTmpFileNameAddFileHash"; using Fn = Fn_IsTmpFileNameAddFileHash; };
    ::System::Boolean IsTmpFileNameAddFileHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_ISTMPFILENAMEADDFILEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_ISTMPFILENAMEADDFILEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTmpFileNameAddFileHash() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsPatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPatch { static constexpr ::std::uintptr_t rva = 0x1E4745E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsPatch"; using Fn = Fn_IsPatch; };
    ::System::Boolean IsPatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_ISPATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_ISPATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPatch() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsNeedWriteContentHashFile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedWriteContentHashFile { static constexpr ::std::uintptr_t rva = 0x1E474620u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsNeedWriteContentHashFile"; using Fn = Fn_IsNeedWriteContentHashFile; };
    ::System::Boolean IsNeedWriteContentHashFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_ISNEEDWRITECONTENTHASHFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_ISNEEDWRITECONTENTHASHFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNeedWriteContentHashFile() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetLoadRelativeBundleLoadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoadRelativeBundleLoadPath { static constexpr ::std::uintptr_t rva = 0x1E474660u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetLoadRelativeBundleLoadPath"; using Fn = Fn_GetLoadRelativeBundleLoadPath; };
    ::System::String* GetLoadRelativeBundleLoadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_GETLOADRELATIVEBUNDLELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_GETLOADRELATIVEBUNDLELOADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetLoadRelativeBundleLoadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EOJBCLHBEGA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EOJBCLHBEGA { static constexpr ::std::uintptr_t rva = 0x1E4746E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "EOJBCLHBEGA"; using Fn = Fn_EOJBCLHBEGA; };
    ::System::String* EOJBCLHBEGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_EOJBCLHBEGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_EOJBCLHBEGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EOJBCLHBEGA() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_RelativePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelativePath { static constexpr ::std::uintptr_t rva = 0x1E474730u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_RelativePath"; using Fn = Fn_get_RelativePath; };
    ::System::String* get_RelativePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_GET_RELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_GET_RELATIVEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RelativePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_set_RelativePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RelativePath { static constexpr ::std::uintptr_t rva = 0x1E474740u; static constexpr int slot = 23; static constexpr ::std::string_view name = "set_RelativePath"; using Fn = Fn_set_RelativePath; };
    ::System::Void set_RelativePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_SET_RELATIVEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_SET_RELATIVEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_RelativePath(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E474750u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCKLPMBGGI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCKLPMBGGI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFCKLPMBGGI) == 0x88, "LFCKLPMBGGI size mismatch");
static_assert(offsetof(LFCKLPMBGGI, BJGGJIAADCE) == 0x10, "LFCKLPMBGGI.BJGGJIAADCE offset mismatch");
static_assert(offsetof(LFCKLPMBGGI, m_RelativePath_k_u_BackingField) == 0x18, "LFCKLPMBGGI.m_RelativePath_k_u_BackingField offset mismatch");
static_assert(offsetof(LFCKLPMBGGI, DDMAONMPHBN) == 0x20, "LFCKLPMBGGI.DDMAONMPHBN offset mismatch");
static_assert(offsetof(LFCKLPMBGGI, KLOHFPMFIKN) == 0x28, "LFCKLPMBGGI.KLOHFPMFIKN offset mismatch");
static_assert(offsetof(LFCKLPMBGGI, JLEDBOLHKLO) == 0x30, "LFCKLPMBGGI.JLEDBOLHKLO offset mismatch");
static_assert(offsetof(LFCKLPMBGGI, m_BlockIndex_k_u_BackingField) == 0x40, "LFCKLPMBGGI.m_BlockIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(LFCKLPMBGGI, OECFKIEODGK) == 0x44, "LFCKLPMBGGI.OECFKIEODGK offset mismatch");
static_assert(offsetof(LFCKLPMBGGI, m_SubPackId_k_u_BackingField) == 0x48, "LFCKLPMBGGI.m_SubPackId_k_u_BackingField offset mismatch");
static_assert(offsetof(LFCKLPMBGGI, FJINDHNCEPE) == 0x4C, "LFCKLPMBGGI.FJINDHNCEPE offset mismatch");
static_assert(offsetof(LFCKLPMBGGI, BAAKKMLFJEJ) == 0x5C, "LFCKLPMBGGI.BAAKKMLFJEJ offset mismatch");
static_assert(offsetof(LFCKLPMBGGI, m_Offset_k_u_BackingField) == 0x60, "LFCKLPMBGGI.m_Offset_k_u_BackingField offset mismatch");
static_assert(offsetof(LFCKLPMBGGI, AAOBNOGCEJN) == 0x64, "LFCKLPMBGGI.AAOBNOGCEJN offset mismatch");
static_assert(offsetof(LFCKLPMBGGI, LCDHMANJOFH) == 0x74, "LFCKLPMBGGI.LCDHMANJOFH offset mismatch");
UNITYSDK_DIAG_POP
