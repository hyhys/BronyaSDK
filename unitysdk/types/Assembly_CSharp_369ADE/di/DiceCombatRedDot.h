#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_CTOR_OFFSET UNITYSDK_OFFSET(0xDEEB190)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASANYNEWSHOPGOODNOTSEEN_OFFSET UNITYSDK_OFFSET(0xDEEB210)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASANYNEWGOODSNOTSEENFORSHOP_OFFSET UNITYSDK_OFFSET(0xDEEB590)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASANYNEWGOODSNOTSEENFORSHOPANDGOODTYPE_OFFSET UNITYSDK_OFFSET(0xDEEB600)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASSHOPGOODNOTSEEN_OFFSET UNITYSDK_OFFSET(0xDEEB8B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSHOPGOODSFORSHOPANDGOODTYPE_OFFSET UNITYSDK_OFFSET(0xDEEBA80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSHOPGOOD_OFFSET UNITYSDK_OFFSET(0xDEEBD60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSINGLESHOPGOOD_OFFSET UNITYSDK_OFFSET(0xDEEBFA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASOWNEDAVATARNOTSEENINTEAMEDIT_OFFSET UNITYSDK_OFFSET(0xDEEC130)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENOWNEDAVATARINTEAMEDIT_OFFSET UNITYSDK_OFFSET(0xDEEC2F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSINGLEOWNEDAVATARINTEAMEDIT_OFFSET UNITYSDK_OFFSET(0xDEEC530)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENALLOWNEDANDCANBUYAVATARINTEAMEDIT_OFFSET UNITYSDK_OFFSET(0xDEEC6C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASCANBUYAVATARNOTSEENINTEAMEDIT_OFFSET UNITYSDK_OFFSET(0xDEED1A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENCANBUYAVATARINTEAMEDIT_OFFSET UNITYSDK_OFFSET(0xDEECF60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSINGLECANBUYAVATARINTEAMEDIT_OFFSET UNITYSDK_OFFSET(0xDEED2B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASTARGETRARITYOWNEDAVATARNOTSEENINCOLLECTION_OFFSET UNITYSDK_OFFSET(0xDEED440)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETTARGETRARITYOWNEDAVATARSEENINCOLLECTION_OFFSET UNITYSDK_OFFSET(0xDEEDA00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASOWNEDAVATARNOTSEENINCOLLECTION_OFFSET UNITYSDK_OFFSET(0xDEED840)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENOWNEDAVATARINCOLLECTION_OFFSET UNITYSDK_OFFSET(0xDEEDE90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSINGLEOWNEDAVATARINCOLLECTION_OFFSET UNITYSDK_OFFSET(0xDEEE0D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_GETSHOPSUBTABREDDOTKEY_OFFSET UNITYSDK_OFFSET(0xDEEE260)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_GET_DICECOMBATMODULE_OFFSET UNITYSDK_OFFSET(0xDEEB4C0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatRedDot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79668u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UintListBuffer = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarInfosBuffer = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEEB190u;
    static constexpr ::std::uintptr_t kRva_HasAnyNewShopGoodNotSeen = 0xDEEB210u;
    static constexpr ::std::uintptr_t kRva_HasAnyNewGoodsNotSeenForShop = 0xDEEB590u;
    static constexpr ::std::uintptr_t kRva_HasAnyNewGoodsNotSeenForShopAndGoodType = 0xDEEB600u;
    static constexpr ::std::uintptr_t kRva_HasShopGoodNotSeen = 0xDEEB8B0u;
    static constexpr ::std::uintptr_t kRva_SetSeenShopGoodsForShopAndGoodType = 0xDEEBA80u;
    static constexpr ::std::uintptr_t kRva_SetSeenShopGood = 0xDEEBD60u;
    static constexpr ::std::uintptr_t kRva_SetSeenSingleShopGood = 0xDEEBFA0u;
    static constexpr ::std::uintptr_t kRva_HasOwnedAvatarNotSeenInTeamEdit = 0xDEEC130u;
    static constexpr ::std::uintptr_t kRva_SetSeenOwnedAvatarInTeamEdit = 0xDEEC2F0u;
    static constexpr ::std::uintptr_t kRva_SetSeenSingleOwnedAvatarInTeamEdit = 0xDEEC530u;
    static constexpr ::std::uintptr_t kRva_SetSeenAllOwnedAndCanBuyAvatarInTeamEdit = 0xDEEC6C0u;
    static constexpr ::std::uintptr_t kRva_HasCanBuyAvatarNotSeenInTeamEdit = 0xDEED1A0u;
    static constexpr ::std::uintptr_t kRva_SetSeenCanBuyAvatarInTeamEdit = 0xDEECF60u;
    static constexpr ::std::uintptr_t kRva_SetSeenSingleCanBuyAvatarInTeamEdit = 0xDEED2B0u;
    static constexpr ::std::uintptr_t kRva_HasTargetRarityOwnedAvatarNotSeenInCollection = 0xDEED440u;
    static constexpr ::std::uintptr_t kRva_SetTargetRarityOwnedAvatarSeenInCollection = 0xDEEDA00u;
    static constexpr ::std::uintptr_t kRva_HasOwnedAvatarNotSeenInCollection = 0xDEED840u;
    static constexpr ::std::uintptr_t kRva_SetSeenOwnedAvatarInCollection = 0xDEEDE90u;
    static constexpr ::std::uintptr_t kRva_SetSeenSingleOwnedAvatarInCollection = 0xDEEE0D0u;
    static constexpr ::std::uintptr_t kRva_GetShopSubTabRedDotKey = 0xDEEE260u;
    static constexpr ::std::uintptr_t kRva_get_u_diceCombatModule = 0xDEEB4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatRedDot_TypeDefinitionIndex = 79668u;
