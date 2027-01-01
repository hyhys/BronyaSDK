#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF38D540)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_REFRESH_OFFSET UNITYSDK_OFFSET(0xF38D5D0)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_LINEUPAVATARS_OFFSET UNITYSDK_OFFSET(0xF38FA10)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_LINEUPAVATARS_OFFSET UNITYSDK_OFFSET(0xF38FA20)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_SCEPTERINFO_OFFSET UNITYSDK_OFFSET(0xF38FA30)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_SCEPTERINFO_OFFSET UNITYSDK_OFFSET(0xF38FA40)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_MIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF38FA50)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_MIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF38FA60)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ROGUECOINNUM_OFFSET UNITYSDK_OFFSET(0xF38FA70)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ROGUECOINNUM_OFFSET UNITYSDK_OFFSET(0xF38FA80)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_LEFTEXTRAROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xF38FA90)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_LEFTEXTRAROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xF38FAA0)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_PASSEDLAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xF38FAB0)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_PASSEDLAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xF38FAC0)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ALLLAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xF38FAD0)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ALLLAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xF38FAE0)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_PASSEDROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF38FAF0)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_PASSEDROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF38FB00)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ALLROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF38FB10)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ALLROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF38FB20)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ADDEDROGUESCORE_OFFSET UNITYSDK_OFFSET(0xF38FB30)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ADDEDROGUESCORE_OFFSET UNITYSDK_OFFSET(0xF38FB40)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ADDEDTALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF38FB50)
#define RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ADDEDTALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF38FB60)

