#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/am/AMEIKAGDIFC.h"

#define BIBONFENHII_CTOR_OFFSET UNITYSDK_OFFSET(0xC53F160)
#define BIBONFENHII_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC53F0D0)
#define BIBONFENHII_UPDATE_OFFSET UNITYSDK_OFFSET(0xC53F220)
#define BIBONFENHII_LLBFBLIGNDG_OFFSET UNITYSDK_OFFSET(0xC53F170)
#define BIBONFENHII_GET_MODIFIERID_OFFSET UNITYSDK_OFFSET(0xC53F270)
#define BIBONFENHII_SET_MODIFIERID_OFFSET UNITYSDK_OFFSET(0xC53F280)
#define BIBONFENHII_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xC53F290)
#define BIBONFENHII_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xC53F2A0)
#define BIBONFENHII_GET_ANCIENTCOININFO_OFFSET UNITYSDK_OFFSET(0xC53F2B0)
#define BIBONFENHII_SET_ANCIENTCOININFO_OFFSET UNITYSDK_OFFSET(0xC53F2C0)

namespace offsets {
struct BIBONFENHII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70847u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AncientCoinInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ModifierID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SourceType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC53F160u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC53F0D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xC53F220u;
    static constexpr int kSlot_Update = 5;
    static constexpr ::std::uintptr_t kRva_LLBFBLIGNDG = 0xC53F170u;
    static constexpr ::std::uintptr_t kRva_get_ModifierID = 0xC53F270u;
    static constexpr int kSlot_get_ModifierID = 6;
    static constexpr ::std::uintptr_t kRva_set_ModifierID = 0xC53F280u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0xC53F290u;
    static constexpr int kSlot_get_SourceType = 7;
    static constexpr ::std::uintptr_t kRva_set_SourceType = 0xC53F2A0u;
    static constexpr ::std::uintptr_t kRva_get_AncientCoinInfo = 0xC53F2B0u;
    static constexpr int kSlot_get_AncientCoinInfo = 4;
    static constexpr ::std::uintptr_t kRva_set_AncientCoinInfo = 0xC53F2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIBONFENHII_TypeDefinitionIndex = 70847u;
#pragma pack(push, 1)
class BIBONFENHII : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournPersonaStyleAncientCoinHubInfo* m_AncientCoinInfo_k_u_BackingField; // 0x10
    ::System::UInt64 m_ModifierID_k_u_BackingField; // 0x18
    ::AMEIKAGDIFC m_SourceType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC53F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBONFENHII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBONFENHII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BIBONFENHII* (*)(::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC53F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BIBONFENHII* BPLPBPMEODA(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBONFENHII_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIBONFENHII* (*)(::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBONFENHII_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xC53F220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBONFENHII_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBONFENHII_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::BMCNDLNONMO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LLBFBLIGNDG = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_LLBFBLIGNDG { static constexpr ::std::uintptr_t rva = 0xC53F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFBLIGNDG"; using Fn = Fn_LLBFBLIGNDG; };
    ::System::Void LLBFBLIGNDG(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBONFENHII_LLBFBLIGNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBONFENHII_LLBFBLIGNDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierID { static constexpr ::std::uintptr_t rva = 0xC53F270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ModifierID"; using Fn = Fn_get_ModifierID; };
    ::System::UInt64 get_ModifierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBONFENHII_GET_MODIFIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBONFENHII_GET_MODIFIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_ModifierID() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ModifierID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_ModifierID { static constexpr ::std::uintptr_t rva = 0xC53F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierID"; using Fn = Fn_set_ModifierID; };
    ::System::Void set_ModifierID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBONFENHII_SET_MODIFIERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBONFENHII_SET_MODIFIERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceType = ::AMEIKAGDIFC (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0xC53F290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::AMEIKAGDIFC get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBONFENHII_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AMEIKAGDIFC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBONFENHII_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AMEIKAGDIFC CallVirtual_get_SourceType() {
        return ::unitysdk::invoke_virtual<::AMEIKAGDIFC>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_SourceType = ::System::Void (*)(void*, ::AMEIKAGDIFC, const ::MethodInfo*);
    struct Hook_set_SourceType { static constexpr ::std::uintptr_t rva = 0xC53F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceType"; using Fn = Fn_set_SourceType; };
    ::System::Void set_SourceType(::AMEIKAGDIFC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBONFENHII_SET_SOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMEIKAGDIFC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBONFENHII_SET_SOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AncientCoinInfo = ::RPG::Client::IRogueTournPersonaStyleAncientCoinHubInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AncientCoinInfo { static constexpr ::std::uintptr_t rva = 0xC53F2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AncientCoinInfo"; using Fn = Fn_get_AncientCoinInfo; };
    ::RPG::Client::IRogueTournPersonaStyleAncientCoinHubInfo* get_AncientCoinInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBONFENHII_GET_ANCIENTCOININFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaStyleAncientCoinHubInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBONFENHII_GET_ANCIENTCOININFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournPersonaStyleAncientCoinHubInfo* CallVirtual_get_AncientCoinInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournPersonaStyleAncientCoinHubInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_AncientCoinInfo = ::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaStyleAncientCoinHubInfo*, const ::MethodInfo*);
    struct Hook_set_AncientCoinInfo { static constexpr ::std::uintptr_t rva = 0xC53F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AncientCoinInfo"; using Fn = Fn_set_AncientCoinInfo; };
    ::System::Void set_AncientCoinInfo(::RPG::Client::IRogueTournPersonaStyleAncientCoinHubInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBONFENHII_SET_ANCIENTCOININFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaStyleAncientCoinHubInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBONFENHII_SET_ANCIENTCOININFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIBONFENHII) == 0x28, "BIBONFENHII size mismatch");
static_assert(offsetof(BIBONFENHII, m_AncientCoinInfo_k_u_BackingField) == 0x10, "BIBONFENHII.m_AncientCoinInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(BIBONFENHII, m_ModifierID_k_u_BackingField) == 0x18, "BIBONFENHII.m_ModifierID_k_u_BackingField offset mismatch");
static_assert(offsetof(BIBONFENHII, m_SourceType_k_u_BackingField) == 0x20, "BIBONFENHII.m_SourceType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
