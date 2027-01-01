#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAHKEMMHANM_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE7B80)
#define OAHKEMMHANM_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0xCDE6F20)
#define OAHKEMMHANM_GET_DEFAULTABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0xCDE6F70)
#define OAHKEMMHANM_GET_BASEABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0xCDE6FA0)
#define OAHKEMMHANM_GET_RELATIVEPATH_OFFSET UNITYSDK_OFFSET(0xCDE7030)
#define OAHKEMMHANM_GET_BUNDLEVERSIONNAME_OFFSET UNITYSDK_OFFSET(0xCDE7060)
#define OAHKEMMHANM_GET_BUNDLEMANIFESTNAME_OFFSET UNITYSDK_OFFSET(0xCDE7070)
#define OAHKEMMHANM_GET_BLOCKVERSIONNAME_OFFSET UNITYSDK_OFFSET(0xCDE7080)
#define OAHKEMMHANM_GET_BLOCKMANIFESTNAME_OFFSET UNITYSDK_OFFSET(0xCDE7090)
#define OAHKEMMHANM_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xCDE70A0)
#define OAHKEMMHANM_SET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xCDE70B0)
#define OAHKEMMHANM_DPAMAONPKHM_OFFSET UNITYSDK_OFFSET(0xCDE70C0)
#define OAHKEMMHANM_PMFICHIDACL_OFFSET UNITYSDK_OFFSET(0xCDE7190)
#define OAHKEMMHANM_LOADINDEXINFO_OFFSET UNITYSDK_OFFSET(0xCDE7270)
#define OAHKEMMHANM_GETSERVERBLOCKMANIFESTNAME_OFFSET UNITYSDK_OFFSET(0xCDE72C0)
#define OAHKEMMHANM_RESET_OFFSET UNITYSDK_OFFSET(0xCDE73A0)
#define OAHKEMMHANM_CLEARSERVERCACHE_OFFSET UNITYSDK_OFFSET(0xCDE7440)
#define OAHKEMMHANM_BLENANJGCMC_OFFSET UNITYSDK_OFFSET(0xCDE74C0)
#define OAHKEMMHANM_ONENUMBLOCKITEMS_OFFSET UNITYSDK_OFFSET(0xCDE7570)
#define OAHKEMMHANM_DBPNHDJILOO_OFFSET UNITYSDK_OFFSET(0xCDE7600)
#define OAHKEMMHANM_LHIBMOJONAE_OFFSET UNITYSDK_OFFSET(0xCDE7800)
#define OAHKEMMHANM_IKDDBODBGGN_OFFSET UNITYSDK_OFFSET(0xCDE7890)
#define OAHKEMMHANM_ONALLSUCCEED_OFFSET UNITYSDK_OFFSET(0xCDE7A80)

