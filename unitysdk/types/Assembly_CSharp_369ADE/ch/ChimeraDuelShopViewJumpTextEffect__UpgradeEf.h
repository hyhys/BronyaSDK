#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C6360)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0xF0C68D0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0xF0C68E0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_LEVELUPRULE_OFFSET UNITYSDK_OFFSET(0xF0C68F0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_OLDGAINEDEXP_OFFSET UNITYSDK_OFFSET(0xF0C6960)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_OLDGAINEDEXP_OFFSET UNITYSDK_OFFSET(0xF0C6970)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_OLDLEVEL_OFFSET UNITYSDK_OFFSET(0xF0C6980)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_OLDLEVEL_OFFSET UNITYSDK_OFFSET(0xF0C6990)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_NEWGAINEDEXP_OFFSET UNITYSDK_OFFSET(0xF0C69A0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_NEWGAINEDEXP_OFFSET UNITYSDK_OFFSET(0xF0C69B0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_NEWLEVEL_OFFSET UNITYSDK_OFFSET(0xF0C69C0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_NEWLEVEL_OFFSET UNITYSDK_OFFSET(0xF0C69D0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_DELTAGAINEDEXP_OFFSET UNITYSDK_OFFSET(0xF0C69E0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_DELTALEVEL_OFFSET UNITYSDK_OFFSET(0xF0C6A70)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelShopViewJumpTextEffect__UpgradeEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83005u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChimeraID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OldLevel_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_NewLevel_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NewGainedExp_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_OldGainedExp_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C6360u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraID = 0xF0C68D0u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraID = 0xF0C68E0u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpRule = 0xF0C68F0u;
    static constexpr ::std::uintptr_t kRva_get_OldGainedExp = 0xF0C6960u;
    static constexpr ::std::uintptr_t kRva_set_OldGainedExp = 0xF0C6970u;
    static constexpr ::std::uintptr_t kRva_get_OldLevel = 0xF0C6980u;
    static constexpr ::std::uintptr_t kRva_set_OldLevel = 0xF0C6990u;
    static constexpr ::std::uintptr_t kRva_get_NewGainedExp = 0xF0C69A0u;
    static constexpr ::std::uintptr_t kRva_set_NewGainedExp = 0xF0C69B0u;
    static constexpr ::std::uintptr_t kRva_get_NewLevel = 0xF0C69C0u;
    static constexpr ::std::uintptr_t kRva_set_NewLevel = 0xF0C69D0u;
    static constexpr ::std::uintptr_t kRva_get_DeltaGainedExp = 0xF0C69E0u;
    static constexpr ::std::uintptr_t kRva_get_DeltaLevel = 0xF0C6A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelShopViewJumpTextEffect__UpgradeEffect_TypeDefinitionIndex = 83005u;
