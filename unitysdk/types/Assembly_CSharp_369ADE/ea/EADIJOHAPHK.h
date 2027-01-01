#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EADIJOHAPHK_CTOR_OFFSET UNITYSDK_OFFSET(0x14AFC170)
#define EADIJOHAPHK_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0x14AFBCA0)
#define EADIJOHAPHK_GET_DEFAULTABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0x14AFBCF0)
#define EADIJOHAPHK_GET_BASEABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0x14AFBD20)
#define EADIJOHAPHK_GET_RELATIVEPATH_OFFSET UNITYSDK_OFFSET(0x14AFBDB0)
#define EADIJOHAPHK_GET_BUNDLEVERSIONNAME_OFFSET UNITYSDK_OFFSET(0x14AFBDE0)
#define EADIJOHAPHK_GET_BUNDLEMANIFESTNAME_OFFSET UNITYSDK_OFFSET(0x14AFBDF0)
#define EADIJOHAPHK_GET_BLOCKVERSIONNAME_OFFSET UNITYSDK_OFFSET(0x14AFBE00)
#define EADIJOHAPHK_GET_BLOCKMANIFESTNAME_OFFSET UNITYSDK_OFFSET(0x14AFBE10)
#define EADIJOHAPHK_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0x14AFBE20)
#define EADIJOHAPHK_SET_ISENABLE_OFFSET UNITYSDK_OFFSET(0x14AFBE30)
#define EADIJOHAPHK_LOADINDEXINFO_OFFSET UNITYSDK_OFFSET(0x14AFBE40)
#define EADIJOHAPHK_DBPNHDJILOO_OFFSET UNITYSDK_OFFSET(0x14AFBEC0)
#define EADIJOHAPHK_LHIBMOJONAE_OFFSET UNITYSDK_OFFSET(0x14AFC080)
#define EADIJOHAPHK_ONALLSUCCEED_OFFSET UNITYSDK_OFFSET(0x14AFC110)

