#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatStageFirstType.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDF127D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_ID_OFFSET UNITYSDK_OFFSET(0xDF18900)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDF18910)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTID_OFFSET UNITYSDK_OFFSET(0xDF18950)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTID_OFFSET UNITYSDK_OFFSET(0xDF18960)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTDATA_OFFSET UNITYSDK_OFFSET(0xDF18970)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTDATA_OFFSET UNITYSDK_OFFSET(0xDF18980)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDF18990)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDF189A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTAVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xDF189B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTAVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xDF189C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTAIGROUPID_OFFSET UNITYSDK_OFFSET(0xDF189D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTAIGROUPID_OFFSET UNITYSDK_OFFSET(0xDF189E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_FIRSTTYPE_OFFSET UNITYSDK_OFFSET(0xDF189F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_FIRSTTYPE_OFFSET UNITYSDK_OFFSET(0xDF18A00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_RECOMMENDAVATARLIST_OFFSET UNITYSDK_OFFSET(0xDF18A10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_RECOMMENDAVATARLIST_OFFSET UNITYSDK_OFFSET(0xDF18A20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_BANNEDAVATARLIST_OFFSET UNITYSDK_OFFSET(0xDF18A30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_BANNEDAVATARLIST_OFFSET UNITYSDK_OFFSET(0xDF18A40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_RECOMMENDAVATARRARE_OFFSET UNITYSDK_OFFSET(0xDF18A50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_RECOMMENDAVATARRARE_OFFSET UNITYSDK_OFFSET(0xDF18A60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_BANDAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDF18A70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_BANDAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDF18A80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_TACTICSIDS_OFFSET UNITYSDK_OFFSET(0xDF18A90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_TACTICSIDS_OFFSET UNITYSDK_OFFSET(0xDF18AA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_UNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xDF18AB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_UNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xDF18AC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_UI3DLOGOIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDF18AD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_UI3DLOGOIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDF18AE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_GAMEGROUNDDECOIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDF18AF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_GAMEGROUNDDECOIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDF18B00)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2Stage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79744u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecommendAvatarList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OpponentData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UI3DLogoImagePath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OpponentAvatarIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GameGroundDecoImagePath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BannedAvatarList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TacticsIDs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_BandAvatarIDs_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_OpponentID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_UnlockSubMissionID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_OpponentAIGroupID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_FirstType_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_OpponentAvatarLevel_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_RecommendAvatarRare_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF127D0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDF18900u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xDF18910u;
    static constexpr int kSlot_get_StageID = 4;
    static constexpr ::std::uintptr_t kRva_get_OpponentID = 0xDF18950u;
    static constexpr ::std::uintptr_t kRva_set_OpponentID = 0xDF18960u;
    static constexpr ::std::uintptr_t kRva_get_OpponentData = 0xDF18970u;
    static constexpr ::std::uintptr_t kRva_set_OpponentData = 0xDF18980u;
    static constexpr ::std::uintptr_t kRva_get_OpponentAvatarIDs = 0xDF18990u;
    static constexpr ::std::uintptr_t kRva_set_OpponentAvatarIDs = 0xDF189A0u;
    static constexpr ::std::uintptr_t kRva_get_OpponentAvatarLevel = 0xDF189B0u;
    static constexpr ::std::uintptr_t kRva_set_OpponentAvatarLevel = 0xDF189C0u;
    static constexpr ::std::uintptr_t kRva_get_OpponentAIGroupID = 0xDF189D0u;
    static constexpr ::std::uintptr_t kRva_set_OpponentAIGroupID = 0xDF189E0u;
    static constexpr ::std::uintptr_t kRva_get_FirstType = 0xDF189F0u;
    static constexpr ::std::uintptr_t kRva_set_FirstType = 0xDF18A00u;
    static constexpr ::std::uintptr_t kRva_get_RecommendAvatarList = 0xDF18A10u;
    static constexpr int kSlot_get_RecommendAvatarList = 5;
    static constexpr ::std::uintptr_t kRva_set_RecommendAvatarList = 0xDF18A20u;
    static constexpr ::std::uintptr_t kRva_get_BannedAvatarList = 0xDF18A30u;
    static constexpr int kSlot_get_BannedAvatarList = 6;
    static constexpr ::std::uintptr_t kRva_set_BannedAvatarList = 0xDF18A40u;
    static constexpr ::std::uintptr_t kRva_get_RecommendAvatarRare = 0xDF18A50u;
    static constexpr ::std::uintptr_t kRva_set_RecommendAvatarRare = 0xDF18A60u;
    static constexpr ::std::uintptr_t kRva_get_BandAvatarIDs = 0xDF18A70u;
    static constexpr ::std::uintptr_t kRva_set_BandAvatarIDs = 0xDF18A80u;
    static constexpr ::std::uintptr_t kRva_get_TacticsIDs = 0xDF18A90u;
    static constexpr ::std::uintptr_t kRva_set_TacticsIDs = 0xDF18AA0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockSubMissionID = 0xDF18AB0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockSubMissionID = 0xDF18AC0u;
    static constexpr ::std::uintptr_t kRva_get_UI3DLogoImagePath = 0xDF18AD0u;
    static constexpr ::std::uintptr_t kRva_set_UI3DLogoImagePath = 0xDF18AE0u;
    static constexpr ::std::uintptr_t kRva_get_GameGroundDecoImagePath = 0xDF18AF0u;
    static constexpr ::std::uintptr_t kRva_set_GameGroundDecoImagePath = 0xDF18B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2Stage_TypeDefinitionIndex = 79744u;
