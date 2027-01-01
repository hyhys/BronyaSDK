#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"

#define HHGEPOFOLMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1778D830)
#define HHGEPOFOLMB_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x1778D710)
#define HHGEPOFOLMB_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x1778D720)
#define HHGEPOFOLMB_GET_RARITY_OFFSET UNITYSDK_OFFSET(0x1778D730)
#define HHGEPOFOLMB_SET_RARITY_OFFSET UNITYSDK_OFFSET(0x1778D740)
#define HHGEPOFOLMB_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x1778D750)
#define HHGEPOFOLMB_SET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x1778D760)
#define HHGEPOFOLMB_GET_BASETYPE_OFFSET UNITYSDK_OFFSET(0x1778D770)
#define HHGEPOFOLMB_SET_BASETYPE_OFFSET UNITYSDK_OFFSET(0x1778D780)
#define HHGEPOFOLMB_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x1778D790)
#define HHGEPOFOLMB_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x1778D7A0)
#define HHGEPOFOLMB_GET_AVATARSHOPICONPATH_OFFSET UNITYSDK_OFFSET(0x1778D7B0)
#define HHGEPOFOLMB_SET_AVATARSHOPICONPATH_OFFSET UNITYSDK_OFFSET(0x1778D7C0)
#define HHGEPOFOLMB_GET_AVATARMINIICONPATH_OFFSET UNITYSDK_OFFSET(0x1778D7D0)
#define HHGEPOFOLMB_SET_AVATARMINIICONPATH_OFFSET UNITYSDK_OFFSET(0x1778D7E0)
#define HHGEPOFOLMB_GET_AVATARTEAMICONPATH_OFFSET UNITYSDK_OFFSET(0x1778D7F0)
#define HHGEPOFOLMB_SET_AVATARTEAMICONPATH_OFFSET UNITYSDK_OFFSET(0x1778D800)
#define HHGEPOFOLMB_GET_SORTINDEX_OFFSET UNITYSDK_OFFSET(0x1778D810)
#define HHGEPOFOLMB_SET_SORTINDEX_OFFSET UNITYSDK_OFFSET(0x1778D820)

