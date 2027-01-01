#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftConditionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HIEDHBNDAAE_CTOR_OFFSET UNITYSDK_OFFSET(0x177A8520)
#define HIEDHBNDAAE_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0x177A84F0)
#define HIEDHBNDAAE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x177A8500)
#define HIEDHBNDAAE_GET_DESC_OFFSET UNITYSDK_OFFSET(0x177A8510)

namespace offsets {
struct HIEDHBNDAAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84777u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CacheKey_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177A8520u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0x177A84F0u;
    static constexpr int kSlot_get_CacheKey = 6;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x177A8500u;
    static constexpr int kSlot_get_Type = 4;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0x177A8510u;
    static constexpr int kSlot_get_Desc = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIEDHBNDAAE_TypeDefinitionIndex = 84777u;
#pragma pack(push, 1)
class HIEDHBNDAAE : public ::Il2CppObject {
public:
    ::System::Int32 m_CacheKey_k_u_BackingField; // 0x10
    ::RPG::Client::MechCraft::MechCraftConditionType m_Type_k_u_BackingField; // 0x14
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBAPFPNFAIE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177A8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBAPFPNFAIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEDHBNDAAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBAPFPNFAIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEDHBNDAAE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0x177A84F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEDHBNDAAE_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEDHBNDAAE_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Type = ::RPG::Client::MechCraft::MechCraftConditionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x177A8500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MechCraft::MechCraftConditionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEDHBNDAAE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftConditionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEDHBNDAAE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftConditionType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftConditionType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0x177A8510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEDHBNDAAE_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEDHBNDAAE_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIEDHBNDAAE) == 0x28, "HIEDHBNDAAE size mismatch");
static_assert(offsetof(HIEDHBNDAAE, m_CacheKey_k_u_BackingField) == 0x10, "HIEDHBNDAAE.m_CacheKey_k_u_BackingField offset mismatch");
static_assert(offsetof(HIEDHBNDAAE, m_Type_k_u_BackingField) == 0x14, "HIEDHBNDAAE.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(HIEDHBNDAAE, m_Desc_k_u_BackingField) == 0x18, "HIEDHBNDAAE.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
