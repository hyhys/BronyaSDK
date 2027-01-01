#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMNJKMDDACL_CTOR_OFFSET UNITYSDK_OFFSET(0xCE2BED0)
#define BMNJKMDDACL_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0xCE2B9B0)
#define BMNJKMDDACL_GET_DEFAULTABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0xCE2BA00)
#define BMNJKMDDACL_GET_BASEABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0xCE2BA30)
#define BMNJKMDDACL_GET_RELATIVEPATH_OFFSET UNITYSDK_OFFSET(0xCE2BAC0)
#define BMNJKMDDACL_GET_BUNDLEVERSIONNAME_OFFSET UNITYSDK_OFFSET(0xCE2BAF0)
#define BMNJKMDDACL_GET_BUNDLEMANIFESTNAME_OFFSET UNITYSDK_OFFSET(0xCE2BB00)
#define BMNJKMDDACL_GET_BLOCKVERSIONNAME_OFFSET UNITYSDK_OFFSET(0xCE2BB10)
#define BMNJKMDDACL_GET_BLOCKMANIFESTNAME_OFFSET UNITYSDK_OFFSET(0xCE2BB20)
#define BMNJKMDDACL_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xCE2BB30)
#define BMNJKMDDACL_SET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xCE2BB40)
#define BMNJKMDDACL_LOADINDEXINFO_OFFSET UNITYSDK_OFFSET(0xCE2BB50)
#define BMNJKMDDACL_DBPNHDJILOO_OFFSET UNITYSDK_OFFSET(0xCE2BBA0)
#define BMNJKMDDACL_ONENUMBLOCKITEMS_OFFSET UNITYSDK_OFFSET(0xCE2BD60)
#define BMNJKMDDACL_LHIBMOJONAE_OFFSET UNITYSDK_OFFSET(0xCE2BDF0)
#define BMNJKMDDACL_ONALLSUCCEED_OFFSET UNITYSDK_OFFSET(0xCE2BE80)

