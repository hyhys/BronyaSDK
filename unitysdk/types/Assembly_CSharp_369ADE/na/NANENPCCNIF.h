#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/am/AMEIKAGDIFC.h"

#define NANENPCCNIF_CTOR_OFFSET UNITYSDK_OFFSET(0xCB0EA40)
#define NANENPCCNIF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCB0E9B0)
#define NANENPCCNIF_UPDATE_OFFSET UNITYSDK_OFFSET(0xCB0EB30)
#define NANENPCCNIF_LLBFBLIGNDG_OFFSET UNITYSDK_OFFSET(0xCB0EA50)
#define NANENPCCNIF_GET_MODIFIERID_OFFSET UNITYSDK_OFFSET(0xCB0EB80)
#define NANENPCCNIF_SET_MODIFIERID_OFFSET UNITYSDK_OFFSET(0xCB0EB90)
#define NANENPCCNIF_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xCB0EBA0)
#define NANENPCCNIF_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xCB0EBB0)
#define NANENPCCNIF_GET_BATTLEPASSIVE_OFFSET UNITYSDK_OFFSET(0xCB0EBC0)
#define NANENPCCNIF_SET_BATTLEPASSIVE_OFFSET UNITYSDK_OFFSET(0xCB0EBD0)

namespace offsets {
struct NANENPCCNIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70849u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattlePassive_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ModifierID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SourceType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB0EA40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCB0E9B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xCB0EB30u;
    static constexpr int kSlot_Update = 5;
    static constexpr ::std::uintptr_t kRva_LLBFBLIGNDG = 0xCB0EA50u;
    static constexpr ::std::uintptr_t kRva_get_ModifierID = 0xCB0EB80u;
    static constexpr int kSlot_get_ModifierID = 6;
    static constexpr ::std::uintptr_t kRva_set_ModifierID = 0xCB0EB90u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0xCB0EBA0u;
    static constexpr int kSlot_get_SourceType = 7;
    static constexpr ::std::uintptr_t kRva_set_SourceType = 0xCB0EBB0u;
    static constexpr ::std::uintptr_t kRva_get_BattlePassive = 0xCB0EBC0u;
    static constexpr int kSlot_get_BattlePassive = 4;
    static constexpr ::std::uintptr_t kRva_set_BattlePassive = 0xCB0EBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NANENPCCNIF_TypeDefinitionIndex = 70849u;
#pragma pack(push, 1)
class NANENPCCNIF : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournPersonaStyleModifierBattlePassive* m_BattlePassive_k_u_BackingField; // 0x10
    ::System::UInt64 m_ModifierID_k_u_BackingField; // 0x18
    ::AMEIKAGDIFC m_SourceType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB0EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANENPCCNIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANENPCCNIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NANENPCCNIF* (*)(::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCB0E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NANENPCCNIF* BPLPBPMEODA(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANENPCCNIF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NANENPCCNIF* (*)(::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANENPCCNIF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xCB0EB30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANENPCCNIF_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANENPCCNIF_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::BMCNDLNONMO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LLBFBLIGNDG = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_LLBFBLIGNDG { static constexpr ::std::uintptr_t rva = 0xCB0EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFBLIGNDG"; using Fn = Fn_LLBFBLIGNDG; };
    ::System::Void LLBFBLIGNDG(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANENPCCNIF_LLBFBLIGNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANENPCCNIF_LLBFBLIGNDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierID { static constexpr ::std::uintptr_t rva = 0xCB0EB80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ModifierID"; using Fn = Fn_get_ModifierID; };
    ::System::UInt64 get_ModifierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANENPCCNIF_GET_MODIFIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANENPCCNIF_GET_MODIFIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_ModifierID() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ModifierID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_ModifierID { static constexpr ::std::uintptr_t rva = 0xCB0EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierID"; using Fn = Fn_set_ModifierID; };
    ::System::Void set_ModifierID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANENPCCNIF_SET_MODIFIERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANENPCCNIF_SET_MODIFIERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceType = ::AMEIKAGDIFC (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0xCB0EBA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::AMEIKAGDIFC get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANENPCCNIF_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AMEIKAGDIFC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANENPCCNIF_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AMEIKAGDIFC CallVirtual_get_SourceType() {
        return ::unitysdk::invoke_virtual<::AMEIKAGDIFC>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_SourceType = ::System::Void (*)(void*, ::AMEIKAGDIFC, const ::MethodInfo*);
    struct Hook_set_SourceType { static constexpr ::std::uintptr_t rva = 0xCB0EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceType"; using Fn = Fn_set_SourceType; };
    ::System::Void set_SourceType(::AMEIKAGDIFC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANENPCCNIF_SET_SOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMEIKAGDIFC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANENPCCNIF_SET_SOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattlePassive = ::RPG::Client::IRogueTournPersonaStyleModifierBattlePassive* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattlePassive { static constexpr ::std::uintptr_t rva = 0xCB0EBC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BattlePassive"; using Fn = Fn_get_BattlePassive; };
    ::RPG::Client::IRogueTournPersonaStyleModifierBattlePassive* get_BattlePassive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANENPCCNIF_GET_BATTLEPASSIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaStyleModifierBattlePassive* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANENPCCNIF_GET_BATTLEPASSIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournPersonaStyleModifierBattlePassive* CallVirtual_get_BattlePassive() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournPersonaStyleModifierBattlePassive*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_BattlePassive = ::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaStyleModifierBattlePassive*, const ::MethodInfo*);
    struct Hook_set_BattlePassive { static constexpr ::std::uintptr_t rva = 0xCB0EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattlePassive"; using Fn = Fn_set_BattlePassive; };
    ::System::Void set_BattlePassive(::RPG::Client::IRogueTournPersonaStyleModifierBattlePassive* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANENPCCNIF_SET_BATTLEPASSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaStyleModifierBattlePassive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANENPCCNIF_SET_BATTLEPASSIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NANENPCCNIF) == 0x28, "NANENPCCNIF size mismatch");
static_assert(offsetof(NANENPCCNIF, m_BattlePassive_k_u_BackingField) == 0x10, "NANENPCCNIF.m_BattlePassive_k_u_BackingField offset mismatch");
static_assert(offsetof(NANENPCCNIF, m_ModifierID_k_u_BackingField) == 0x18, "NANENPCCNIF.m_ModifierID_k_u_BackingField offset mismatch");
static_assert(offsetof(NANENPCCNIF, m_SourceType_k_u_BackingField) == 0x20, "NANENPCCNIF.m_SourceType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
