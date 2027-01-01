#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMENDGFJIDA_AGBCOGKDDON_CTOR_OFFSET UNITYSDK_OFFSET(0x172B85B0)
#define FMENDGFJIDA_AGBCOGKDDON_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0x172B8B90)
#define FMENDGFJIDA_AGBCOGKDDON_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x172B8CE0)
#define FMENDGFJIDA_AGBCOGKDDON_NJEEJOMKFNL_OFFSET UNITYSDK_OFFSET(0x172B89A0)
#define FMENDGFJIDA_AGBCOGKDDON_GET_ASSETTYPE_OFFSET UNITYSDK_OFFSET(0x172B8CF0)
#define FMENDGFJIDA_AGBCOGKDDON_CKIGCLJKBAO_OFFSET UNITYSDK_OFFSET(0x172B8B10)
#define FMENDGFJIDA_AGBCOGKDDON_EBCALPMCMIK_OFFSET UNITYSDK_OFFSET(0x172B8960)
#define FMENDGFJIDA_AGBCOGKDDON_ADD_ONLOADED_OFFSET UNITYSDK_OFFSET(0x172B8D00)
#define FMENDGFJIDA_AGBCOGKDDON_REMOVE_ONLOADED_OFFSET UNITYSDK_OFFSET(0x172B8E20)
#define FMENDGFJIDA_AGBCOGKDDON_OPFNIIGKGMG_OFFSET UNITYSDK_OFFSET(0x172B8EC0)
#define FMENDGFJIDA_AGBCOGKDDON_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x172B8670)
#define FMENDGFJIDA_AGBCOGKDDON_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0x172B7E50)
#define FMENDGFJIDA_AGBCOGKDDON_HEAAGNPLGME_OFFSET UNITYSDK_OFFSET(0x172B8F00)