namespace offsets {
struct BMNJKMDDACL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61887u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsEnable_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE2BED0u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0xCE2B9B0u;
    static constexpr int kSlot_GetTypeName = 24;
    static constexpr ::std::uintptr_t kRva_get_DefaultAbsolutePath = 0xCE2BA00u;
    static constexpr int kSlot_get_DefaultAbsolutePath = 29;
    static constexpr ::std::uintptr_t kRva_get_BaseAbsolutePath = 0xCE2BA30u;
    static constexpr int kSlot_get_BaseAbsolutePath = 25;
    static constexpr ::std::uintptr_t kRva_get_RelativePath = 0xCE2BAC0u;
    static constexpr int kSlot_get_RelativePath = 30;
    static constexpr ::std::uintptr_t kRva_get_BundleVersionName = 0xCE2BAF0u;
    static constexpr int kSlot_get_BundleVersionName = 31;
    static constexpr ::std::uintptr_t kRva_get_BundleManifestName = 0xCE2BB00u;
    static constexpr int kSlot_get_BundleManifestName = 32;
    static constexpr ::std::uintptr_t kRva_get_BlockVersionName = 0xCE2BB10u;
    static constexpr int kSlot_get_BlockVersionName = 33;
    static constexpr ::std::uintptr_t kRva_get_BlockManifestName = 0xCE2BB20u;
    static constexpr int kSlot_get_BlockManifestName = 34;
    static constexpr ::std::uintptr_t kRva_get_IsEnable = 0xCE2BB30u;
    static constexpr int kSlot_get_IsEnable = 26;
    static constexpr ::std::uintptr_t kRva_set_IsEnable = 0xCE2BB40u;
    static constexpr int kSlot_set_IsEnable = 27;
    static constexpr ::std::uintptr_t kRva_m_LoadIndexInfo = 0xCE2BB50u;
    static constexpr int kSlot_m_LoadIndexInfo = 39;
    static constexpr ::std::uintptr_t kRva_DBPNHDJILOO = 0xCE2BBA0u;
    static constexpr ::std::uintptr_t kRva_OnEnumBlockItems = 0xCE2BD60u;
    static constexpr int kSlot_OnEnumBlockItems = 38;
    static constexpr ::std::uintptr_t kRva_LHIBMOJONAE = 0xCE2BDF0u;
    static constexpr ::std::uintptr_t kRva_OnAllSucceed = 0xCE2BE80u;
    static constexpr int kSlot_OnAllSucceed = 35;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMNJKMDDACL_TypeDefinitionIndex = 61887u;
#pragma pack(push, 1)
class BMNJKMDDACL : public ::Il2CppObject {
public:
    using m_GetNeedClearFiles_d_u_22 = ::BMNJKMDDACL__m_GetNeedClearFiles_d_u_22;
    using m_OnEnumBlockItems_d_u_21 = ::BMNJKMDDACL__m_OnEnumBlockItems_d_u_21;
    ::std::uint8_t _pad_0x10[0x68];
    ::System::Boolean m_IsEnable_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE2BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0xCE2B9B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_DefaultAbsolutePath = ::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAbsolutePath { static constexpr ::std::uintptr_t rva = 0xCE2BA00u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_DefaultAbsolutePath"; using Fn = Fn_get_DefaultAbsolutePath; };
    ::CDKEBLNOEPH* get_DefaultAbsolutePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_GET_DEFAULTABSOLUTEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_GET_DEFAULTABSOLUTEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDKEBLNOEPH* CallVirtual_get_DefaultAbsolutePath() {
        return ::unitysdk::invoke_virtual<::CDKEBLNOEPH*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_BaseAbsolutePath = ::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAbsolutePath { static constexpr ::std::uintptr_t rva = 0xCE2BA30u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_BaseAbsolutePath"; using Fn = Fn_get_BaseAbsolutePath; };
    ::CDKEBLNOEPH* get_BaseAbsolutePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_GET_BASEABSOLUTEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_GET_BASEABSOLUTEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDKEBLNOEPH* CallVirtual_get_BaseAbsolutePath() {
        return ::unitysdk::invoke_virtual<::CDKEBLNOEPH*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_RelativePath = ::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelativePath { static constexpr ::std::uintptr_t rva = 0xCE2BAC0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_RelativePath"; using Fn = Fn_get_RelativePath; };
    ::OAPFEGCKDNG* get_RelativePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_GET_RELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_GET_RELATIVEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OAPFEGCKDNG* CallVirtual_get_RelativePath() {
        return ::unitysdk::invoke_virtual<::OAPFEGCKDNG*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_BundleVersionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleVersionName { static constexpr ::std::uintptr_t rva = 0xCE2BAF0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_BundleVersionName"; using Fn = Fn_get_BundleVersionName; };
    ::System::String* get_BundleVersionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_GET_BUNDLEVERSIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_GET_BUNDLEVERSIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BundleVersionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_BundleManifestName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleManifestName { static constexpr ::std::uintptr_t rva = 0xCE2BB00u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_BundleManifestName"; using Fn = Fn_get_BundleManifestName; };
    ::System::String* get_BundleManifestName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_GET_BUNDLEMANIFESTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_GET_BUNDLEMANIFESTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BundleManifestName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_BlockVersionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockVersionName { static constexpr ::std::uintptr_t rva = 0xCE2BB10u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_BlockVersionName"; using Fn = Fn_get_BlockVersionName; };
    ::System::String* get_BlockVersionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_GET_BLOCKVERSIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_GET_BLOCKVERSIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BlockVersionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_BlockManifestName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockManifestName { static constexpr ::std::uintptr_t rva = 0xCE2BB20u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_BlockManifestName"; using Fn = Fn_get_BlockManifestName; };
    ::System::String* get_BlockManifestName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_GET_BLOCKMANIFESTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_GET_BLOCKMANIFESTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BlockManifestName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnable { static constexpr ::std::uintptr_t rva = 0xCE2BB30u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_IsEnable"; using Fn = Fn_get_IsEnable; };
    ::System::Boolean get_IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_GET_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_GET_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_set_IsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnable { static constexpr ::std::uintptr_t rva = 0xCE2BB40u; static constexpr int slot = 27; static constexpr ::std::string_view name = "set_IsEnable"; using Fn = Fn_set_IsEnable; };
    ::System::Void set_IsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_SET_ISENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_SET_ISENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsEnable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_m_LoadIndexInfo = ::BJHAIOJBFAK* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadIndexInfo { static constexpr ::std::uintptr_t rva = 0xCE2BB50u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_LoadIndexInfo"; using Fn = Fn_m_LoadIndexInfo; };
    ::BJHAIOJBFAK* m_LoadIndexInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_LOADINDEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJHAIOJBFAK* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_LOADINDEXINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::BJHAIOJBFAK* CallVirtual_m_LoadIndexInfo(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::BJHAIOJBFAK*>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_DBPNHDJILOO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DBPNHDJILOO { static constexpr ::std::uintptr_t rva = 0xCE2BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBPNHDJILOO"; using Fn = Fn_DBPNHDJILOO; };
    ::Il2CppObject* DBPNHDJILOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_DBPNHDJILOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_DBPNHDJILOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnumBlockItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnumBlockItems { static constexpr ::std::uintptr_t rva = 0xCE2BD60u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnEnumBlockItems"; using Fn = Fn_OnEnumBlockItems; };
    ::Il2CppObject* OnEnumBlockItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_ONENUMBLOCKITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_ONENUMBLOCKITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OnEnumBlockItems() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_LHIBMOJONAE = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHIBMOJONAE { static constexpr ::std::uintptr_t rva = 0xCE2BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHIBMOJONAE"; using Fn = Fn_LHIBMOJONAE; };
    ::Il2CppObject* LHIBMOJONAE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_LHIBMOJONAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_LHIBMOJONAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAllSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAllSucceed { static constexpr ::std::uintptr_t rva = 0xCE2BE80u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnAllSucceed"; using Fn = Fn_OnAllSucceed; };
    ::System::Void OnAllSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_ONALLSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_ONALLSUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAllSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMNJKMDDACL) == 0x80, "BMNJKMDDACL size mismatch");
static_assert(offsetof(BMNJKMDDACL, m_IsEnable_k_u_BackingField) == 0x78, "BMNJKMDDACL.m_IsEnable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
