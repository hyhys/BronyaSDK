#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OAOGJELMLNE_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF4F30)
#define OAOGJELMLNE_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xCDF4EC0)
#define OAOGJELMLNE_GET_ID_OFFSET UNITYSDK_OFFSET(0xCDF4ED0)
#define OAOGJELMLNE_GET_REQUIREDWORKSHOPLEVEL_OFFSET UNITYSDK_OFFSET(0xCDF4EE0)
#define OAOGJELMLNE_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xCDF4EF0)
#define OAOGJELMLNE_GET_EFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xCDF4F00)
#define OAOGJELMLNE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xCDF4F10)
#define OAOGJELMLNE_GET_ROUNDICON_OFFSET UNITYSDK_OFFSET(0xCDF4F20)

namespace offsets {
struct OAOGJELMLNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84839u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoundIcon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EffectIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Price_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RequiredWorkshopLevel_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_CacheKey_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDF4F30u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0xCDF4EC0u;
    static constexpr int kSlot_get_CacheKey = 10;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xCDF4ED0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_RequiredWorkshopLevel = 0xCDF4EE0u;
    static constexpr int kSlot_get_RequiredWorkshopLevel = 5;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xCDF4EF0u;
    static constexpr int kSlot_get_Price = 6;
    static constexpr ::std::uintptr_t kRva_get_EffectIDList = 0xCDF4F00u;
    static constexpr int kSlot_get_EffectIDList = 7;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xCDF4F10u;
    static constexpr int kSlot_get_Desc = 8;
    static constexpr ::std::uintptr_t kRva_get_RoundIcon = 0xCDF4F20u;
    static constexpr int kSlot_get_RoundIcon = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAOGJELMLNE_TypeDefinitionIndex = 84839u;
#pragma pack(push, 1)
class OAOGJELMLNE : public ::Il2CppObject {
public:
    ::System::String* m_RoundIcon_k_u_BackingField; // 0x10
    ::Il2CppObject* m_EffectIDList_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x20
    ::System::UInt32 m_Price_k_u_BackingField; // 0x30
    ::System::UInt32 m_RequiredWorkshopLevel_k_u_BackingField; // 0x34
    ::System::Int32 m_CacheKey_k_u_BackingField; // 0x38
    ::System::UInt32 m_ID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MELDOFLDELP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDF4F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MELDOFLDELP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOGJELMLNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MELDOFLDELP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOGJELMLNE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0xCDF4EC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOGJELMLNE_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOGJELMLNE_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xCDF4ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOGJELMLNE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOGJELMLNE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_RequiredWorkshopLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredWorkshopLevel { static constexpr ::std::uintptr_t rva = 0xCDF4EE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RequiredWorkshopLevel"; using Fn = Fn_get_RequiredWorkshopLevel; };
    ::System::UInt32 get_RequiredWorkshopLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOGJELMLNE_GET_REQUIREDWORKSHOPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOGJELMLNE_GET_REQUIREDWORKSHOPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RequiredWorkshopLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Price = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xCDF4EF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::UInt32 get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOGJELMLNE_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOGJELMLNE_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Price() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_EffectIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectIDList { static constexpr ::std::uintptr_t rva = 0xCDF4F00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EffectIDList"; using Fn = Fn_get_EffectIDList; };
    ::Il2CppObject* get_EffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOGJELMLNE_GET_EFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOGJELMLNE_GET_EFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EffectIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xCDF4F10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOGJELMLNE_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOGJELMLNE_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_RoundIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIcon { static constexpr ::std::uintptr_t rva = 0xCDF4F20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RoundIcon"; using Fn = Fn_get_RoundIcon; };
    ::System::String* get_RoundIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOGJELMLNE_GET_ROUNDICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOGJELMLNE_GET_ROUNDICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RoundIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAOGJELMLNE) == 0x40, "OAOGJELMLNE size mismatch");
static_assert(offsetof(OAOGJELMLNE, m_RoundIcon_k_u_BackingField) == 0x10, "OAOGJELMLNE.m_RoundIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(OAOGJELMLNE, m_EffectIDList_k_u_BackingField) == 0x18, "OAOGJELMLNE.m_EffectIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(OAOGJELMLNE, m_Desc_k_u_BackingField) == 0x20, "OAOGJELMLNE.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(OAOGJELMLNE, m_Price_k_u_BackingField) == 0x30, "OAOGJELMLNE.m_Price_k_u_BackingField offset mismatch");
static_assert(offsetof(OAOGJELMLNE, m_RequiredWorkshopLevel_k_u_BackingField) == 0x34, "OAOGJELMLNE.m_RequiredWorkshopLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(OAOGJELMLNE, m_CacheKey_k_u_BackingField) == 0x38, "OAOGJELMLNE.m_CacheKey_k_u_BackingField offset mismatch");
static_assert(offsetof(OAOGJELMLNE, m_ID_k_u_BackingField) == 0x3C, "OAOGJELMLNE.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
