#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/AssetsStaticFlag.h"

#define DKNHOGCDNHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E423730)
#define DKNHOGCDNHH_GET_SUBPACKID_OFFSET UNITYSDK_OFFSET(0x1E421A30)
#define DKNHOGCDNHH_SET_SUBPACKID_OFFSET UNITYSDK_OFFSET(0x1E421A40)
#define DKNHOGCDNHH_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1E421A50)
#define DKNHOGCDNHH_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1E421A60)
#define DKNHOGCDNHH_GET_FILESIZE_OFFSET UNITYSDK_OFFSET(0x1E421A70)
#define DKNHOGCDNHH_SET_FILESIZE_OFFSET UNITYSDK_OFFSET(0x1E421A80)
#define DKNHOGCDNHH_GET_ASSETFLAGS_OFFSET UNITYSDK_OFFSET(0x1E421A90)
#define DKNHOGCDNHH_SET_ASSETFLAGS_OFFSET UNITYSDK_OFFSET(0x1E421AA0)
#define DKNHOGCDNHH_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1E421AB0)
#define DKNHOGCDNHH_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1E421AC0)
#define DKNHOGCDNHH_GET_BUNDLESHORTNAME_OFFSET UNITYSDK_OFFSET(0x1E421AD0)
#define DKNHOGCDNHH_SET_BUNDLESHORTNAME_OFFSET UNITYSDK_OFFSET(0x1E421AE0)
#define DKNHOGCDNHH_GET_BUNDLESHORTNAMEHASH_OFFSET UNITYSDK_OFFSET(0x1E421AF0)
#define DKNHOGCDNHH_SET_BUNDLESHORTNAMEHASH_OFFSET UNITYSDK_OFFSET(0x1E421B00)
#define DKNHOGCDNHH_GET_BLOCKCONTENTHASH_OFFSET UNITYSDK_OFFSET(0x1E421B10)
#define DKNHOGCDNHH_SET_BLOCKCONTENTHASH_OFFSET UNITYSDK_OFFSET(0x1E421B20)
#define DKNHOGCDNHH_IICAABCDHPM_OFFSET UNITYSDK_OFFSET(0x1E421B30)
#define DKNHOGCDNHH_EOJBCLHBEGA_OFFSET UNITYSDK_OFFSET(0x1E421C10)
#define DKNHOGCDNHH_GET_RELATIVEPATH_OFFSET UNITYSDK_OFFSET(0x1E421C50)
#define DKNHOGCDNHH_SET_RELATIVEPATH_OFFSET UNITYSDK_OFFSET(0x1E421C60)
#define DKNHOGCDNHH_OPLEPLHGEGN_OFFSET UNITYSDK_OFFSET(0x1E421C70)
#define DKNHOGCDNHH_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1E421DE0)
#define DKNHOGCDNHH_PKDKAMEKNIK_OFFSET UNITYSDK_OFFSET(0x1E4237C0)
#define DKNHOGCDNHH_IFPDJCIDGKK_OFFSET UNITYSDK_OFFSET(0x1E4241D0)
#define DKNHOGCDNHH_JDHOCOKMBLP_OFFSET UNITYSDK_OFFSET(0x1E4254F0)
#define DKNHOGCDNHH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E425670)