#pragma pack(push, 1)
class DiceCombatRedDot : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_UintListBuffer; // 0x10
    ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* m_AvatarInfosBuffer; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEEB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyNewShopGoodNotSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyNewShopGoodNotSeen { static constexpr ::std::uintptr_t rva = 0xDEEB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyNewShopGoodNotSeen"; using Fn = Fn_HasAnyNewShopGoodNotSeen; };
    ::System::Boolean HasAnyNewShopGoodNotSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASANYNEWSHOPGOODNOTSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASANYNEWSHOPGOODNOTSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyNewGoodsNotSeenForShop = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasAnyNewGoodsNotSeenForShop { static constexpr ::std::uintptr_t rva = 0xDEEB590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyNewGoodsNotSeenForShop"; using Fn = Fn_HasAnyNewGoodsNotSeenForShop; };
    ::System::Boolean HasAnyNewGoodsNotSeenForShop(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASANYNEWGOODSNOTSEENFORSHOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASANYNEWGOODSNOTSEENFORSHOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAnyNewGoodsNotSeenForShopAndGoodType = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HasAnyNewGoodsNotSeenForShopAndGoodType { static constexpr ::std::uintptr_t rva = 0xDEEB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyNewGoodsNotSeenForShopAndGoodType"; using Fn = Fn_HasAnyNewGoodsNotSeenForShopAndGoodType; };
    ::System::Boolean HasAnyNewGoodsNotSeenForShopAndGoodType(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASANYNEWGOODSNOTSEENFORSHOPANDGOODTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASANYNEWGOODSNOTSEENFORSHOPANDGOODTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasShopGoodNotSeen = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasShopGoodNotSeen { static constexpr ::std::uintptr_t rva = 0xDEEB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasShopGoodNotSeen"; using Fn = Fn_HasShopGoodNotSeen; };
    ::System::Boolean HasShopGoodNotSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASSHOPGOODNOTSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASSHOPGOODNOTSEEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeenShopGoodsForShopAndGoodType = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSeenShopGoodsForShopAndGoodType { static constexpr ::std::uintptr_t rva = 0xDEEBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenShopGoodsForShopAndGoodType"; using Fn = Fn_SetSeenShopGoodsForShopAndGoodType; };
    ::System::Void SetSeenShopGoodsForShopAndGoodType(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSHOPGOODSFORSHOPANDGOODTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSHOPGOODSFORSHOPANDGOODTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSeenShopGood = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetSeenShopGood { static constexpr ::std::uintptr_t rva = 0xDEEBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenShopGood"; using Fn = Fn_SetSeenShopGood; };
    ::System::Void SetSeenShopGood(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSHOPGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSHOPGOOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeenSingleShopGood = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSeenSingleShopGood { static constexpr ::std::uintptr_t rva = 0xDEEBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenSingleShopGood"; using Fn = Fn_SetSeenSingleShopGood; };
    ::System::Void SetSeenSingleShopGood(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSINGLESHOPGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSINGLESHOPGOOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasOwnedAvatarNotSeenInTeamEdit = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasOwnedAvatarNotSeenInTeamEdit { static constexpr ::std::uintptr_t rva = 0xDEEC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasOwnedAvatarNotSeenInTeamEdit"; using Fn = Fn_HasOwnedAvatarNotSeenInTeamEdit; };
    ::System::Boolean HasOwnedAvatarNotSeenInTeamEdit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASOWNEDAVATARNOTSEENINTEAMEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASOWNEDAVATARNOTSEENINTEAMEDIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeenOwnedAvatarInTeamEdit = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetSeenOwnedAvatarInTeamEdit { static constexpr ::std::uintptr_t rva = 0xDEEC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenOwnedAvatarInTeamEdit"; using Fn = Fn_SetSeenOwnedAvatarInTeamEdit; };
    ::System::Void SetSeenOwnedAvatarInTeamEdit(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENOWNEDAVATARINTEAMEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENOWNEDAVATARINTEAMEDIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeenSingleOwnedAvatarInTeamEdit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSeenSingleOwnedAvatarInTeamEdit { static constexpr ::std::uintptr_t rva = 0xDEEC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenSingleOwnedAvatarInTeamEdit"; using Fn = Fn_SetSeenSingleOwnedAvatarInTeamEdit; };
    ::System::Void SetSeenSingleOwnedAvatarInTeamEdit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSINGLEOWNEDAVATARINTEAMEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSINGLEOWNEDAVATARINTEAMEDIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeenAllOwnedAndCanBuyAvatarInTeamEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSeenAllOwnedAndCanBuyAvatarInTeamEdit { static constexpr ::std::uintptr_t rva = 0xDEEC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenAllOwnedAndCanBuyAvatarInTeamEdit"; using Fn = Fn_SetSeenAllOwnedAndCanBuyAvatarInTeamEdit; };
    ::System::Void SetSeenAllOwnedAndCanBuyAvatarInTeamEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENALLOWNEDANDCANBUYAVATARINTEAMEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENALLOWNEDANDCANBUYAVATARINTEAMEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasCanBuyAvatarNotSeenInTeamEdit = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasCanBuyAvatarNotSeenInTeamEdit { static constexpr ::std::uintptr_t rva = 0xDEED1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCanBuyAvatarNotSeenInTeamEdit"; using Fn = Fn_HasCanBuyAvatarNotSeenInTeamEdit; };
    ::System::Boolean HasCanBuyAvatarNotSeenInTeamEdit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASCANBUYAVATARNOTSEENINTEAMEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASCANBUYAVATARNOTSEENINTEAMEDIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeenCanBuyAvatarInTeamEdit = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetSeenCanBuyAvatarInTeamEdit { static constexpr ::std::uintptr_t rva = 0xDEECF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenCanBuyAvatarInTeamEdit"; using Fn = Fn_SetSeenCanBuyAvatarInTeamEdit; };
    ::System::Void SetSeenCanBuyAvatarInTeamEdit(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENCANBUYAVATARINTEAMEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENCANBUYAVATARINTEAMEDIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeenSingleCanBuyAvatarInTeamEdit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSeenSingleCanBuyAvatarInTeamEdit { static constexpr ::std::uintptr_t rva = 0xDEED2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenSingleCanBuyAvatarInTeamEdit"; using Fn = Fn_SetSeenSingleCanBuyAvatarInTeamEdit; };
    ::System::Void SetSeenSingleCanBuyAvatarInTeamEdit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSINGLECANBUYAVATARINTEAMEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSINGLECANBUYAVATARINTEAMEDIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasTargetRarityOwnedAvatarNotSeenInCollection = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasTargetRarityOwnedAvatarNotSeenInCollection { static constexpr ::std::uintptr_t rva = 0xDEED440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTargetRarityOwnedAvatarNotSeenInCollection"; using Fn = Fn_HasTargetRarityOwnedAvatarNotSeenInCollection; };
    ::System::Boolean HasTargetRarityOwnedAvatarNotSeenInCollection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASTARGETRARITYOWNEDAVATARNOTSEENINCOLLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASTARGETRARITYOWNEDAVATARNOTSEENINCOLLECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTargetRarityOwnedAvatarSeenInCollection = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTargetRarityOwnedAvatarSeenInCollection { static constexpr ::std::uintptr_t rva = 0xDEEDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetRarityOwnedAvatarSeenInCollection"; using Fn = Fn_SetTargetRarityOwnedAvatarSeenInCollection; };
    ::System::Void SetTargetRarityOwnedAvatarSeenInCollection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETTARGETRARITYOWNEDAVATARSEENINCOLLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETTARGETRARITYOWNEDAVATARSEENINCOLLECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasOwnedAvatarNotSeenInCollection = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasOwnedAvatarNotSeenInCollection { static constexpr ::std::uintptr_t rva = 0xDEED840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasOwnedAvatarNotSeenInCollection"; using Fn = Fn_HasOwnedAvatarNotSeenInCollection; };
    ::System::Boolean HasOwnedAvatarNotSeenInCollection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASOWNEDAVATARNOTSEENINCOLLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_HASOWNEDAVATARNOTSEENINCOLLECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeenOwnedAvatarInCollection = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetSeenOwnedAvatarInCollection { static constexpr ::std::uintptr_t rva = 0xDEEDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenOwnedAvatarInCollection"; using Fn = Fn_SetSeenOwnedAvatarInCollection; };
    ::System::Void SetSeenOwnedAvatarInCollection(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENOWNEDAVATARINCOLLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENOWNEDAVATARINCOLLECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeenSingleOwnedAvatarInCollection = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSeenSingleOwnedAvatarInCollection { static constexpr ::std::uintptr_t rva = 0xDEEE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenSingleOwnedAvatarInCollection"; using Fn = Fn_SetSeenSingleOwnedAvatarInCollection; };
    ::System::Void SetSeenSingleOwnedAvatarInCollection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSINGLEOWNEDAVATARINCOLLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_SETSEENSINGLEOWNEDAVATARINCOLLECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShopSubTabRedDotKey = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetShopSubTabRedDotKey { static constexpr ::std::uintptr_t rva = 0xDEEE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShopSubTabRedDotKey"; using Fn = Fn_GetShopSubTabRedDotKey; };
    ::System::UInt32 GetShopSubTabRedDotKey(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_GETSHOPSUBTABREDDOTKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_GETSHOPSUBTABREDDOTKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_diceCombatModule = ::RPG::Client::DiceCombatModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_diceCombatModule { static constexpr ::std::uintptr_t rva = 0xDEEB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__diceCombatModule"; using Fn = Fn_get_u_diceCombatModule; };
    ::RPG::Client::DiceCombatModule* get_u_diceCombatModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_GET_DICECOMBATMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombatModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATREDDOT_GET_DICECOMBATMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatRedDot) == 0x20, "DiceCombatRedDot size mismatch");
static_assert(offsetof(DiceCombatRedDot, m_UintListBuffer) == 0x10, "DiceCombatRedDot.m_UintListBuffer offset mismatch");
static_assert(offsetof(DiceCombatRedDot, m_AvatarInfosBuffer) == 0x18, "DiceCombatRedDot.m_AvatarInfosBuffer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