#pragma pack(push, 1)
class DiceCombatV2Stage : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_RecommendAvatarList_k_u_BackingField; // 0x10
    ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* m_OpponentData_k_u_BackingField; // 0x18
    ::System::String* m_UI3DLogoImagePath_k_u_BackingField; // 0x20
    ::Il2CppObject* m_OpponentAvatarIDs_k_u_BackingField; // 0x28
    ::System::String* m_GameGroundDecoImagePath_k_u_BackingField; // 0x30
    ::Il2CppArray<::System::UInt32>* m_BannedAvatarList_k_u_BackingField; // 0x38
    ::Il2CppObject* m_TacticsIDs_k_u_BackingField; // 0x40
    ::Il2CppObject* m_BandAvatarIDs_k_u_BackingField; // 0x48
    ::System::UInt32 m_ID_k_u_BackingField; // 0x50
    ::System::UInt32 m_OpponentID_k_u_BackingField; // 0x54
    ::System::UInt32 m_UnlockSubMissionID_k_u_BackingField; // 0x58
    ::System::UInt32 m_OpponentAIGroupID_k_u_BackingField; // 0x5C
    ::RPG::GameCore::DiceCombatStageFirstType m_FirstType_k_u_BackingField; // 0x60
    ::System::UInt32 m_OpponentAvatarLevel_k_u_BackingField; // 0x64
    ::System::UInt32 m_RecommendAvatarRare_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF127D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDF18900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xDF18910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_StageID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_OpponentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentID { static constexpr ::std::uintptr_t rva = 0xDF18950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentID"; using Fn = Fn_get_OpponentID; };
    ::System::UInt32 get_OpponentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OpponentID { static constexpr ::std::uintptr_t rva = 0xDF18960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentID"; using Fn = Fn_set_OpponentID; };
    ::System::Void set_OpponentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentData = ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentData { static constexpr ::std::uintptr_t rva = 0xDF18970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentData"; using Fn = Fn_get_OpponentData; };
    ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* get_OpponentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2OpponentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentData = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2OpponentData*, const ::MethodInfo*);
    struct Hook_set_OpponentData { static constexpr ::std::uintptr_t rva = 0xDF18980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentData"; using Fn = Fn_set_OpponentData; };
    ::System::Void set_OpponentData(::RPG::Client::DiceCombat::DiceCombatV2OpponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2OpponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentAvatarIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDF18990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentAvatarIDs"; using Fn = Fn_get_OpponentAvatarIDs; };
    ::Il2CppObject* get_OpponentAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentAvatarIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OpponentAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDF189A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentAvatarIDs"; using Fn = Fn_set_OpponentAvatarIDs; };
    ::System::Void set_OpponentAvatarIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentAvatarLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentAvatarLevel { static constexpr ::std::uintptr_t rva = 0xDF189B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentAvatarLevel"; using Fn = Fn_get_OpponentAvatarLevel; };
    ::System::UInt32 get_OpponentAvatarLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTAVATARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTAVATARLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentAvatarLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OpponentAvatarLevel { static constexpr ::std::uintptr_t rva = 0xDF189C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentAvatarLevel"; using Fn = Fn_set_OpponentAvatarLevel; };
    ::System::Void set_OpponentAvatarLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTAVATARLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTAVATARLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentAIGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentAIGroupID { static constexpr ::std::uintptr_t rva = 0xDF189D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentAIGroupID"; using Fn = Fn_get_OpponentAIGroupID; };
    ::System::UInt32 get_OpponentAIGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTAIGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_OPPONENTAIGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentAIGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OpponentAIGroupID { static constexpr ::std::uintptr_t rva = 0xDF189E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentAIGroupID"; using Fn = Fn_set_OpponentAIGroupID; };
    ::System::Void set_OpponentAIGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTAIGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_OPPONENTAIGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstType = ::RPG::GameCore::DiceCombatStageFirstType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstType { static constexpr ::std::uintptr_t rva = 0xDF189F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstType"; using Fn = Fn_get_FirstType; };
    ::RPG::GameCore::DiceCombatStageFirstType get_FirstType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_FIRSTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatStageFirstType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_FIRSTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstType = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatStageFirstType, const ::MethodInfo*);
    struct Hook_set_FirstType { static constexpr ::std::uintptr_t rva = 0xDF18A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstType"; using Fn = Fn_set_FirstType; };
    ::System::Void set_FirstType(::RPG::GameCore::DiceCombatStageFirstType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_FIRSTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatStageFirstType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_FIRSTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendAvatarList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendAvatarList { static constexpr ::std::uintptr_t rva = 0xDF18A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RecommendAvatarList"; using Fn = Fn_get_RecommendAvatarList; };
    ::Il2CppArray<::System::UInt32>* get_RecommendAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_RECOMMENDAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_RECOMMENDAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_RecommendAvatarList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_RecommendAvatarList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RecommendAvatarList { static constexpr ::std::uintptr_t rva = 0xDF18A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendAvatarList"; using Fn = Fn_set_RecommendAvatarList; };
    ::System::Void set_RecommendAvatarList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_RECOMMENDAVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_RECOMMENDAVATARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BannedAvatarList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BannedAvatarList { static constexpr ::std::uintptr_t rva = 0xDF18A30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BannedAvatarList"; using Fn = Fn_get_BannedAvatarList; };
    ::Il2CppArray<::System::UInt32>* get_BannedAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_BANNEDAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_BANNEDAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_BannedAvatarList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_BannedAvatarList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_BannedAvatarList { static constexpr ::std::uintptr_t rva = 0xDF18A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BannedAvatarList"; using Fn = Fn_set_BannedAvatarList; };
    ::System::Void set_BannedAvatarList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_BANNEDAVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_BANNEDAVATARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendAvatarRare = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendAvatarRare { static constexpr ::std::uintptr_t rva = 0xDF18A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendAvatarRare"; using Fn = Fn_get_RecommendAvatarRare; };
    ::System::UInt32 get_RecommendAvatarRare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_RECOMMENDAVATARRARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_RECOMMENDAVATARRARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecommendAvatarRare = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecommendAvatarRare { static constexpr ::std::uintptr_t rva = 0xDF18A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendAvatarRare"; using Fn = Fn_set_RecommendAvatarRare; };
    ::System::Void set_RecommendAvatarRare(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_RECOMMENDAVATARRARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_RECOMMENDAVATARRARE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BandAvatarIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BandAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDF18A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BandAvatarIDs"; using Fn = Fn_get_BandAvatarIDs; };
    ::Il2CppObject* get_BandAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_BANDAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_BANDAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BandAvatarIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BandAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDF18A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BandAvatarIDs"; using Fn = Fn_set_BandAvatarIDs; };
    ::System::Void set_BandAvatarIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_BANDAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_BANDAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TacticsIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TacticsIDs { static constexpr ::std::uintptr_t rva = 0xDF18A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TacticsIDs"; using Fn = Fn_get_TacticsIDs; };
    ::Il2CppObject* get_TacticsIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_TACTICSIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_TACTICSIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TacticsIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TacticsIDs { static constexpr ::std::uintptr_t rva = 0xDF18AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TacticsIDs"; using Fn = Fn_set_TacticsIDs; };
    ::System::Void set_TacticsIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_TACTICSIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_TACTICSIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xDF18AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockSubMissionID"; using Fn = Fn_get_UnlockSubMissionID; };
    ::System::UInt32 get_UnlockSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_UNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_UNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockSubMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xDF18AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockSubMissionID"; using Fn = Fn_set_UnlockSubMissionID; };
    ::System::Void set_UnlockSubMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_UNLOCKSUBMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_UNLOCKSUBMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UI3DLogoImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DLogoImagePath { static constexpr ::std::uintptr_t rva = 0xDF18AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UI3DLogoImagePath"; using Fn = Fn_get_UI3DLogoImagePath; };
    ::System::String* get_UI3DLogoImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_UI3DLOGOIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_UI3DLOGOIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UI3DLogoImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UI3DLogoImagePath { static constexpr ::std::uintptr_t rva = 0xDF18AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UI3DLogoImagePath"; using Fn = Fn_set_UI3DLogoImagePath; };
    ::System::Void set_UI3DLogoImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_UI3DLOGOIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_UI3DLOGOIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameGroundDecoImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameGroundDecoImagePath { static constexpr ::std::uintptr_t rva = 0xDF18AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameGroundDecoImagePath"; using Fn = Fn_get_GameGroundDecoImagePath; };
    ::System::String* get_GameGroundDecoImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_GAMEGROUNDDECOIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_GET_GAMEGROUNDDECOIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameGroundDecoImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GameGroundDecoImagePath { static constexpr ::std::uintptr_t rva = 0xDF18B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameGroundDecoImagePath"; using Fn = Fn_set_GameGroundDecoImagePath; };
    ::System::Void set_GameGroundDecoImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_GAMEGROUNDDECOIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2STAGE_SET_GAMEGROUNDDECOIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2Stage) == 0x70, "DiceCombatV2Stage size mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_RecommendAvatarList_k_u_BackingField) == 0x10, "DiceCombatV2Stage.m_RecommendAvatarList_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_OpponentData_k_u_BackingField) == 0x18, "DiceCombatV2Stage.m_OpponentData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_UI3DLogoImagePath_k_u_BackingField) == 0x20, "DiceCombatV2Stage.m_UI3DLogoImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_OpponentAvatarIDs_k_u_BackingField) == 0x28, "DiceCombatV2Stage.m_OpponentAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_GameGroundDecoImagePath_k_u_BackingField) == 0x30, "DiceCombatV2Stage.m_GameGroundDecoImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_BannedAvatarList_k_u_BackingField) == 0x38, "DiceCombatV2Stage.m_BannedAvatarList_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_TacticsIDs_k_u_BackingField) == 0x40, "DiceCombatV2Stage.m_TacticsIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_BandAvatarIDs_k_u_BackingField) == 0x48, "DiceCombatV2Stage.m_BandAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_ID_k_u_BackingField) == 0x50, "DiceCombatV2Stage.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_OpponentID_k_u_BackingField) == 0x54, "DiceCombatV2Stage.m_OpponentID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_UnlockSubMissionID_k_u_BackingField) == 0x58, "DiceCombatV2Stage.m_UnlockSubMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_OpponentAIGroupID_k_u_BackingField) == 0x5C, "DiceCombatV2Stage.m_OpponentAIGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_FirstType_k_u_BackingField) == 0x60, "DiceCombatV2Stage.m_FirstType_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_OpponentAvatarLevel_k_u_BackingField) == 0x64, "DiceCombatV2Stage.m_OpponentAvatarLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Stage, m_RecommendAvatarRare_k_u_BackingField) == 0x68, "DiceCombatV2Stage.m_RecommendAvatarRare_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