#pragma pack(push, 1)
class ChimeraDuelShopViewJumpTextEffect__UpgradeEffect : public ::Il2CppObject {
public:
    ::System::UInt32 m_ChimeraID_k_u_BackingField; // 0x10
    ::System::Int32 m_OldLevel_k_u_BackingField; // 0x14
    ::System::Int32 m_NewLevel_k_u_BackingField; // 0x18
    ::System::Int32 m_NewGainedExp_k_u_BackingField; // 0x1C
    ::System::Int32 m_OldGainedExp_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraID { static constexpr ::std::uintptr_t rva = 0xF0C68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraID"; using Fn = Fn_get_ChimeraID; };
    ::System::UInt32 get_ChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_CHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_CHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChimeraID { static constexpr ::std::uintptr_t rva = 0xF0C68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraID"; using Fn = Fn_set_ChimeraID; };
    ::System::Void set_ChimeraID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_CHIMERAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_CHIMERAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelUpRule = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpRule { static constexpr ::std::uintptr_t rva = 0xF0C68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpRule"; using Fn = Fn_get_LevelUpRule; };
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* get_LevelUpRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_LEVELUPRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_LEVELUPRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OldGainedExp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldGainedExp { static constexpr ::std::uintptr_t rva = 0xF0C6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldGainedExp"; using Fn = Fn_get_OldGainedExp; };
    ::System::Int32 get_OldGainedExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_OLDGAINEDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_OLDGAINEDEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldGainedExp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OldGainedExp { static constexpr ::std::uintptr_t rva = 0xF0C6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldGainedExp"; using Fn = Fn_set_OldGainedExp; };
    ::System::Void set_OldGainedExp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_OLDGAINEDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_OLDGAINEDEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OldLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldLevel { static constexpr ::std::uintptr_t rva = 0xF0C6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldLevel"; using Fn = Fn_get_OldLevel; };
    ::System::Int32 get_OldLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_OLDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_OLDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OldLevel { static constexpr ::std::uintptr_t rva = 0xF0C6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldLevel"; using Fn = Fn_set_OldLevel; };
    ::System::Void set_OldLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_OLDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_OLDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewGainedExp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewGainedExp { static constexpr ::std::uintptr_t rva = 0xF0C69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewGainedExp"; using Fn = Fn_get_NewGainedExp; };
    ::System::Int32 get_NewGainedExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_NEWGAINEDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_NEWGAINEDEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewGainedExp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NewGainedExp { static constexpr ::std::uintptr_t rva = 0xF0C69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewGainedExp"; using Fn = Fn_set_NewGainedExp; };
    ::System::Void set_NewGainedExp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_NEWGAINEDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_NEWGAINEDEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewLevel { static constexpr ::std::uintptr_t rva = 0xF0C69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewLevel"; using Fn = Fn_get_NewLevel; };
    ::System::Int32 get_NewLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_NEWLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_NEWLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NewLevel { static constexpr ::std::uintptr_t rva = 0xF0C69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewLevel"; using Fn = Fn_set_NewLevel; };
    ::System::Void set_NewLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_NEWLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_SET_NEWLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeltaGainedExp = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaGainedExp { static constexpr ::std::uintptr_t rva = 0xF0C69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaGainedExp"; using Fn = Fn_get_DeltaGainedExp; };
    ::Il2CppObject* get_DeltaGainedExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_DELTAGAINEDEXP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_DELTAGAINEDEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeltaLevel = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaLevel { static constexpr ::std::uintptr_t rva = 0xF0C6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaLevel"; using Fn = Fn_get_DeltaLevel; };
    ::Il2CppObject* get_DeltaLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_DELTALEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEEFFECT_GET_DELTALEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelShopViewJumpTextEffect__UpgradeEffect) == 0x28, "ChimeraDuelShopViewJumpTextEffect__UpgradeEffect size mismatch");
static_assert(offsetof(ChimeraDuelShopViewJumpTextEffect__UpgradeEffect, m_ChimeraID_k_u_BackingField) == 0x10, "ChimeraDuelShopViewJumpTextEffect__UpgradeEffect.m_ChimeraID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelShopViewJumpTextEffect__UpgradeEffect, m_OldLevel_k_u_BackingField) == 0x14, "ChimeraDuelShopViewJumpTextEffect__UpgradeEffect.m_OldLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelShopViewJumpTextEffect__UpgradeEffect, m_NewLevel_k_u_BackingField) == 0x18, "ChimeraDuelShopViewJumpTextEffect__UpgradeEffect.m_NewLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelShopViewJumpTextEffect__UpgradeEffect, m_NewGainedExp_k_u_BackingField) == 0x1C, "ChimeraDuelShopViewJumpTextEffect__UpgradeEffect.m_NewGainedExp_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelShopViewJumpTextEffect__UpgradeEffect, m_OldGainedExp_k_u_BackingField) == 0x20, "ChimeraDuelShopViewJumpTextEffect__UpgradeEffect.m_OldGainedExp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
