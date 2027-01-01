#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMENDGFJIDA_CCPNJPLDNOI_CTOR_OFFSET UNITYSDK_OFFSET(0x172B8430)
#define FMENDGFJIDA_CCPNJPLDNOI_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0x172B9320)
#define FMENDGFJIDA_CCPNJPLDNOI_ADD_ONLOADED_OFFSET UNITYSDK_OFFSET(0x172B9330)
#define FMENDGFJIDA_CCPNJPLDNOI_REMOVE_ONLOADED_OFFSET UNITYSDK_OFFSET(0x172B9410)
#define FMENDGFJIDA_CCPNJPLDNOI_OPFNIIGKGMG_OFFSET UNITYSDK_OFFSET(0x172B9460)

namespace offsets {
struct FMENDGFJIDA__CCPNJPLDNOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51750u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssetName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172B8430u;
    static constexpr ::std::uintptr_t kRva_get_AssetName = 0x172B9320u;
    static constexpr int kSlot_get_AssetName = 4;
    static constexpr ::std::uintptr_t kRva_add_OnLoaded = 0x172B9330u;
    static constexpr int kSlot_add_OnLoaded = 6;
    static constexpr ::std::uintptr_t kRva_remove_OnLoaded = 0x172B9410u;
    static constexpr int kSlot_remove_OnLoaded = 7;
    static constexpr ::std::uintptr_t kRva_OPFNIIGKGMG = 0x172B9460u;
    static constexpr int kSlot_OPFNIIGKGMG = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMENDGFJIDA__CCPNJPLDNOI_TypeDefinitionIndex = 51750u;
#pragma pack(push, 1)
class FMENDGFJIDA__CCPNJPLDNOI : public ::Il2CppObject {
public:
    ::System::String* m_AssetName_k_u_BackingField; // 0x10
    ::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::OEIKFPLBOMH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172B8430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::OEIKFPLBOMH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CCPNJPLDNOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::OEIKFPLBOMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CCPNJPLDNOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AssetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetName { static constexpr ::std::uintptr_t rva = 0x172B9320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AssetName"; using Fn = Fn_get_AssetName; };
    ::System::String* get_AssetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CCPNJPLDNOI_GET_ASSETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CCPNJPLDNOI_GET_ASSETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AssetName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_add_OnLoaded = ::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*);
    struct Hook_add_OnLoaded { static constexpr ::std::uintptr_t rva = 0x172B9330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "add_OnLoaded"; using Fn = Fn_add_OnLoaded; };
    ::System::Void add_OnLoaded(::CGGDNLBFDLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CCPNJPLDNOI_ADD_ONLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CCPNJPLDNOI_ADD_ONLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnLoaded(::CGGDNLBFDLL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_remove_OnLoaded = ::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*);
    struct Hook_remove_OnLoaded { static constexpr ::std::uintptr_t rva = 0x172B9410u; static constexpr int slot = 7; static constexpr ::std::string_view name = "remove_OnLoaded"; using Fn = Fn_remove_OnLoaded; };
    ::System::Void remove_OnLoaded(::CGGDNLBFDLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CCPNJPLDNOI_REMOVE_ONLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CCPNJPLDNOI_REMOVE_ONLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnLoaded(::CGGDNLBFDLL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OPFNIIGKGMG = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_OPFNIIGKGMG { static constexpr ::std::uintptr_t rva = 0x172B9460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPFNIIGKGMG"; using Fn = Fn_OPFNIIGKGMG; };
    ::UnityEngine::Object* OPFNIIGKGMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CCPNJPLDNOI_OPFNIIGKGMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CCPNJPLDNOI_OPFNIIGKGMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_OPFNIIGKGMG() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMENDGFJIDA__CCPNJPLDNOI) == 0x20, "FMENDGFJIDA__CCPNJPLDNOI size mismatch");
static_assert(offsetof(FMENDGFJIDA__CCPNJPLDNOI, m_AssetName_k_u_BackingField) == 0x10, "FMENDGFJIDA__CCPNJPLDNOI.m_AssetName_k_u_BackingField offset mismatch");
static_assert(offsetof(FMENDGFJIDA__CCPNJPLDNOI, JKCNFDEAMDJ) == 0x18, "FMENDGFJIDA__CCPNJPLDNOI.JKCNFDEAMDJ offset mismatch");
UNITYSDK_DIAG_POP