namespace offsets {
struct EADIJOHAPHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61874u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNMGKCNJJMO = 0x78u;
    static constexpr ::std::size_t kField_m_IsEnable_k_u_BackingField = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14AFC170u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0x14AFBCA0u;
    static constexpr int kSlot_GetTypeName = 24;
    static constexpr ::std::uintptr_t kRva_get_DefaultAbsolutePath = 0x14AFBCF0u;
    static constexpr int kSlot_get_DefaultAbsolutePath = 29;
    static constexpr ::std::uintptr_t kRva_get_BaseAbsolutePath = 0x14AFBD20u;
    static constexpr int kSlot_get_BaseAbsolutePath = 25;
    static constexpr ::std::uintptr_t kRva_get_RelativePath = 0x14AFBDB0u;
    static constexpr int kSlot_get_RelativePath = 30;
    static constexpr ::std::uintptr_t kRva_get_BundleVersionName = 0x14AFBDE0u;
    static constexpr int kSlot_get_BundleVersionName = 31;
    static constexpr ::std::uintptr_t kRva_get_BundleManifestName = 0x14AFBDF0u;
    static constexpr int kSlot_get_BundleManifestName = 32;
    static constexpr ::std::uintptr_t kRva_get_BlockVersionName = 0x14AFBE00u;
    static constexpr int kSlot_get_BlockVersionName = 33;
    static constexpr ::std::uintptr_t kRva_get_BlockManifestName = 0x14AFBE10u;
    static constexpr int kSlot_get_BlockManifestName = 34;
    static constexpr ::std::uintptr_t kRva_get_IsEnable = 0x14AFBE20u;
    static constexpr int kSlot_get_IsEnable = 26;
    static constexpr ::std::uintptr_t kRva_set_IsEnable = 0x14AFBE30u;
    static constexpr int kSlot_set_IsEnable = 27;
    static constexpr ::std::uintptr_t kRva_m_LoadIndexInfo = 0x14AFBE40u;
    static constexpr int kSlot_m_LoadIndexInfo = 39;
    static constexpr ::std::uintptr_t kRva_DBPNHDJILOO = 0x14AFBEC0u;
    static constexpr ::std::uintptr_t kRva_LHIBMOJONAE = 0x14AFC080u;
    static constexpr ::std::uintptr_t kRva_OnAllSucceed = 0x14AFC110u;
    static constexpr int kSlot_OnAllSucceed = 35;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EADIJOHAPHK_TypeDefinitionIndex = 61874u;
#pragma pack(push, 1)
class EADIJOHAPHK : public ::Il2CppObject {
public:
    using m_GetNeedClearFiles_d_u_23 = ::EADIJOHAPHK__m_GetNeedClearFiles_d_u_23;
    ::std::uint8_t _pad_0x10[0x68];
    ::OFLJCMOBHIH* MNMGKCNJJMO; // 0x78
    ::System::Boolean m_IsEnable_k_u_BackingField; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14AFC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0x14AFBCA0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_DefaultAbsolutePath = ::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAbsolutePath { static constexpr ::std::uintptr_t rva = 0x14AFBCF0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_DefaultAbsolutePath"; using Fn = Fn_get_DefaultAbsolutePath; };
    ::CDKEBLNOEPH* get_DefaultAbsolutePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_GET_DEFAULTABSOLUTEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_GET_DEFAULTABSOLUTEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDKEBLNOEPH* CallVirtual_get_DefaultAbsolutePath() {
        return ::unitysdk::invoke_virtual<::CDKEBLNOEPH*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_BaseAbsolutePath = ::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAbsolutePath { static constexpr ::std::uintptr_t rva = 0x14AFBD20u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_BaseAbsolutePath"; using Fn = Fn_get_BaseAbsolutePath; };
    ::CDKEBLNOEPH* get_BaseAbsolutePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_GET_BASEABSOLUTEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_GET_BASEABSOLUTEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDKEBLNOEPH* CallVirtual_get_BaseAbsolutePath() {
        return ::unitysdk::invoke_virtual<::CDKEBLNOEPH*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_RelativePath = ::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelativePath { static constexpr ::std::uintptr_t rva = 0x14AFBDB0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_RelativePath"; using Fn = Fn_get_RelativePath; };
    ::OAPFEGCKDNG* get_RelativePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_GET_RELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_GET_RELATIVEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OAPFEGCKDNG* CallVirtual_get_RelativePath() {
        return ::unitysdk::invoke_virtual<::OAPFEGCKDNG*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_BundleVersionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleVersionName { static constexpr ::std::uintptr_t rva = 0x14AFBDE0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_BundleVersionName"; using Fn = Fn_get_BundleVersionName; };
    ::System::String* get_BundleVersionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_GET_BUNDLEVERSIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_GET_BUNDLEVERSIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BundleVersionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_BundleManifestName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleManifestName { static constexpr ::std::uintptr_t rva = 0x14AFBDF0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_BundleManifestName"; using Fn = Fn_get_BundleManifestName; };
    ::System::String* get_BundleManifestName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_GET_BUNDLEMANIFESTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_GET_BUNDLEMANIFESTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BundleManifestName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_BlockVersionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockVersionName { static constexpr ::std::uintptr_t rva = 0x14AFBE00u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_BlockVersionName"; using Fn = Fn_get_BlockVersionName; };
    ::System::String* get_BlockVersionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_GET_BLOCKVERSIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_GET_BLOCKVERSIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BlockVersionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_BlockManifestName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockManifestName { static constexpr ::std::uintptr_t rva = 0x14AFBE10u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_BlockManifestName"; using Fn = Fn_get_BlockManifestName; };
    ::System::String* get_BlockManifestName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_GET_BLOCKMANIFESTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_GET_BLOCKMANIFESTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BlockManifestName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnable { static constexpr ::std::uintptr_t rva = 0x14AFBE20u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_IsEnable"; using Fn = Fn_get_IsEnable; };
    ::System::Boolean get_IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_GET_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_GET_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_set_IsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnable { static constexpr ::std::uintptr_t rva = 0x14AFBE30u; static constexpr int slot = 27; static constexpr ::std::string_view name = "set_IsEnable"; using Fn = Fn_set_IsEnable; };
    ::System::Void set_IsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_SET_ISENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_SET_ISENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsEnable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_m_LoadIndexInfo = ::HKPOAGEKMAM* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadIndexInfo { static constexpr ::std::uintptr_t rva = 0x14AFBE40u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_LoadIndexInfo"; using Fn = Fn_m_LoadIndexInfo; };
    ::HKPOAGEKMAM* m_LoadIndexInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_LOADINDEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKPOAGEKMAM* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_LOADINDEXINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HKPOAGEKMAM* CallVirtual_m_LoadIndexInfo(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HKPOAGEKMAM*>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_DBPNHDJILOO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DBPNHDJILOO { static constexpr ::std::uintptr_t rva = 0x14AFBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBPNHDJILOO"; using Fn = Fn_DBPNHDJILOO; };
    ::Il2CppObject* DBPNHDJILOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_DBPNHDJILOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_DBPNHDJILOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHIBMOJONAE = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHIBMOJONAE { static constexpr ::std::uintptr_t rva = 0x14AFC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHIBMOJONAE"; using Fn = Fn_LHIBMOJONAE; };
    ::Il2CppObject* LHIBMOJONAE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_LHIBMOJONAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_LHIBMOJONAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAllSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAllSucceed { static constexpr ::std::uintptr_t rva = 0x14AFC110u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnAllSucceed"; using Fn = Fn_OnAllSucceed; };
    ::System::Void OnAllSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADIJOHAPHK_ONALLSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADIJOHAPHK_ONALLSUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAllSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EADIJOHAPHK) == 0x88, "EADIJOHAPHK size mismatch");
static_assert(offsetof(EADIJOHAPHK, MNMGKCNJJMO) == 0x78, "EADIJOHAPHK.MNMGKCNJJMO offset mismatch");
static_assert(offsetof(EADIJOHAPHK, m_IsEnable_k_u_BackingField) == 0x80, "EADIJOHAPHK.m_IsEnable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
