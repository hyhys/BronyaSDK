#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHHDLGIJDMO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9746B0)
#define MHHDLGIJDMO_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0xC974540)
#define MHHDLGIJDMO_GET_DEFAULTABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0xC974590)
#define MHHDLGIJDMO_GET_RELATIVEPATH_OFFSET UNITYSDK_OFFSET(0xC9745C0)
#define MHHDLGIJDMO_GET_BUNDLEVERSIONNAME_OFFSET UNITYSDK_OFFSET(0xC9745F0)
#define MHHDLGIJDMO_GET_BUNDLEMANIFESTNAME_OFFSET UNITYSDK_OFFSET(0xC974600)
#define MHHDLGIJDMO_GET_BLOCKVERSIONNAME_OFFSET UNITYSDK_OFFSET(0xC974610)
#define MHHDLGIJDMO_GET_BLOCKMANIFESTNAME_OFFSET UNITYSDK_OFFSET(0xC974650)
#define MHHDLGIJDMO_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xC974690)
#define MHHDLGIJDMO_SET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xC9746A0)
#define MHHDLGIJDMO_LOADINDEXINFO_OFFSET UNITYSDK_OFFSET(0xC974830)
#define MHHDLGIJDMO_GETSERVERBLOCKMANIFESTNAME_OFFSET UNITYSDK_OFFSET(0xC974880)
#define MHHDLGIJDMO_ONALLSUCCEED_OFFSET UNITYSDK_OFFSET(0xC9749C0)

