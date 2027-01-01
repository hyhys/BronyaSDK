#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/am/AMEIKAGDIFC.h"

#define OEMMICIDKCC_CTOR_OFFSET UNITYSDK_OFFSET(0xCF0A570)
#define OEMMICIDKCC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCF0A4E0)
#define OEMMICIDKCC_UPDATE_OFFSET UNITYSDK_OFFSET(0xCF0A630)
#define OEMMICIDKCC_LLBFBLIGNDG_OFFSET UNITYSDK_OFFSET(0xCF0A580)
#define OEMMICIDKCC_GET_MODIFIERID_OFFSET UNITYSDK_OFFSET(0xCF0A680)
#define OEMMICIDKCC_SET_MODIFIERID_OFFSET UNITYSDK_OFFSET(0xCF0A690)
#define OEMMICIDKCC_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xCF0A6A0)
#define OEMMICIDKCC_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xCF0A6B0)
#define OEMMICIDKCC_GET_PUMANORBINFO_OFFSET UNITYSDK_OFFSET(0xCF0A6C0)
#define OEMMICIDKCC_SET_PUMANORBINFO_OFFSET UNITYSDK_OFFSET(0xCF0A6D0)

namespace offsets {
struct OEMMICIDKCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70851u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PumanOrbInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ModifierID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SourceType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF0A570u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCF0A4E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xCF0A630u;
    static constexpr int kSlot_Update = 5;
    static constexpr ::std::uintptr_t kRva_LLBFBLIGNDG = 0xCF0A580u;
    static constexpr ::std::uintptr_t kRva_get_ModifierID = 0xCF0A680u;
    static constexpr int kSlot_get_ModifierID = 6;
    static constexpr ::std::uintptr_t kRva_set_ModifierID = 0xCF0A690u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0xCF0A6A0u;
    static constexpr int kSlot_get_SourceType = 7;
    static constexpr ::std::uintptr_t kRva_set_SourceType = 0xCF0A6B0u;
    static constexpr ::std::uintptr_t kRva_get_PumanOrbInfo = 0xCF0A6C0u;
    static constexpr int kSlot_get_PumanOrbInfo = 4;
    static constexpr ::std::uintptr_t kRva_set_PumanOrbInfo = 0xCF0A6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEMMICIDKCC_TypeDefinitionIndex = 70851u;
#pragma pack(push, 1)
class OEMMICIDKCC : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournPersonaStylePumanOrbInfo* m_PumanOrbInfo_k_u_BackingField; // 0x10
    ::System::UInt64 m_ModifierID_k_u_BackingField; // 0x18
    ::AMEIKAGDIFC m_SourceType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF0A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMMICIDKCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMMICIDKCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OEMMICIDKCC* (*)(::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCF0A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OEMMICIDKCC* BPLPBPMEODA(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMMICIDKCC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEMMICIDKCC* (*)(::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMMICIDKCC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xCF0A630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMMICIDKCC_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMMICIDKCC_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::BMCNDLNONMO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LLBFBLIGNDG = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_LLBFBLIGNDG { static constexpr ::std::uintptr_t rva = 0xCF0A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFBLIGNDG"; using Fn = Fn_LLBFBLIGNDG; };
    ::System::Void LLBFBLIGNDG(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMMICIDKCC_LLBFBLIGNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMMICIDKCC_LLBFBLIGNDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierID { static constexpr ::std::uintptr_t rva = 0xCF0A680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ModifierID"; using Fn = Fn_get_ModifierID; };
    ::System::UInt64 get_ModifierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMMICIDKCC_GET_MODIFIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMMICIDKCC_GET_MODIFIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_ModifierID() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ModifierID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_ModifierID { static constexpr ::std::uintptr_t rva = 0xCF0A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierID"; using Fn = Fn_set_ModifierID; };
    ::System::Void set_ModifierID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMMICIDKCC_SET_MODIFIERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMMICIDKCC_SET_MODIFIERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceType = ::AMEIKAGDIFC (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0xCF0A6A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::AMEIKAGDIFC get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMMICIDKCC_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AMEIKAGDIFC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMMICIDKCC_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AMEIKAGDIFC CallVirtual_get_SourceType() {
        return ::unitysdk::invoke_virtual<::AMEIKAGDIFC>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_SourceType = ::System::Void (*)(void*, ::AMEIKAGDIFC, const ::MethodInfo*);
    struct Hook_set_SourceType { static constexpr ::std::uintptr_t rva = 0xCF0A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceType"; using Fn = Fn_set_SourceType; };
    ::System::Void set_SourceType(::AMEIKAGDIFC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMMICIDKCC_SET_SOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMEIKAGDIFC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMMICIDKCC_SET_SOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PumanOrbInfo = ::RPG::Client::IRogueTournPersonaStylePumanOrbInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PumanOrbInfo { static constexpr ::std::uintptr_t rva = 0xCF0A6C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PumanOrbInfo"; using Fn = Fn_get_PumanOrbInfo; };
    ::RPG::Client::IRogueTournPersonaStylePumanOrbInfo* get_PumanOrbInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMMICIDKCC_GET_PUMANORBINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaStylePumanOrbInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMMICIDKCC_GET_PUMANORBINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournPersonaStylePumanOrbInfo* CallVirtual_get_PumanOrbInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournPersonaStylePumanOrbInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_PumanOrbInfo = ::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaStylePumanOrbInfo*, const ::MethodInfo*);
    struct Hook_set_PumanOrbInfo { static constexpr ::std::uintptr_t rva = 0xCF0A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PumanOrbInfo"; using Fn = Fn_set_PumanOrbInfo; };
    ::System::Void set_PumanOrbInfo(::RPG::Client::IRogueTournPersonaStylePumanOrbInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMMICIDKCC_SET_PUMANORBINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaStylePumanOrbInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMMICIDKCC_SET_PUMANORBINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEMMICIDKCC) == 0x28, "OEMMICIDKCC size mismatch");
static_assert(offsetof(OEMMICIDKCC, m_PumanOrbInfo_k_u_BackingField) == 0x10, "OEMMICIDKCC.m_PumanOrbInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(OEMMICIDKCC, m_ModifierID_k_u_BackingField) == 0x18, "OEMMICIDKCC.m_ModifierID_k_u_BackingField offset mismatch");
static_assert(offsetof(OEMMICIDKCC, m_SourceType_k_u_BackingField) == 0x20, "OEMMICIDKCC.m_SourceType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