namespace offsets {
struct OAHKEMMHANM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61892u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMBBODCDDFE = 0x78u;
    static constexpr ::std::size_t kField_m_IsEnable_k_u_BackingField = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDE7B80u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0xCDE6F20u;
    static constexpr int kSlot_GetTypeName = 24;
    static constexpr ::std::uintptr_t kRva_get_DefaultAbsolutePath = 0xCDE6F70u;
    static constexpr int kSlot_get_DefaultAbsolutePath = 29;
    static constexpr ::std::uintptr_t kRva_get_BaseAbsolutePath = 0xCDE6FA0u;
    static constexpr int kSlot_get_BaseAbsolutePath = 25;
    static constexpr ::std::uintptr_t kRva_get_RelativePath = 0xCDE7030u;
    static constexpr int kSlot_get_RelativePath = 30;
    static constexpr ::std::uintptr_t kRva_get_BundleVersionName = 0xCDE7060u;
    static constexpr int kSlot_get_BundleVersionName = 31;
    static constexpr ::std::uintptr_t kRva_get_BundleManifestName = 0xCDE7070u;
    static constexpr int kSlot_get_BundleManifestName = 32;
    static constexpr ::std::uintptr_t kRva_get_BlockVersionName = 0xCDE7080u;
    static constexpr int kSlot_get_BlockVersionName = 33;
    static constexpr ::std::uintptr_t kRva_get_BlockManifestName = 0xCDE7090u;
    static constexpr int kSlot_get_BlockManifestName = 34;
    static constexpr ::std::uintptr_t kRva_get_IsEnable = 0xCDE70A0u;
    static constexpr int kSlot_get_IsEnable = 26;
    static constexpr ::std::uintptr_t kRva_set_IsEnable = 0xCDE70B0u;
    static constexpr int kSlot_set_IsEnable = 27;
    static constexpr ::std::uintptr_t kRva_DPAMAONPKHM = 0xCDE70C0u;
    static constexpr ::std::uintptr_t kRva_PMFICHIDACL = 0xCDE7190u;
    static constexpr ::std::uintptr_t kRva_m_LoadIndexInfo = 0xCDE7270u;
    static constexpr int kSlot_m_LoadIndexInfo = 39;
    static constexpr ::std::uintptr_t kRva_GetServerBlockManifestName = 0xCDE72C0u;
    static constexpr int kSlot_GetServerBlockManifestName = 40;
    static constexpr ::std::uintptr_t kRva_Reset = 0xCDE73A0u;
    static constexpr int kSlot_Reset = 43;
    static constexpr ::std::uintptr_t kRva_ClearServerCache = 0xCDE7440u;
    static constexpr int kSlot_ClearServerCache = 42;
    static constexpr ::std::uintptr_t kRva_BLENANJGCMC = 0xCDE74C0u;
    static constexpr ::std::uintptr_t kRva_OnEnumBlockItems = 0xCDE7570u;
    static constexpr int kSlot_OnEnumBlockItems = 38;
    static constexpr ::std::uintptr_t kRva_DBPNHDJILOO = 0xCDE7600u;
    static constexpr ::std::uintptr_t kRva_LHIBMOJONAE = 0xCDE7800u;
    static constexpr ::std::uintptr_t kRva_IKDDBODBGGN = 0xCDE7890u;
    static constexpr int kSlot_IKDDBODBGGN = 44;
    static constexpr ::std::uintptr_t kRva_OnAllSucceed = 0xCDE7A80u;
    static constexpr int kSlot_OnAllSucceed = 35;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAHKEMMHANM_TypeDefinitionIndex = 61892u;
#pragma pack(push, 1)
class OAHKEMMHANM : public ::Il2CppObject {
public:
    using m_GetNeedClearFiles_d_u_30 = ::OAHKEMMHANM__m_GetNeedClearFiles_d_u_30;
    using m_OnEnumBlockItems_d_u_28 = ::OAHKEMMHANM__m_OnEnumBlockItems_d_u_28;
    ::std::uint8_t _pad_0x10[0x68];
    ::Il2CppObject* PMBBODCDDFE; // 0x78
    ::System::Boolean m_IsEnable_k_u_BackingField; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDE7B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0xCDE6F20u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_DefaultAbsolutePath = ::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAbsolutePath { static constexpr ::std::uintptr_t rva = 0xCDE6F70u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_DefaultAbsolutePath"; using Fn = Fn_get_DefaultAbsolutePath; };
    ::CDKEBLNOEPH* get_DefaultAbsolutePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_GET_DEFAULTABSOLUTEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_GET_DEFAULTABSOLUTEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDKEBLNOEPH* CallVirtual_get_DefaultAbsolutePath() {
        return ::unitysdk::invoke_virtual<::CDKEBLNOEPH*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_BaseAbsolutePath = ::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAbsolutePath { static constexpr ::std::uintptr_t rva = 0xCDE6FA0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_BaseAbsolutePath"; using Fn = Fn_get_BaseAbsolutePath; };
    ::CDKEBLNOEPH* get_BaseAbsolutePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_GET_BASEABSOLUTEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_GET_BASEABSOLUTEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDKEBLNOEPH* CallVirtual_get_BaseAbsolutePath() {
        return ::unitysdk::invoke_virtual<::CDKEBLNOEPH*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_RelativePath = ::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelativePath { static constexpr ::std::uintptr_t rva = 0xCDE7030u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_RelativePath"; using Fn = Fn_get_RelativePath; };
    ::OAPFEGCKDNG* get_RelativePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_GET_RELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_GET_RELATIVEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OAPFEGCKDNG* CallVirtual_get_RelativePath() {
        return ::unitysdk::invoke_virtual<::OAPFEGCKDNG*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_BundleVersionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleVersionName { static constexpr ::std::uintptr_t rva = 0xCDE7060u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_BundleVersionName"; using Fn = Fn_get_BundleVersionName; };
    ::System::String* get_BundleVersionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_GET_BUNDLEVERSIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_GET_BUNDLEVERSIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BundleVersionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_BundleManifestName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleManifestName { static constexpr ::std::uintptr_t rva = 0xCDE7070u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_BundleManifestName"; using Fn = Fn_get_BundleManifestName; };
    ::System::String* get_BundleManifestName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_GET_BUNDLEMANIFESTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_GET_BUNDLEMANIFESTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BundleManifestName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_BlockVersionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockVersionName { static constexpr ::std::uintptr_t rva = 0xCDE7080u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_BlockVersionName"; using Fn = Fn_get_BlockVersionName; };
    ::System::String* get_BlockVersionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_GET_BLOCKVERSIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_GET_BLOCKVERSIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BlockVersionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_BlockManifestName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockManifestName { static constexpr ::std::uintptr_t rva = 0xCDE7090u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_BlockManifestName"; using Fn = Fn_get_BlockManifestName; };
    ::System::String* get_BlockManifestName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_GET_BLOCKMANIFESTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_GET_BLOCKMANIFESTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BlockManifestName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnable { static constexpr ::std::uintptr_t rva = 0xCDE70A0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_IsEnable"; using Fn = Fn_get_IsEnable; };
    ::System::Boolean get_IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_GET_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_GET_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_set_IsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnable { static constexpr ::std::uintptr_t rva = 0xCDE70B0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "set_IsEnable"; using Fn = Fn_set_IsEnable; };
    ::System::Void set_IsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_SET_ISENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_SET_ISENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsEnable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_DPAMAONPKHM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DPAMAONPKHM { static constexpr ::std::uintptr_t rva = 0xCDE70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPAMAONPKHM"; using Fn = Fn_DPAMAONPKHM; };
    ::Il2CppObject* DPAMAONPKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_DPAMAONPKHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_DPAMAONPKHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMFICHIDACL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PMFICHIDACL { static constexpr ::std::uintptr_t rva = 0xCDE7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFICHIDACL"; using Fn = Fn_PMFICHIDACL; };
    ::System::Void PMFICHIDACL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_PMFICHIDACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_PMFICHIDACL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadIndexInfo = ::AGNDLIOMDIG* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadIndexInfo { static constexpr ::std::uintptr_t rva = 0xCDE7270u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_LoadIndexInfo"; using Fn = Fn_m_LoadIndexInfo; };
    ::AGNDLIOMDIG* m_LoadIndexInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_LOADINDEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGNDLIOMDIG* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_LOADINDEXINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::AGNDLIOMDIG* CallVirtual_m_LoadIndexInfo(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::AGNDLIOMDIG*>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_GetServerBlockManifestName = ::System::Boolean (*)(void*, ::System::String**, ::RPG::Client::ByteHash16*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_GetServerBlockManifestName { static constexpr ::std::uintptr_t rva = 0xCDE72C0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "GetServerBlockManifestName"; using Fn = Fn_GetServerBlockManifestName; };
    ::System::Boolean GetServerBlockManifestName(::System::String** a1, ::RPG::Client::ByteHash16* a2, ::System::Int64* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_GETSERVERBLOCKMANIFESTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, ::RPG::Client::ByteHash16*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_GETSERVERBLOCKMANIFESTNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetServerBlockManifestName(::System::String** a1, ::RPG::Client::ByteHash16* a2, ::System::Int64* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2, a3);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xCDE73A0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_ClearServerCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearServerCache { static constexpr ::std::uintptr_t rva = 0xCDE7440u; static constexpr int slot = 42; static constexpr ::std::string_view name = "ClearServerCache"; using Fn = Fn_ClearServerCache; };
    ::System::Void ClearServerCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_CLEARSERVERCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_CLEARSERVERCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearServerCache() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_BLENANJGCMC = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BLENANJGCMC { static constexpr ::std::uintptr_t rva = 0xCDE74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLENANJGCMC"; using Fn = Fn_BLENANJGCMC; };
    ::System::Boolean BLENANJGCMC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_BLENANJGCMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_BLENANJGCMC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnumBlockItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnumBlockItems { static constexpr ::std::uintptr_t rva = 0xCDE7570u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnEnumBlockItems"; using Fn = Fn_OnEnumBlockItems; };
    ::Il2CppObject* OnEnumBlockItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_ONENUMBLOCKITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_ONENUMBLOCKITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OnEnumBlockItems() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_DBPNHDJILOO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DBPNHDJILOO { static constexpr ::std::uintptr_t rva = 0xCDE7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBPNHDJILOO"; using Fn = Fn_DBPNHDJILOO; };
    ::Il2CppObject* DBPNHDJILOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_DBPNHDJILOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_DBPNHDJILOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHIBMOJONAE = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHIBMOJONAE { static constexpr ::std::uintptr_t rva = 0xCDE7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHIBMOJONAE"; using Fn = Fn_LHIBMOJONAE; };
    ::Il2CppObject* LHIBMOJONAE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_LHIBMOJONAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_LHIBMOJONAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKDDBODBGGN = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IKDDBODBGGN { static constexpr ::std::uintptr_t rva = 0xCDE7890u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IKDDBODBGGN"; using Fn = Fn_IKDDBODBGGN; };
    ::System::Boolean IKDDBODBGGN(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_IKDDBODBGGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_IKDDBODBGGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IKDDBODBGGN(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_OnAllSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAllSucceed { static constexpr ::std::uintptr_t rva = 0xCDE7A80u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnAllSucceed"; using Fn = Fn_OnAllSucceed; };
    ::System::Void OnAllSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_ONALLSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_ONALLSUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAllSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAHKEMMHANM) == 0x88, "OAHKEMMHANM size mismatch");
static_assert(offsetof(OAHKEMMHANM, PMBBODCDDFE) == 0x78, "OAHKEMMHANM.PMBBODCDDFE offset mismatch");
static_assert(offsetof(OAHKEMMHANM, m_IsEnable_k_u_BackingField) == 0x80, "OAHKEMMHANM.m_IsEnable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