namespace offsets {
struct MHHDLGIJDMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61881u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsEnable_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9746B0u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0xC974540u;
    static constexpr int kSlot_GetTypeName = 24;
    static constexpr ::std::uintptr_t kRva_get_DefaultAbsolutePath = 0xC974590u;
    static constexpr int kSlot_get_DefaultAbsolutePath = 29;
    static constexpr ::std::uintptr_t kRva_get_RelativePath = 0xC9745C0u;
    static constexpr int kSlot_get_RelativePath = 30;
    static constexpr ::std::uintptr_t kRva_get_BundleVersionName = 0xC9745F0u;
    static constexpr int kSlot_get_BundleVersionName = 31;
    static constexpr ::std::uintptr_t kRva_get_BundleManifestName = 0xC974600u;
    static constexpr int kSlot_get_BundleManifestName = 32;
    static constexpr ::std::uintptr_t kRva_get_BlockVersionName = 0xC974610u;
    static constexpr int kSlot_get_BlockVersionName = 33;
    static constexpr ::std::uintptr_t kRva_get_BlockManifestName = 0xC974650u;
    static constexpr int kSlot_get_BlockManifestName = 34;
    static constexpr ::std::uintptr_t kRva_get_IsEnable = 0xC974690u;
    static constexpr int kSlot_get_IsEnable = 26;
    static constexpr ::std::uintptr_t kRva_set_IsEnable = 0xC9746A0u;
    static constexpr int kSlot_set_IsEnable = 27;
    static constexpr ::std::uintptr_t kRva_m_LoadIndexInfo = 0xC974830u;
    static constexpr int kSlot_m_LoadIndexInfo = 39;
    static constexpr ::std::uintptr_t kRva_GetServerBlockManifestName = 0xC974880u;
    static constexpr int kSlot_GetServerBlockManifestName = 40;
    static constexpr ::std::uintptr_t kRva_OnAllSucceed = 0xC9749C0u;
    static constexpr int kSlot_OnAllSucceed = 35;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHHDLGIJDMO_TypeDefinitionIndex = 61881u;
#pragma pack(push, 1)
class MHHDLGIJDMO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x68];
    ::System::Boolean m_IsEnable_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9746B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHDLGIJDMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHDLGIJDMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0xC974540u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHDLGIJDMO_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHDLGIJDMO_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_DefaultAbsolutePath = ::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAbsolutePath { static constexpr ::std::uintptr_t rva = 0xC974590u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_DefaultAbsolutePath"; using Fn = Fn_get_DefaultAbsolutePath; };
    ::CDKEBLNOEPH* get_DefaultAbsolutePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHDLGIJDMO_GET_DEFAULTABSOLUTEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHDLGIJDMO_GET_DEFAULTABSOLUTEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDKEBLNOEPH* CallVirtual_get_DefaultAbsolutePath() {
        return ::unitysdk::invoke_virtual<::CDKEBLNOEPH*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_RelativePath = ::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelativePath { static constexpr ::std::uintptr_t rva = 0xC9745C0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_RelativePath"; using Fn = Fn_get_RelativePath; };
    ::OAPFEGCKDNG* get_RelativePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHDLGIJDMO_GET_RELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHDLGIJDMO_GET_RELATIVEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OAPFEGCKDNG* CallVirtual_get_RelativePath() {
        return ::unitysdk::invoke_virtual<::OAPFEGCKDNG*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_BundleVersionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleVersionName { static constexpr ::std::uintptr_t rva = 0xC9745F0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_BundleVersionName"; using Fn = Fn_get_BundleVersionName; };
    ::System::String* get_BundleVersionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHDLGIJDMO_GET_BUNDLEVERSIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHDLGIJDMO_GET_BUNDLEVERSIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BundleVersionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_BundleManifestName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleManifestName { static constexpr ::std::uintptr_t rva = 0xC974600u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_BundleManifestName"; using Fn = Fn_get_BundleManifestName; };
    ::System::String* get_BundleManifestName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHDLGIJDMO_GET_BUNDLEMANIFESTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHDLGIJDMO_GET_BUNDLEMANIFESTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BundleManifestName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_BlockVersionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockVersionName { static constexpr ::std::uintptr_t rva = 0xC974610u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_BlockVersionName"; using Fn = Fn_get_BlockVersionName; };
    ::System::String* get_BlockVersionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHDLGIJDMO_GET_BLOCKVERSIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHDLGIJDMO_GET_BLOCKVERSIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BlockVersionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_BlockManifestName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockManifestName { static constexpr ::std::uintptr_t rva = 0xC974650u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_BlockManifestName"; using Fn = Fn_get_BlockManifestName; };
    ::System::String* get_BlockManifestName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHDLGIJDMO_GET_BLOCKMANIFESTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHDLGIJDMO_GET_BLOCKMANIFESTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BlockManifestName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnable { static constexpr ::std::uintptr_t rva = 0xC974690u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_IsEnable"; using Fn = Fn_get_IsEnable; };
    ::System::Boolean get_IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHDLGIJDMO_GET_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHDLGIJDMO_GET_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_set_IsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnable { static constexpr ::std::uintptr_t rva = 0xC9746A0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "set_IsEnable"; using Fn = Fn_set_IsEnable; };
    ::System::Void set_IsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHDLGIJDMO_SET_ISENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHDLGIJDMO_SET_ISENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsEnable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_m_LoadIndexInfo = ::NKMIDHGFCDI* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadIndexInfo { static constexpr ::std::uintptr_t rva = 0xC974830u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_LoadIndexInfo"; using Fn = Fn_m_LoadIndexInfo; };
    ::NKMIDHGFCDI* m_LoadIndexInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHDLGIJDMO_LOADINDEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKMIDHGFCDI* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHDLGIJDMO_LOADINDEXINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NKMIDHGFCDI* CallVirtual_m_LoadIndexInfo(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::NKMIDHGFCDI*>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_GetServerBlockManifestName = ::System::Boolean (*)(void*, ::System::String**, ::RPG::Client::ByteHash16*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_GetServerBlockManifestName { static constexpr ::std::uintptr_t rva = 0xC974880u; static constexpr int slot = 40; static constexpr ::std::string_view name = "GetServerBlockManifestName"; using Fn = Fn_GetServerBlockManifestName; };
    ::System::Boolean GetServerBlockManifestName(::System::String** a1, ::RPG::Client::ByteHash16* a2, ::System::Int64* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHDLGIJDMO_GETSERVERBLOCKMANIFESTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, ::RPG::Client::ByteHash16*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHDLGIJDMO_GETSERVERBLOCKMANIFESTNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetServerBlockManifestName(::System::String** a1, ::RPG::Client::ByteHash16* a2, ::System::Int64* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2, a3);
    }
    using Fn_OnAllSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAllSucceed { static constexpr ::std::uintptr_t rva = 0xC9749C0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnAllSucceed"; using Fn = Fn_OnAllSucceed; };
    ::System::Void OnAllSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHDLGIJDMO_ONALLSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHDLGIJDMO_ONALLSUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAllSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHHDLGIJDMO) == 0x80, "MHHDLGIJDMO size mismatch");
static_assert(offsetof(MHHDLGIJDMO, m_IsEnable_k_u_BackingField) == 0x78, "MHHDLGIJDMO.m_IsEnable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
