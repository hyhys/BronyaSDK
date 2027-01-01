#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERADUELCHIMERADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB9D00)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDDB95E0)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDDB5AF0)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDDB95F0)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xDDB9660)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xDDB5AA0)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_BASEATTACK_OFFSET UNITYSDK_OFFSET(0xDDB96B0)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_BASEHP_OFFSET UNITYSDK_OFFSET(0xDDB9700)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_HEADICON_OFFSET UNITYSDK_OFFSET(0xDDB9750)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_BODYICON_OFFSET UNITYSDK_OFFSET(0xDDB97A0)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_EMOJIPATH_OFFSET UNITYSDK_OFFSET(0xDDB97F0)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELBODY_OFFSET UNITYSDK_OFFSET(0xDDB9840)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELHORN_OFFSET UNITYSDK_OFFSET(0xDDB9890)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELWING_OFFSET UNITYSDK_OFFSET(0xDDB98E0)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELTAIL_OFFSET UNITYSDK_OFFSET(0xDDB9930)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELITEMMATOVERRIDE_OFFSET UNITYSDK_OFFSET(0xDDB9980)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_EYEPARAM_OFFSET UNITYSDK_OFFSET(0xDDB99D0)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_WWISEAUDIOGROUPNAME_OFFSET UNITYSDK_OFFSET(0xDDB9A20)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_WWISEAUDIOSWITCHNAME_OFFSET UNITYSDK_OFFSET(0xDDB9A70)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_ISCYRENERELATED_OFFSET UNITYSDK_OFFSET(0xDDB9AE0)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xDDB9C80)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_CANUPGRADEANY_OFFSET UNITYSDK_OFFSET(0xDDB9D40)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_MAYBEUPGRADEDBY_OFFSET UNITYSDK_OFFSET(0xDDB9EB0)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_ISCOREFLAMEVESSEL_OFFSET UNITYSDK_OFFSET(0xDDB9FA0)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_HASMAXRARITY_OFFSET UNITYSDK_OFFSET(0xDDBA100)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GETLEVELUPRULE_OFFSET UNITYSDK_OFFSET(0xDDBA250)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GETDEFAULTDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDDBA3D0)
#define RPG_CLIENT_CHIMERADUELCHIMERADATA_GETDEFAULTARCHIVEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDDBA720)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelChimeraData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65962u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB9D00u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDDB95E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDDB5AF0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDDB95F0u;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xDDB9660u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xDDB5AA0u;
    static constexpr ::std::uintptr_t kRva_get_BaseAttack = 0xDDB96B0u;
    static constexpr ::std::uintptr_t kRva_get_BaseHp = 0xDDB9700u;
    static constexpr ::std::uintptr_t kRva_get_HeadIcon = 0xDDB9750u;
    static constexpr ::std::uintptr_t kRva_get_BodyIcon = 0xDDB97A0u;
    static constexpr ::std::uintptr_t kRva_get_EmojiPath = 0xDDB97F0u;
    static constexpr ::std::uintptr_t kRva_get_ModelBody = 0xDDB9840u;
    static constexpr int kSlot_get_ModelBody = 7;
    static constexpr ::std::uintptr_t kRva_get_ModelHorn = 0xDDB9890u;
    static constexpr int kSlot_get_ModelHorn = 8;
    static constexpr ::std::uintptr_t kRva_get_ModelWing = 0xDDB98E0u;
    static constexpr int kSlot_get_ModelWing = 9;
    static constexpr ::std::uintptr_t kRva_get_ModelTail = 0xDDB9930u;
    static constexpr int kSlot_get_ModelTail = 10;
    static constexpr ::std::uintptr_t kRva_get_ModelItemMatOverride = 0xDDB9980u;
    static constexpr ::std::uintptr_t kRva_get_EyeParam = 0xDDB99D0u;
    static constexpr int kSlot_get_EyeParam = 4;
    static constexpr ::std::uintptr_t kRva_get_WWiseAudioGroupName = 0xDDB9A20u;
    static constexpr int kSlot_get_WWiseAudioGroupName = 5;
    static constexpr ::std::uintptr_t kRva_get_WWiseAudioSwitchName = 0xDDB9A70u;
    static constexpr int kSlot_get_WWiseAudioSwitchName = 6;
    static constexpr ::std::uintptr_t kRva_get_IsCyreneRelated = 0xDDB9AE0u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xDDB9C80u;
    static constexpr ::std::uintptr_t kRva_CanUpgradeAny = 0xDDB9D40u;
    static constexpr ::std::uintptr_t kRva_MayBeUpgradedBy = 0xDDB9EB0u;
    static constexpr ::std::uintptr_t kRva_IsCoreflameVessel = 0xDDB9FA0u;
    static constexpr ::std::uintptr_t kRva_HasMaxRarity = 0xDDBA100u;
    static constexpr ::std::uintptr_t kRva_GetLevelUpRule = 0xDDBA250u;
    static constexpr ::std::uintptr_t kRva_GetDefaultDescription = 0xDDBA3D0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultArchiveDescription = 0xDDBA720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraData_TypeDefinitionIndex = 65962u;