namespace offsets {
struct DKNHOGCDNHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43064u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPJFBNFFPBK = 0x10u;
    static constexpr ::std::size_t kField_m_RelativePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_NPENGFBHFJN = 0x20u;
    static constexpr ::std::size_t kField_DFHBOAJLBBG = 0x28u;
    static constexpr ::std::size_t kField_m_BundleShortName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_EBFOHGMMHKL = 0x38u;
    static constexpr ::std::size_t kField_m_BlockContentHash_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_FileSize_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SubPackId_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_AssetFlags_k_u_BackingField = 0x56u;
    static constexpr ::std::size_t kField_m_BundleShortNameHash_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_OKJOKFMDOHE = 0x60u;
    static constexpr ::std::size_t kField_m_Offset_k_u_BackingField = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E423730u;
    static constexpr ::std::uintptr_t kRva_get_SubPackId = 0x1E421A30u;
    static constexpr int kSlot_get_SubPackId = 4;
    static constexpr ::std::uintptr_t kRva_set_SubPackId = 0x1E421A40u;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x1E421A50u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_set_Offset = 0x1E421A60u;
    static constexpr int kSlot_set_Offset = 6;
    static constexpr ::std::uintptr_t kRva_get_FileSize = 0x1E421A70u;
    static constexpr int kSlot_get_FileSize = 7;
    static constexpr ::std::uintptr_t kRva_set_FileSize = 0x1E421A80u;
    static constexpr ::std::uintptr_t kRva_get_AssetFlags = 0x1E421A90u;
    static constexpr int kSlot_get_AssetFlags = 8;
    static constexpr ::std::uintptr_t kRva_set_AssetFlags = 0x1E421AA0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x1E421AB0u;
    static constexpr int kSlot_get_IsValid = 9;
    static constexpr ::std::uintptr_t kRva_set_IsValid = 0x1E421AC0u;
    static constexpr ::std::uintptr_t kRva_get_BundleShortName = 0x1E421AD0u;
    static constexpr int kSlot_get_BundleShortName = 10;
    static constexpr ::std::uintptr_t kRva_set_BundleShortName = 0x1E421AE0u;
    static constexpr ::std::uintptr_t kRva_get_BundleShortNameHash = 0x1E421AF0u;
    static constexpr ::std::uintptr_t kRva_set_BundleShortNameHash = 0x1E421B00u;
    static constexpr ::std::uintptr_t kRva_get_BlockContentHash = 0x1E421B10u;
    static constexpr int kSlot_get_BlockContentHash = 11;
    static constexpr ::std::uintptr_t kRva_set_BlockContentHash = 0x1E421B20u;
    static constexpr int kSlot_set_BlockContentHash = 12;
    static constexpr ::std::uintptr_t kRva_IICAABCDHPM = 0x1E421B30u;
    static constexpr ::std::uintptr_t kRva_EOJBCLHBEGA = 0x1E421C10u;
    static constexpr int kSlot_EOJBCLHBEGA = 13;
    static constexpr ::std::uintptr_t kRva_get_RelativePath = 0x1E421C50u;
    static constexpr int kSlot_get_RelativePath = 14;
    static constexpr ::std::uintptr_t kRva_set_RelativePath = 0x1E421C60u;
    static constexpr int kSlot_set_RelativePath = 15;
    static constexpr ::std::uintptr_t kRva_OPLEPLHGEGN = 0x1E421C70u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1E421DE0u;
    static constexpr ::std::uintptr_t kRva_PKDKAMEKNIK = 0x1E4237C0u;
    static constexpr ::std::uintptr_t kRva_IFPDJCIDGKK = 0x1E4241D0u;
    static constexpr ::std::uintptr_t kRva_JDHOCOKMBLP = 0x1E4254F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E425670u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKNHOGCDNHH_TypeDefinitionIndex = 43064u;
#pragma pack(push, 1)
class DKNHOGCDNHH : public ::Il2CppObject {
public:
    using DLEGHDGLHGN = ::DKNHOGCDNHH__DLEGHDGLHGN;
    ::Il2CppList<::System::String*>* BPJFBNFFPBK; // 0x10
    ::System::String* m_RelativePath_k_u_BackingField; // 0x18
    ::Il2CppList<::DAPOMNBNKGC*>* NPENGFBHFJN; // 0x20
    ::System::String* DFHBOAJLBBG; // 0x28
    ::System::String* m_BundleShortName_k_u_BackingField; // 0x30
    ::System::String* EBFOHGMMHKL; // 0x38
    ::System::String* m_BlockContentHash_k_u_BackingField; // 0x40
    ::System::Int64 m_FileSize_k_u_BackingField; // 0x48
    ::System::Int32 m_SubPackId_k_u_BackingField; // 0x50
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x54
    ::std::uint8_t _pad_0x55[0x1];
    ::RPG::Client::AssetsStaticFlag m_AssetFlags_k_u_BackingField; // 0x56
    ::System::UInt64 m_BundleShortNameHash_k_u_BackingField; // 0x58
    ::System::Int32 OKJOKFMDOHE; // 0x60
    ::System::UInt32 m_Offset_k_u_BackingField; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E423730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubPackId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubPackId { static constexpr ::std::uintptr_t rva = 0x1E421A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SubPackId"; using Fn = Fn_get_SubPackId; };
    ::System::Int32 get_SubPackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_GET_SUBPACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_GET_SUBPACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SubPackId() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_SubPackId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SubPackId { static constexpr ::std::uintptr_t rva = 0x1E421A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubPackId"; using Fn = Fn_set_SubPackId; };
    ::System::Void set_SubPackId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_SET_SUBPACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_SET_SUBPACKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x1E421A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Offset = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Offset { static constexpr ::std::uintptr_t rva = 0x1E421A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Offset"; using Fn = Fn_set_Offset; };
    ::System::Void set_Offset(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_SET_OFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_SET_OFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Offset(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_FileSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FileSize { static constexpr ::std::uintptr_t rva = 0x1E421A70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FileSize"; using Fn = Fn_get_FileSize; };
    ::System::Int64 get_FileSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_GET_FILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_GET_FILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_FileSize() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_FileSize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_FileSize { static constexpr ::std::uintptr_t rva = 0x1E421A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FileSize"; using Fn = Fn_set_FileSize; };
    ::System::Void set_FileSize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_SET_FILESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_SET_FILESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetFlags = ::RPG::Client::AssetsStaticFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetFlags { static constexpr ::std::uintptr_t rva = 0x1E421A90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AssetFlags"; using Fn = Fn_get_AssetFlags; };
    ::RPG::Client::AssetsStaticFlag get_AssetFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_GET_ASSETFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetsStaticFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_GET_ASSETFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AssetsStaticFlag CallVirtual_get_AssetFlags() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AssetsStaticFlag>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_AssetFlags = ::System::Void (*)(void*, ::RPG::Client::AssetsStaticFlag, const ::MethodInfo*);
    struct Hook_set_AssetFlags { static constexpr ::std::uintptr_t rva = 0x1E421AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetFlags"; using Fn = Fn_set_AssetFlags; };
    ::System::Void set_AssetFlags(::RPG::Client::AssetsStaticFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_SET_ASSETFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AssetsStaticFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_SET_ASSETFLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x1E421AB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsValid { static constexpr ::std::uintptr_t rva = 0x1E421AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsValid"; using Fn = Fn_set_IsValid; };
    ::System::Void set_IsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BundleShortName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleShortName { static constexpr ::std::uintptr_t rva = 0x1E421AD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_BundleShortName"; using Fn = Fn_get_BundleShortName; };
    ::System::String* get_BundleShortName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_GET_BUNDLESHORTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_GET_BUNDLESHORTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BundleShortName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_BundleShortName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BundleShortName { static constexpr ::std::uintptr_t rva = 0x1E421AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BundleShortName"; using Fn = Fn_set_BundleShortName; };
    ::System::Void set_BundleShortName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_SET_BUNDLESHORTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_SET_BUNDLESHORTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BundleShortNameHash = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleShortNameHash { static constexpr ::std::uintptr_t rva = 0x1E421AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BundleShortNameHash"; using Fn = Fn_get_BundleShortNameHash; };
    ::System::UInt64 get_BundleShortNameHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_GET_BUNDLESHORTNAMEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_GET_BUNDLESHORTNAMEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BundleShortNameHash = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_BundleShortNameHash { static constexpr ::std::uintptr_t rva = 0x1E421B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BundleShortNameHash"; using Fn = Fn_set_BundleShortNameHash; };
    ::System::Void set_BundleShortNameHash(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_SET_BUNDLESHORTNAMEHASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_SET_BUNDLESHORTNAMEHASH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlockContentHash = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockContentHash { static constexpr ::std::uintptr_t rva = 0x1E421B10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_BlockContentHash"; using Fn = Fn_get_BlockContentHash; };
    ::System::String* get_BlockContentHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_GET_BLOCKCONTENTHASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_GET_BLOCKCONTENTHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BlockContentHash() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_BlockContentHash = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BlockContentHash { static constexpr ::std::uintptr_t rva = 0x1E421B20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_BlockContentHash"; using Fn = Fn_set_BlockContentHash; };
    ::System::Void set_BlockContentHash(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_SET_BLOCKCONTENTHASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_SET_BLOCKCONTENTHASH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_BlockContentHash(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_IICAABCDHPM = ::System::Boolean (*)(void*, ::DKNHOGCDNHH*, const ::MethodInfo*);
    struct Hook_IICAABCDHPM { static constexpr ::std::uintptr_t rva = 0x1E421B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IICAABCDHPM"; using Fn = Fn_IICAABCDHPM; };
    ::System::Boolean IICAABCDHPM(::DKNHOGCDNHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_IICAABCDHPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DKNHOGCDNHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_IICAABCDHPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOJBCLHBEGA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EOJBCLHBEGA { static constexpr ::std::uintptr_t rva = 0x1E421C10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EOJBCLHBEGA"; using Fn = Fn_EOJBCLHBEGA; };
    ::System::String* EOJBCLHBEGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_EOJBCLHBEGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_EOJBCLHBEGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EOJBCLHBEGA() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_RelativePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelativePath { static constexpr ::std::uintptr_t rva = 0x1E421C50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_RelativePath"; using Fn = Fn_get_RelativePath; };
    ::System::String* get_RelativePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_GET_RELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_GET_RELATIVEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RelativePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_RelativePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RelativePath { static constexpr ::std::uintptr_t rva = 0x1E421C60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_RelativePath"; using Fn = Fn_set_RelativePath; };
    ::System::Void set_RelativePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_SET_RELATIVEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_SET_RELATIVEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_RelativePath(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OPLEPLHGEGN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OPLEPLHGEGN { static constexpr ::std::uintptr_t rva = 0x1E421C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPLEPLHGEGN"; using Fn = Fn_OPLEPLHGEGN; };
    ::System::Void OPLEPLHGEGN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_OPLEPLHGEGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_OPLEPLHGEGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::DKNHOGCDNHH* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1E421DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::DKNHOGCDNHH* LJACLBNEEEB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_LJACLBNEEEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKNHOGCDNHH* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_LJACLBNEEEB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PKDKAMEKNIK = ::SimpleJSON::JSONClass* (*)(void*, const ::MethodInfo*);
    struct Hook_PKDKAMEKNIK { static constexpr ::std::uintptr_t rva = 0x1E4237C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKDKAMEKNIK"; using Fn = Fn_PKDKAMEKNIK; };
    ::SimpleJSON::JSONClass* PKDKAMEKNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_PKDKAMEKNIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONClass* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_PKDKAMEKNIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFPDJCIDGKK = ::System::Void (*)(void*, ::System::IO::StreamWriter*, const ::MethodInfo*);
    struct Hook_IFPDJCIDGKK { static constexpr ::std::uintptr_t rva = 0x1E4241D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFPDJCIDGKK"; using Fn = Fn_IFPDJCIDGKK; };
    ::System::Void IFPDJCIDGKK(::System::IO::StreamWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_IFPDJCIDGKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::StreamWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_IFPDJCIDGKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDHOCOKMBLP = ::System::Void (*)(void*, ::System::IO::StreamWriter*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_JDHOCOKMBLP { static constexpr ::std::uintptr_t rva = 0x1E4254F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDHOCOKMBLP"; using Fn = Fn_JDHOCOKMBLP; };
    ::System::Void JDHOCOKMBLP(::System::IO::StreamWriter* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_JDHOCOKMBLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::StreamWriter*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_JDHOCOKMBLP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E425670u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHOGCDNHH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHOGCDNHH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKNHOGCDNHH) == 0x68, "DKNHOGCDNHH size mismatch");
static_assert(offsetof(DKNHOGCDNHH, BPJFBNFFPBK) == 0x10, "DKNHOGCDNHH.BPJFBNFFPBK offset mismatch");
static_assert(offsetof(DKNHOGCDNHH, m_RelativePath_k_u_BackingField) == 0x18, "DKNHOGCDNHH.m_RelativePath_k_u_BackingField offset mismatch");
static_assert(offsetof(DKNHOGCDNHH, NPENGFBHFJN) == 0x20, "DKNHOGCDNHH.NPENGFBHFJN offset mismatch");
static_assert(offsetof(DKNHOGCDNHH, DFHBOAJLBBG) == 0x28, "DKNHOGCDNHH.DFHBOAJLBBG offset mismatch");
static_assert(offsetof(DKNHOGCDNHH, m_BundleShortName_k_u_BackingField) == 0x30, "DKNHOGCDNHH.m_BundleShortName_k_u_BackingField offset mismatch");
static_assert(offsetof(DKNHOGCDNHH, EBFOHGMMHKL) == 0x38, "DKNHOGCDNHH.EBFOHGMMHKL offset mismatch");
static_assert(offsetof(DKNHOGCDNHH, m_BlockContentHash_k_u_BackingField) == 0x40, "DKNHOGCDNHH.m_BlockContentHash_k_u_BackingField offset mismatch");
static_assert(offsetof(DKNHOGCDNHH, m_FileSize_k_u_BackingField) == 0x48, "DKNHOGCDNHH.m_FileSize_k_u_BackingField offset mismatch");
static_assert(offsetof(DKNHOGCDNHH, m_SubPackId_k_u_BackingField) == 0x50, "DKNHOGCDNHH.m_SubPackId_k_u_BackingField offset mismatch");
static_assert(offsetof(DKNHOGCDNHH, m_IsValid_k_u_BackingField) == 0x54, "DKNHOGCDNHH.m_IsValid_k_u_BackingField offset mismatch");
static_assert(offsetof(DKNHOGCDNHH, m_AssetFlags_k_u_BackingField) == 0x56, "DKNHOGCDNHH.m_AssetFlags_k_u_BackingField offset mismatch");
static_assert(offsetof(DKNHOGCDNHH, m_BundleShortNameHash_k_u_BackingField) == 0x58, "DKNHOGCDNHH.m_BundleShortNameHash_k_u_BackingField offset mismatch");
static_assert(offsetof(DKNHOGCDNHH, OKJOKFMDOHE) == 0x60, "DKNHOGCDNHH.OKJOKFMDOHE offset mismatch");
static_assert(offsetof(DKNHOGCDNHH, m_Offset_k_u_BackingField) == 0x64, "DKNHOGCDNHH.m_Offset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
