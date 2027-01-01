#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AODPGPILMKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1738F360)
#define AODPGPILMKK_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0x1738F020)
#define AODPGPILMKK_GET_DEFAULTABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0x1738F070)
#define AODPGPILMKK_GET_RELATIVEPATH_OFFSET UNITYSDK_OFFSET(0x1738F0A0)
#define AODPGPILMKK_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0x1738F0D0)
#define AODPGPILMKK_SET_ISENABLE_OFFSET UNITYSDK_OFFSET(0x1738F0E0)
#define AODPGPILMKK_GET_ISNEEDDOWNLOAD_OFFSET UNITYSDK_OFFSET(0x1738F0F0)
#define AODPGPILMKK_EDBFDKJNNGH_OFFSET UNITYSDK_OFFSET(0x1738F100)
#define AODPGPILMKK_GET_BASEABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0x1738F110)
#define AODPGPILMKK_CLEARSERVERCACHE_OFFSET UNITYSDK_OFFSET(0x1738F120)
#define AODPGPILMKK_ONALLSUCCEED_OFFSET UNITYSDK_OFFSET(0x1738F160)
#define AODPGPILMKK_POIPBCKGABI_OFFSET UNITYSDK_OFFSET(0x1738F300)

namespace offsets {
struct AODPGPILMKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61890u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsEnable_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1738F360u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0x1738F020u;
    static constexpr int kSlot_GetTypeName = 12;
    static constexpr ::std::uintptr_t kRva_get_DefaultAbsolutePath = 0x1738F070u;
    static constexpr int kSlot_get_DefaultAbsolutePath = 7;
    static constexpr ::std::uintptr_t kRva_get_RelativePath = 0x1738F0A0u;
    static constexpr int kSlot_get_RelativePath = 9;
    static constexpr ::std::uintptr_t kRva_get_IsEnable = 0x1738F0D0u;
    static constexpr int kSlot_get_IsEnable = 5;
    static constexpr ::std::uintptr_t kRva_set_IsEnable = 0x1738F0E0u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedDownload = 0x1738F0F0u;
    static constexpr int kSlot_get_IsNeedDownload = 6;
    static constexpr ::std::uintptr_t kRva_EDBFDKJNNGH = 0x1738F100u;
    static constexpr int kSlot_EDBFDKJNNGH = 4;
    static constexpr ::std::uintptr_t kRva_get_BaseAbsolutePath = 0x1738F110u;
    static constexpr int kSlot_get_BaseAbsolutePath = 8;
    static constexpr ::std::uintptr_t kRva_ClearServerCache = 0x1738F120u;
    static constexpr int kSlot_ClearServerCache = 10;
    static constexpr ::std::uintptr_t kRva_OnAllSucceed = 0x1738F160u;
    static constexpr int kSlot_OnAllSucceed = 11;
    static constexpr ::std::uintptr_t kRva_POIPBCKGABI = 0x1738F300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AODPGPILMKK_TypeDefinitionIndex = 61890u;
#pragma pack(push, 1)
class AODPGPILMKK : public ::Il2CppObject {
public:
    ::System::Boolean m_IsEnable_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1738F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPGPILMKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPGPILMKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0x1738F020u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPGPILMKK_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPGPILMKK_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_DefaultAbsolutePath = ::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAbsolutePath { static constexpr ::std::uintptr_t rva = 0x1738F070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_DefaultAbsolutePath"; using Fn = Fn_get_DefaultAbsolutePath; };
    ::CDKEBLNOEPH* get_DefaultAbsolutePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPGPILMKK_GET_DEFAULTABSOLUTEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPGPILMKK_GET_DEFAULTABSOLUTEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDKEBLNOEPH* CallVirtual_get_DefaultAbsolutePath() {
        return ::unitysdk::invoke_virtual<::CDKEBLNOEPH*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_RelativePath = ::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelativePath { static constexpr ::std::uintptr_t rva = 0x1738F0A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RelativePath"; using Fn = Fn_get_RelativePath; };
    ::OAPFEGCKDNG* get_RelativePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPGPILMKK_GET_RELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPGPILMKK_GET_RELATIVEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OAPFEGCKDNG* CallVirtual_get_RelativePath() {
        return ::unitysdk::invoke_virtual<::OAPFEGCKDNG*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnable { static constexpr ::std::uintptr_t rva = 0x1738F0D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsEnable"; using Fn = Fn_get_IsEnable; };
    ::System::Boolean get_IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPGPILMKK_GET_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPGPILMKK_GET_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnable { static constexpr ::std::uintptr_t rva = 0x1738F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnable"; using Fn = Fn_set_IsEnable; };
    ::System::Void set_IsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPGPILMKK_SET_ISENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPGPILMKK_SET_ISENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNeedDownload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedDownload { static constexpr ::std::uintptr_t rva = 0x1738F0F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsNeedDownload"; using Fn = Fn_get_IsNeedDownload; };
    ::System::Boolean get_IsNeedDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPGPILMKK_GET_ISNEEDDOWNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPGPILMKK_GET_ISNEEDDOWNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNeedDownload() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EDBFDKJNNGH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EDBFDKJNNGH { static constexpr ::std::uintptr_t rva = 0x1738F100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EDBFDKJNNGH"; using Fn = Fn_EDBFDKJNNGH; };
    ::System::String* EDBFDKJNNGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPGPILMKK_EDBFDKJNNGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPGPILMKK_EDBFDKJNNGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EDBFDKJNNGH() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_BaseAbsolutePath = ::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAbsolutePath { static constexpr ::std::uintptr_t rva = 0x1738F110u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_BaseAbsolutePath"; using Fn = Fn_get_BaseAbsolutePath; };
    ::CDKEBLNOEPH* get_BaseAbsolutePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPGPILMKK_GET_BASEABSOLUTEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPGPILMKK_GET_BASEABSOLUTEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDKEBLNOEPH* CallVirtual_get_BaseAbsolutePath() {
        return ::unitysdk::invoke_virtual<::CDKEBLNOEPH*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ClearServerCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearServerCache { static constexpr ::std::uintptr_t rva = 0x1738F120u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ClearServerCache"; using Fn = Fn_ClearServerCache; };
    ::System::Void ClearServerCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPGPILMKK_CLEARSERVERCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPGPILMKK_CLEARSERVERCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearServerCache() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnAllSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAllSucceed { static constexpr ::std::uintptr_t rva = 0x1738F160u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnAllSucceed"; using Fn = Fn_OnAllSucceed; };
    ::System::Void OnAllSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPGPILMKK_ONALLSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPGPILMKK_ONALLSUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAllSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_POIPBCKGABI = ::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_POIPBCKGABI { static constexpr ::std::uintptr_t rva = 0x1738F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIPBCKGABI"; using Fn = Fn_POIPBCKGABI; };
    ::System::Void POIPBCKGABI(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODPGPILMKK_POIPBCKGABI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODPGPILMKK_POIPBCKGABI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AODPGPILMKK) == 0x18, "AODPGPILMKK size mismatch");
static_assert(offsetof(AODPGPILMKK, m_IsEnable_k_u_BackingField) == 0x10, "AODPGPILMKK.m_IsEnable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