#pragma pack(push, 1)
class ChimeraDuelChimeraData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelChimeraRow* u_u_Row_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDuelChimeraRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDDB95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDuelChimeraRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelChimeraRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDDB5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDDB95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Price = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xDDB9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::UInt32 get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xDDB5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseAttack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAttack { static constexpr ::std::uintptr_t rva = 0xDDB96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseAttack"; using Fn = Fn_get_BaseAttack; };
    ::System::Int32 get_BaseAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_BASEATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_BASEATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseHp { static constexpr ::std::uintptr_t rva = 0xDDB9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseHp"; using Fn = Fn_get_BaseHp; };
    ::System::Int32 get_BaseHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_BASEHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_BASEHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIcon { static constexpr ::std::uintptr_t rva = 0xDDB9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIcon"; using Fn = Fn_get_HeadIcon; };
    ::System::String* get_HeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_HEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_HEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BodyIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BodyIcon { static constexpr ::std::uintptr_t rva = 0xDDB97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BodyIcon"; using Fn = Fn_get_BodyIcon; };
    ::System::String* get_BodyIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_BODYICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_BODYICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmojiPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiPath { static constexpr ::std::uintptr_t rva = 0xDDB97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiPath"; using Fn = Fn_get_EmojiPath; };
    ::System::String* get_EmojiPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_EMOJIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_EMOJIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelBody = ::RPG::GameCore::ChimeraMaterialType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelBody { static constexpr ::std::uintptr_t rva = 0xDDB9840u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ModelBody"; using Fn = Fn_get_ModelBody; };
    ::RPG::GameCore::ChimeraMaterialType get_ModelBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELBODY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraMaterialType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraMaterialType CallVirtual_get_ModelBody() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraMaterialType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ModelHorn = ::RPG::GameCore::ChimeraHornsPartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelHorn { static constexpr ::std::uintptr_t rva = 0xDDB9890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ModelHorn"; using Fn = Fn_get_ModelHorn; };
    ::RPG::GameCore::ChimeraHornsPartType get_ModelHorn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELHORN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraHornsPartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELHORN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraHornsPartType CallVirtual_get_ModelHorn() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraHornsPartType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ModelWing = ::RPG::GameCore::ChimeraWingsPartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelWing { static constexpr ::std::uintptr_t rva = 0xDDB98E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ModelWing"; using Fn = Fn_get_ModelWing; };
    ::RPG::GameCore::ChimeraWingsPartType get_ModelWing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELWING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraWingsPartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELWING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraWingsPartType CallVirtual_get_ModelWing() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraWingsPartType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ModelTail = ::RPG::GameCore::ChimeraTailPartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelTail { static constexpr ::std::uintptr_t rva = 0xDDB9930u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ModelTail"; using Fn = Fn_get_ModelTail; };
    ::RPG::GameCore::ChimeraTailPartType get_ModelTail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELTAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraTailPartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELTAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraTailPartType CallVirtual_get_ModelTail() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraTailPartType>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ModelItemMatOverride = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelItemMatOverride { static constexpr ::std::uintptr_t rva = 0xDDB9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelItemMatOverride"; using Fn = Fn_get_ModelItemMatOverride; };
    ::System::String* get_ModelItemMatOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELITEMMATOVERRIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_MODELITEMMATOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EyeParam = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EyeParam { static constexpr ::std::uintptr_t rva = 0xDDB99D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EyeParam"; using Fn = Fn_get_EyeParam; };
    ::System::Int32 get_EyeParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_EYEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_EYEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_EyeParam() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_WWiseAudioGroupName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WWiseAudioGroupName { static constexpr ::std::uintptr_t rva = 0xDDB9A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_WWiseAudioGroupName"; using Fn = Fn_get_WWiseAudioGroupName; };
    ::System::String* get_WWiseAudioGroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_WWISEAUDIOGROUPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_WWISEAUDIOGROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_WWiseAudioGroupName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_WWiseAudioSwitchName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WWiseAudioSwitchName { static constexpr ::std::uintptr_t rva = 0xDDB9A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_WWiseAudioSwitchName"; using Fn = Fn_get_WWiseAudioSwitchName; };
    ::System::String* get_WWiseAudioSwitchName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_WWISEAUDIOSWITCHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_WWISEAUDIOSWITCHNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_WWiseAudioSwitchName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsCyreneRelated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCyreneRelated { static constexpr ::std::uintptr_t rva = 0xDDB9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCyreneRelated"; using Fn = Fn_get_IsCyreneRelated; };
    ::System::Boolean get_IsCyreneRelated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_ISCYRENERELATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GET_ISCYRENERELATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::ChimeraDuelChimeraData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xDDB9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::ChimeraDuelChimeraData* TryCreate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanUpgradeAny = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanUpgradeAny { static constexpr ::std::uintptr_t rva = 0xDDB9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanUpgradeAny"; using Fn = Fn_CanUpgradeAny; };
    ::System::Boolean CanUpgradeAny(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_CANUPGRADEANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_CANUPGRADEANY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MayBeUpgradedBy = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*);
    struct Hook_MayBeUpgradedBy { static constexpr ::std::uintptr_t rva = 0xDDB9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MayBeUpgradedBy"; using Fn = Fn_MayBeUpgradedBy; };
    ::System::Boolean MayBeUpgradedBy(::RPG::Client::ChimeraDuelChimeraData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_MAYBEUPGRADEDBY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_MAYBEUPGRADEDBY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCoreflameVessel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCoreflameVessel { static constexpr ::std::uintptr_t rva = 0xDDB9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCoreflameVessel"; using Fn = Fn_IsCoreflameVessel; };
    ::System::Boolean IsCoreflameVessel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_ISCOREFLAMEVESSEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_ISCOREFLAMEVESSEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasMaxRarity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMaxRarity { static constexpr ::std::uintptr_t rva = 0xDDBA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMaxRarity"; using Fn = Fn_HasMaxRarity; };
    ::System::Boolean HasMaxRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_HASMAXRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_HASMAXRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelUpRule = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelUpRule { static constexpr ::std::uintptr_t rva = 0xDDBA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelUpRule"; using Fn = Fn_GetLevelUpRule; };
    ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* GetLevelUpRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GETLEVELUPRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelUpRule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GETLEVELUPRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDefaultDescription = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultDescription { static constexpr ::std::uintptr_t rva = 0xDDBA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultDescription"; using Fn = Fn_GetDefaultDescription; };
    ::System::String* GetDefaultDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GETDEFAULTDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GETDEFAULTDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDefaultArchiveDescription = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultArchiveDescription { static constexpr ::std::uintptr_t rva = 0xDDBA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultArchiveDescription"; using Fn = Fn_GetDefaultArchiveDescription; };
    ::System::String* GetDefaultArchiveDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERADATA_GETDEFAULTARCHIVEDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERADATA_GETDEFAULTARCHIVEDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraData) == 0x18, "ChimeraDuelChimeraData size mismatch");
static_assert(offsetof(ChimeraDuelChimeraData, u_u_Row_k_u_BackingField) == 0x10, "ChimeraDuelChimeraData.u_u_Row_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