namespace offsets {
struct FMENDGFJIDA__AGBCOGKDDON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51749u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_JFKLENKPKPL = 0x18u;
    static constexpr ::std::size_t kField_m_AssetType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_JEBAIOBMCIC = 0x28u;
    static constexpr ::std::size_t kField_JFDEFNAKFDM = 0x30u;
    static constexpr ::std::size_t kField_LGDJNHMIPOG = 0x38u;
    static constexpr ::std::size_t kField_JCFNKHEADNC = 0x3Cu;
    static constexpr ::std::size_t kField_JCCMFDDCMOK = 0x3Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172B85B0u;
    static constexpr ::std::uintptr_t kRva_get_AssetName = 0x172B8B90u;
    static constexpr int kSlot_get_AssetName = 4;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0x172B8CE0u;
    static constexpr ::std::uintptr_t kRva_NJEEJOMKFNL = 0x172B89A0u;
    static constexpr ::std::uintptr_t kRva_get_AssetType = 0x172B8CF0u;
    static constexpr ::std::uintptr_t kRva_CKIGCLJKBAO = 0x172B8B10u;
    static constexpr ::std::uintptr_t kRva_EBCALPMCMIK = 0x172B8960u;
    static constexpr ::std::uintptr_t kRva_add_OnLoaded = 0x172B8D00u;
    static constexpr int kSlot_add_OnLoaded = 6;
    static constexpr ::std::uintptr_t kRva_remove_OnLoaded = 0x172B8E20u;
    static constexpr int kSlot_remove_OnLoaded = 7;
    static constexpr ::std::uintptr_t kRva_OPFNIIGKGMG = 0x172B8EC0u;
    static constexpr int kSlot_OPFNIIGKGMG = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x172B8670u;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0x172B7E50u;
    static constexpr ::std::uintptr_t kRva_HEAAGNPLGME = 0x172B8F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMENDGFJIDA__AGBCOGKDDON_TypeDefinitionIndex = 51749u;
#pragma pack(push, 1)
class FMENDGFJIDA__AGBCOGKDDON : public ::Il2CppObject {
public:
    ::FMENDGFJIDA* m_Owner_k_u_BackingField; // 0x10
    ::UnityEngine::Object* JFKLENKPKPL; // 0x18
    ::System::Type* m_AssetType_k_u_BackingField; // 0x20
    ::CGGDNLBFDLL* JEBAIOBMCIC; // 0x28
    ::GLJKFCBLBBM* JFDEFNAKFDM; // 0x30
    ::System::Int32 LGDJNHMIPOG; // 0x38
    ::System::Boolean JCFNKHEADNC; // 0x3C
    ::System::Boolean JCCMFDDCMOK; // 0x3D
    ::std::uint8_t _tail_pad_0x3E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FMENDGFJIDA*, ::System::Int32, ::System::Type*, ::GLJKFCBLBBM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172B85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FMENDGFJIDA* a1, ::System::Int32 a2, ::System::Type* a3, ::GLJKFCBLBBM* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_AGBCOGKDDON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMENDGFJIDA*, ::System::Int32, ::System::Type*, ::GLJKFCBLBBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_AGBCOGKDDON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_AssetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetName { static constexpr ::std::uintptr_t rva = 0x172B8B90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AssetName"; using Fn = Fn_get_AssetName; };
    ::System::String* get_AssetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_AGBCOGKDDON_GET_ASSETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_AGBCOGKDDON_GET_ASSETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AssetName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Owner = ::FMENDGFJIDA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0x172B8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::FMENDGFJIDA* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_AGBCOGKDDON_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMENDGFJIDA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_AGBCOGKDDON_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NJEEJOMKFNL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NJEEJOMKFNL { static constexpr ::std::uintptr_t rva = 0x172B89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJEEJOMKFNL"; using Fn = Fn_NJEEJOMKFNL; };
    ::System::Int32 NJEEJOMKFNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_AGBCOGKDDON_NJEEJOMKFNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_AGBCOGKDDON_NJEEJOMKFNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetType { static constexpr ::std::uintptr_t rva = 0x172B8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetType"; using Fn = Fn_get_AssetType; };
    ::System::Type* get_AssetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_AGBCOGKDDON_GET_ASSETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_AGBCOGKDDON_GET_ASSETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKIGCLJKBAO = ::GLJKFCBLBBM* (*)(void*, const ::MethodInfo*);
    struct Hook_CKIGCLJKBAO { static constexpr ::std::uintptr_t rva = 0x172B8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKIGCLJKBAO"; using Fn = Fn_CKIGCLJKBAO; };
    ::GLJKFCBLBBM* CKIGCLJKBAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_AGBCOGKDDON_CKIGCLJKBAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLJKFCBLBBM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_AGBCOGKDDON_CKIGCLJKBAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBCALPMCMIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EBCALPMCMIK { static constexpr ::std::uintptr_t rva = 0x172B8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBCALPMCMIK"; using Fn = Fn_EBCALPMCMIK; };
    ::System::Boolean EBCALPMCMIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_AGBCOGKDDON_EBCALPMCMIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_AGBCOGKDDON_EBCALPMCMIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnLoaded = ::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*);
    struct Hook_add_OnLoaded { static constexpr ::std::uintptr_t rva = 0x172B8D00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "add_OnLoaded"; using Fn = Fn_add_OnLoaded; };
    ::System::Void add_OnLoaded(::CGGDNLBFDLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_AGBCOGKDDON_ADD_ONLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_AGBCOGKDDON_ADD_ONLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnLoaded(::CGGDNLBFDLL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_remove_OnLoaded = ::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*);
    struct Hook_remove_OnLoaded { static constexpr ::std::uintptr_t rva = 0x172B8E20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "remove_OnLoaded"; using Fn = Fn_remove_OnLoaded; };
    ::System::Void remove_OnLoaded(::CGGDNLBFDLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_AGBCOGKDDON_REMOVE_ONLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGGDNLBFDLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_AGBCOGKDDON_REMOVE_ONLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnLoaded(::CGGDNLBFDLL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OPFNIIGKGMG = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_OPFNIIGKGMG { static constexpr ::std::uintptr_t rva = 0x172B8EC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPFNIIGKGMG"; using Fn = Fn_OPFNIIGKGMG; };
    ::UnityEngine::Object* OPFNIIGKGMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_AGBCOGKDDON_OPFNIIGKGMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_AGBCOGKDDON_OPFNIIGKGMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_OPFNIIGKGMG() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x172B8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_AGBCOGKDDON_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_AGBCOGKDDON_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0x172B7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_AGBCOGKDDON_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_AGBCOGKDDON_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEAAGNPLGME = ::System::Void (*)(void*, ::GLJKFCBLBBM*, const ::MethodInfo*);
    struct Hook_HEAAGNPLGME { static constexpr ::std::uintptr_t rva = 0x172B8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEAAGNPLGME"; using Fn = Fn_HEAAGNPLGME; };
    ::System::Void HEAAGNPLGME(::GLJKFCBLBBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_AGBCOGKDDON_HEAAGNPLGME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLJKFCBLBBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_AGBCOGKDDON_HEAAGNPLGME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMENDGFJIDA__AGBCOGKDDON) == 0x40, "FMENDGFJIDA__AGBCOGKDDON size mismatch");
static_assert(offsetof(FMENDGFJIDA__AGBCOGKDDON, m_Owner_k_u_BackingField) == 0x10, "FMENDGFJIDA__AGBCOGKDDON.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(FMENDGFJIDA__AGBCOGKDDON, JFKLENKPKPL) == 0x18, "FMENDGFJIDA__AGBCOGKDDON.JFKLENKPKPL offset mismatch");
static_assert(offsetof(FMENDGFJIDA__AGBCOGKDDON, m_AssetType_k_u_BackingField) == 0x20, "FMENDGFJIDA__AGBCOGKDDON.m_AssetType_k_u_BackingField offset mismatch");
static_assert(offsetof(FMENDGFJIDA__AGBCOGKDDON, JEBAIOBMCIC) == 0x28, "FMENDGFJIDA__AGBCOGKDDON.JEBAIOBMCIC offset mismatch");
static_assert(offsetof(FMENDGFJIDA__AGBCOGKDDON, JFDEFNAKFDM) == 0x30, "FMENDGFJIDA__AGBCOGKDDON.JFDEFNAKFDM offset mismatch");
static_assert(offsetof(FMENDGFJIDA__AGBCOGKDDON, LGDJNHMIPOG) == 0x38, "FMENDGFJIDA__AGBCOGKDDON.LGDJNHMIPOG offset mismatch");
static_assert(offsetof(FMENDGFJIDA__AGBCOGKDDON, JCFNKHEADNC) == 0x3C, "FMENDGFJIDA__AGBCOGKDDON.JCFNKHEADNC offset mismatch");
static_assert(offsetof(FMENDGFJIDA__AGBCOGKDDON, JCCMFDDCMOK) == 0x3D, "FMENDGFJIDA__AGBCOGKDDON.JCCMFDDCMOK offset mismatch");
UNITYSDK_DIAG_POP