namespace offsets {
struct HHGEPOFOLMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65300u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarShopIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarTeamIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AvatarIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarMiniIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SortIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BaseType_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_DamageType_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1778D830u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0x1778D710u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0x1778D720u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0x1778D730u;
    static constexpr ::std::uintptr_t kRva_set_Rarity = 0x1778D740u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0x1778D750u;
    static constexpr ::std::uintptr_t kRva_set_DamageType = 0x1778D760u;
    static constexpr ::std::uintptr_t kRva_get_BaseType = 0x1778D770u;
    static constexpr ::std::uintptr_t kRva_set_BaseType = 0x1778D780u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIconPath = 0x1778D790u;
    static constexpr ::std::uintptr_t kRva_set_AvatarIconPath = 0x1778D7A0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarShopIconPath = 0x1778D7B0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarShopIconPath = 0x1778D7C0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarMiniIconPath = 0x1778D7D0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarMiniIconPath = 0x1778D7E0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarTeamIconPath = 0x1778D7F0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarTeamIconPath = 0x1778D800u;
    static constexpr ::std::uintptr_t kRva_get_SortIndex = 0x1778D810u;
    static constexpr ::std::uintptr_t kRva_set_SortIndex = 0x1778D820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHGEPOFOLMB_TypeDefinitionIndex = 65300u;
#pragma pack(push, 1)
class HHGEPOFOLMB : public ::Il2CppObject {
public:
    ::System::String* m_AvatarShopIconPath_k_u_BackingField; // 0x10
    ::System::String* m_AvatarTeamIconPath_k_u_BackingField; // 0x18
    ::System::String* m_AvatarIconPath_k_u_BackingField; // 0x20
    ::System::String* m_AvatarMiniIconPath_k_u_BackingField; // 0x28
    ::System::UInt32 m_SortIndex_k_u_BackingField; // 0x30
    ::RPG::GameCore::AvatarBaseType m_BaseType_k_u_BackingField; // 0x34
    ::System::UInt32 m_Rarity_k_u_BackingField; // 0x38
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x3C
    ::RPG::GameCore::AttackDamageType m_DamageType_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1778D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0x1778D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0x1778D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0x1778D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rarity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rarity { static constexpr ::std::uintptr_t rva = 0x1778D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rarity"; using Fn = Fn_set_Rarity; };
    ::System::Void set_Rarity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_SET_RARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_SET_RARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0x1778D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::GameCore::AttackDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageType = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_set_DamageType { static constexpr ::std::uintptr_t rva = 0x1778D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageType"; using Fn = Fn_set_DamageType; };
    ::System::Void set_DamageType(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_SET_DAMAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_SET_DAMAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseType = ::RPG::GameCore::AvatarBaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseType { static constexpr ::std::uintptr_t rva = 0x1778D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseType"; using Fn = Fn_get_BaseType; };
    ::RPG::GameCore::AvatarBaseType get_BaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_GET_BASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarBaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_GET_BASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseType = ::System::Void (*)(void*, ::RPG::GameCore::AvatarBaseType, const ::MethodInfo*);
    struct Hook_set_BaseType { static constexpr ::std::uintptr_t rva = 0x1778D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseType"; using Fn = Fn_set_BaseType; };
    ::System::Void set_BaseType(::RPG::GameCore::AvatarBaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_SET_BASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarBaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_SET_BASETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0x1778D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIconPath"; using Fn = Fn_get_AvatarIconPath; };
    ::System::String* get_AvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_GET_AVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_GET_AVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0x1778D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIconPath"; using Fn = Fn_set_AvatarIconPath; };
    ::System::Void set_AvatarIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_SET_AVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_SET_AVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarShopIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarShopIconPath { static constexpr ::std::uintptr_t rva = 0x1778D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarShopIconPath"; using Fn = Fn_get_AvatarShopIconPath; };
    ::System::String* get_AvatarShopIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_GET_AVATARSHOPICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_GET_AVATARSHOPICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarShopIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AvatarShopIconPath { static constexpr ::std::uintptr_t rva = 0x1778D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarShopIconPath"; using Fn = Fn_set_AvatarShopIconPath; };
    ::System::Void set_AvatarShopIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_SET_AVATARSHOPICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_SET_AVATARSHOPICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarMiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarMiniIconPath { static constexpr ::std::uintptr_t rva = 0x1778D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarMiniIconPath"; using Fn = Fn_get_AvatarMiniIconPath; };
    ::System::String* get_AvatarMiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_GET_AVATARMINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_GET_AVATARMINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarMiniIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AvatarMiniIconPath { static constexpr ::std::uintptr_t rva = 0x1778D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarMiniIconPath"; using Fn = Fn_set_AvatarMiniIconPath; };
    ::System::Void set_AvatarMiniIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_SET_AVATARMINIICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_SET_AVATARMINIICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarTeamIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarTeamIconPath { static constexpr ::std::uintptr_t rva = 0x1778D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarTeamIconPath"; using Fn = Fn_get_AvatarTeamIconPath; };
    ::System::String* get_AvatarTeamIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_GET_AVATARTEAMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_GET_AVATARTEAMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarTeamIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AvatarTeamIconPath { static constexpr ::std::uintptr_t rva = 0x1778D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarTeamIconPath"; using Fn = Fn_set_AvatarTeamIconPath; };
    ::System::Void set_AvatarTeamIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_SET_AVATARTEAMICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_SET_AVATARTEAMICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SortIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortIndex { static constexpr ::std::uintptr_t rva = 0x1778D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortIndex"; using Fn = Fn_get_SortIndex; };
    ::System::UInt32 get_SortIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_GET_SORTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_GET_SORTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SortIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SortIndex { static constexpr ::std::uintptr_t rva = 0x1778D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SortIndex"; using Fn = Fn_set_SortIndex; };
    ::System::Void set_SortIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEPOFOLMB_SET_SORTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEPOFOLMB_SET_SORTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHGEPOFOLMB) == 0x48, "HHGEPOFOLMB size mismatch");
static_assert(offsetof(HHGEPOFOLMB, m_AvatarShopIconPath_k_u_BackingField) == 0x10, "HHGEPOFOLMB.m_AvatarShopIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(HHGEPOFOLMB, m_AvatarTeamIconPath_k_u_BackingField) == 0x18, "HHGEPOFOLMB.m_AvatarTeamIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(HHGEPOFOLMB, m_AvatarIconPath_k_u_BackingField) == 0x20, "HHGEPOFOLMB.m_AvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(HHGEPOFOLMB, m_AvatarMiniIconPath_k_u_BackingField) == 0x28, "HHGEPOFOLMB.m_AvatarMiniIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(HHGEPOFOLMB, m_SortIndex_k_u_BackingField) == 0x30, "HHGEPOFOLMB.m_SortIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(HHGEPOFOLMB, m_BaseType_k_u_BackingField) == 0x34, "HHGEPOFOLMB.m_BaseType_k_u_BackingField offset mismatch");
static_assert(offsetof(HHGEPOFOLMB, m_Rarity_k_u_BackingField) == 0x38, "HHGEPOFOLMB.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(HHGEPOFOLMB, m_AvatarID_k_u_BackingField) == 0x3C, "HHGEPOFOLMB.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(HHGEPOFOLMB, m_DamageType_k_u_BackingField) == 0x40, "HHGEPOFOLMB.m_DamageType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