namespace RPG::Client {
namespace offsets {
struct RogueMagicFinishRecordDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70534u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LineupAvatars_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ScepterInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MiracleInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AllLayerCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PassedRoomCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_AllRoomCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AddedTalentCoin_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_RogueCoinNum_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LeftExtraRoundCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_PassedLayerCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AddedRogueScore_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF38D540u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF38D5D0u;
    static constexpr ::std::uintptr_t kRva_get_LineupAvatars = 0xF38FA10u;
    static constexpr ::std::uintptr_t kRva_set_LineupAvatars = 0xF38FA20u;
    static constexpr ::std::uintptr_t kRva_get_ScepterInfo = 0xF38FA30u;
    static constexpr ::std::uintptr_t kRva_set_ScepterInfo = 0xF38FA40u;
    static constexpr ::std::uintptr_t kRva_get_MiracleInfo = 0xF38FA50u;
    static constexpr ::std::uintptr_t kRva_set_MiracleInfo = 0xF38FA60u;
    static constexpr ::std::uintptr_t kRva_get_RogueCoinNum = 0xF38FA70u;
    static constexpr ::std::uintptr_t kRva_set_RogueCoinNum = 0xF38FA80u;
    static constexpr ::std::uintptr_t kRva_get_LeftExtraRoundCount = 0xF38FA90u;
    static constexpr ::std::uintptr_t kRva_set_LeftExtraRoundCount = 0xF38FAA0u;
    static constexpr ::std::uintptr_t kRva_get_PassedLayerCount = 0xF38FAB0u;
    static constexpr ::std::uintptr_t kRva_set_PassedLayerCount = 0xF38FAC0u;
    static constexpr ::std::uintptr_t kRva_get_AllLayerCount = 0xF38FAD0u;
    static constexpr ::std::uintptr_t kRva_set_AllLayerCount = 0xF38FAE0u;
    static constexpr ::std::uintptr_t kRva_get_PassedRoomCount = 0xF38FAF0u;
    static constexpr ::std::uintptr_t kRva_set_PassedRoomCount = 0xF38FB00u;
    static constexpr ::std::uintptr_t kRva_get_AllRoomCount = 0xF38FB10u;
    static constexpr ::std::uintptr_t kRva_set_AllRoomCount = 0xF38FB20u;
    static constexpr ::std::uintptr_t kRva_get_AddedRogueScore = 0xF38FB30u;
    static constexpr ::std::uintptr_t kRva_set_AddedRogueScore = 0xF38FB40u;
    static constexpr ::std::uintptr_t kRva_get_AddedTalentCoin = 0xF38FB50u;
    static constexpr ::std::uintptr_t kRva_set_AddedTalentCoin = 0xF38FB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicFinishRecordDataItem_TypeDefinitionIndex = 70534u;
#pragma pack(push, 1)
class RogueMagicFinishRecordDataItem : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_LineupAvatars_k_u_BackingField; // 0x10
    ::RPG::Client::RogueMagicScepterInfo* m_ScepterInfo_k_u_BackingField; // 0x18
    ::RPG::Client::RogueMiracleInfo* m_MiracleInfo_k_u_BackingField; // 0x20
    ::System::UInt32 m_AllLayerCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_PassedRoomCount_k_u_BackingField; // 0x2C
    ::System::UInt32 m_AllRoomCount_k_u_BackingField; // 0x30
    ::System::UInt32 m_AddedTalentCoin_k_u_BackingField; // 0x34
    ::System::UInt32 m_RogueCoinNum_k_u_BackingField; // 0x38
    ::System::UInt32 m_LeftExtraRoundCount_k_u_BackingField; // 0x3C
    ::System::UInt32 m_PassedLayerCount_k_u_BackingField; // 0x40
    ::System::UInt32 m_AddedRogueScore_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF38D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::NJMOAGDJKFH*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF38D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::NJMOAGDJKFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJMOAGDJKFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LineupAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineupAvatars { static constexpr ::std::uintptr_t rva = 0xF38FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineupAvatars"; using Fn = Fn_get_LineupAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_LineupAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_LINEUPAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_LINEUPAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LineupAvatars = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_set_LineupAvatars { static constexpr ::std::uintptr_t rva = 0xF38FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineupAvatars"; using Fn = Fn_set_LineupAvatars; };
    ::System::Void set_LineupAvatars(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_LINEUPAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_LINEUPAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScepterInfo = ::RPG::Client::RogueMagicScepterInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterInfo { static constexpr ::std::uintptr_t rva = 0xF38FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScepterInfo"; using Fn = Fn_get_ScepterInfo; };
    ::RPG::Client::RogueMagicScepterInfo* get_ScepterInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_SCEPTERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_SCEPTERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScepterInfo = ::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterInfo*, const ::MethodInfo*);
    struct Hook_set_ScepterInfo { static constexpr ::std::uintptr_t rva = 0xF38FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScepterInfo"; using Fn = Fn_set_ScepterInfo; };
    ::System::Void set_ScepterInfo(::RPG::Client::RogueMagicScepterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_SCEPTERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_SCEPTERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleInfo = ::RPG::Client::RogueMiracleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleInfo { static constexpr ::std::uintptr_t rva = 0xF38FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleInfo"; using Fn = Fn_get_MiracleInfo; };
    ::RPG::Client::RogueMiracleInfo* get_MiracleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_MIRACLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMiracleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_MIRACLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiracleInfo = ::System::Void (*)(void*, ::RPG::Client::RogueMiracleInfo*, const ::MethodInfo*);
    struct Hook_set_MiracleInfo { static constexpr ::std::uintptr_t rva = 0xF38FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleInfo"; using Fn = Fn_set_MiracleInfo; };
    ::System::Void set_MiracleInfo(::RPG::Client::RogueMiracleInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_MIRACLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMiracleInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_MIRACLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueCoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueCoinNum { static constexpr ::std::uintptr_t rva = 0xF38FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueCoinNum"; using Fn = Fn_get_RogueCoinNum; };
    ::System::UInt32 get_RogueCoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ROGUECOINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ROGUECOINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueCoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueCoinNum { static constexpr ::std::uintptr_t rva = 0xF38FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueCoinNum"; using Fn = Fn_set_RogueCoinNum; };
    ::System::Void set_RogueCoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ROGUECOINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ROGUECOINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftExtraRoundCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftExtraRoundCount { static constexpr ::std::uintptr_t rva = 0xF38FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftExtraRoundCount"; using Fn = Fn_get_LeftExtraRoundCount; };
    ::System::UInt32 get_LeftExtraRoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_LEFTEXTRAROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_LEFTEXTRAROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftExtraRoundCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeftExtraRoundCount { static constexpr ::std::uintptr_t rva = 0xF38FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftExtraRoundCount"; using Fn = Fn_set_LeftExtraRoundCount; };
    ::System::Void set_LeftExtraRoundCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_LEFTEXTRAROUNDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_LEFTEXTRAROUNDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassedLayerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedLayerCount { static constexpr ::std::uintptr_t rva = 0xF38FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassedLayerCount"; using Fn = Fn_get_PassedLayerCount; };
    ::System::UInt32 get_PassedLayerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_PASSEDLAYERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_PASSEDLAYERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassedLayerCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PassedLayerCount { static constexpr ::std::uintptr_t rva = 0xF38FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassedLayerCount"; using Fn = Fn_set_PassedLayerCount; };
    ::System::Void set_PassedLayerCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_PASSEDLAYERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_PASSEDLAYERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllLayerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllLayerCount { static constexpr ::std::uintptr_t rva = 0xF38FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllLayerCount"; using Fn = Fn_get_AllLayerCount; };
    ::System::UInt32 get_AllLayerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ALLLAYERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ALLLAYERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllLayerCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AllLayerCount { static constexpr ::std::uintptr_t rva = 0xF38FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllLayerCount"; using Fn = Fn_set_AllLayerCount; };
    ::System::Void set_AllLayerCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ALLLAYERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ALLLAYERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassedRoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedRoomCount { static constexpr ::std::uintptr_t rva = 0xF38FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassedRoomCount"; using Fn = Fn_get_PassedRoomCount; };
    ::System::UInt32 get_PassedRoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_PASSEDROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_PASSEDROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassedRoomCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PassedRoomCount { static constexpr ::std::uintptr_t rva = 0xF38FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassedRoomCount"; using Fn = Fn_set_PassedRoomCount; };
    ::System::Void set_PassedRoomCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_PASSEDROOMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_PASSEDROOMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllRoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllRoomCount { static constexpr ::std::uintptr_t rva = 0xF38FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllRoomCount"; using Fn = Fn_get_AllRoomCount; };
    ::System::UInt32 get_AllRoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ALLROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ALLROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllRoomCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AllRoomCount { static constexpr ::std::uintptr_t rva = 0xF38FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllRoomCount"; using Fn = Fn_set_AllRoomCount; };
    ::System::Void set_AllRoomCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ALLROOMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ALLROOMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddedRogueScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddedRogueScore { static constexpr ::std::uintptr_t rva = 0xF38FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddedRogueScore"; using Fn = Fn_get_AddedRogueScore; };
    ::System::UInt32 get_AddedRogueScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ADDEDROGUESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ADDEDROGUESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddedRogueScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AddedRogueScore { static constexpr ::std::uintptr_t rva = 0xF38FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddedRogueScore"; using Fn = Fn_set_AddedRogueScore; };
    ::System::Void set_AddedRogueScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ADDEDROGUESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ADDEDROGUESCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddedTalentCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddedTalentCoin { static constexpr ::std::uintptr_t rva = 0xF38FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddedTalentCoin"; using Fn = Fn_get_AddedTalentCoin; };
    ::System::UInt32 get_AddedTalentCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ADDEDTALENTCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_GET_ADDEDTALENTCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddedTalentCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AddedTalentCoin { static constexpr ::std::uintptr_t rva = 0xF38FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddedTalentCoin"; using Fn = Fn_set_AddedTalentCoin; };
    ::System::Void set_AddedTalentCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ADDEDTALENTCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICFINISHRECORDDATAITEM_SET_ADDEDTALENTCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicFinishRecordDataItem) == 0x48, "RogueMagicFinishRecordDataItem size mismatch");
static_assert(offsetof(RogueMagicFinishRecordDataItem, m_LineupAvatars_k_u_BackingField) == 0x10, "RogueMagicFinishRecordDataItem.m_LineupAvatars_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicFinishRecordDataItem, m_ScepterInfo_k_u_BackingField) == 0x18, "RogueMagicFinishRecordDataItem.m_ScepterInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicFinishRecordDataItem, m_MiracleInfo_k_u_BackingField) == 0x20, "RogueMagicFinishRecordDataItem.m_MiracleInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicFinishRecordDataItem, m_AllLayerCount_k_u_BackingField) == 0x28, "RogueMagicFinishRecordDataItem.m_AllLayerCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicFinishRecordDataItem, m_PassedRoomCount_k_u_BackingField) == 0x2C, "RogueMagicFinishRecordDataItem.m_PassedRoomCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicFinishRecordDataItem, m_AllRoomCount_k_u_BackingField) == 0x30, "RogueMagicFinishRecordDataItem.m_AllRoomCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicFinishRecordDataItem, m_AddedTalentCoin_k_u_BackingField) == 0x34, "RogueMagicFinishRecordDataItem.m_AddedTalentCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicFinishRecordDataItem, m_RogueCoinNum_k_u_BackingField) == 0x38, "RogueMagicFinishRecordDataItem.m_RogueCoinNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicFinishRecordDataItem, m_LeftExtraRoundCount_k_u_BackingField) == 0x3C, "RogueMagicFinishRecordDataItem.m_LeftExtraRoundCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicFinishRecordDataItem, m_PassedLayerCount_k_u_BackingField) == 0x40, "RogueMagicFinishRecordDataItem.m_PassedLayerCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicFinishRecordDataItem, m_AddedRogueScore_k_u_BackingField) == 0x44, "RogueMagicFinishRecordDataItem.m_AddedRogueScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
