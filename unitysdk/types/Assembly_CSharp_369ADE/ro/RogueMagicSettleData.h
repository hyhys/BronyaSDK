#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3A4EB0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3A4F80)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF3A50F0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_CHECKISLAYERACTIVATED_OFFSET UNITYSDK_OFFSET(0xF3A6670)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_CHECKISOPTIONALLAYERPASSED_OFFSET UNITYSDK_OFFSET(0xF3A66D0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xF3A6A20)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xF3A6A30)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_DIFFCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF3A6A40)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_DIFFCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF3A6A50)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xF3A6A60)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xF3A6A70)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_LASTLAYERNUMTEXT_OFFSET UNITYSDK_OFFSET(0xF3A6A80)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_LASTLAYERNUMTEXT_OFFSET UNITYSDK_OFFSET(0xF3A6A90)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ISOPTIONALLAYERPASSED_OFFSET UNITYSDK_OFFSET(0xF3A6AA0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ISOPTIONALLAYERPASSED_OFFSET UNITYSDK_OFFSET(0xF3A6AB0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_PASSEDROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF3A6AC0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_PASSEDROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF3A6AD0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ALLROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF3A6AE0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ALLROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF3A6AF0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ISEXTRAROUNDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3A6B00)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ISEXTRAROUNDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3A6B10)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_LEFTEXTRAROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xF3A6B20)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_LEFTEXTRAROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xF3A6B30)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ADDEDROGUESCORE_OFFSET UNITYSDK_OFFSET(0xF3A6B40)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ADDEDROGUESCORE_OFFSET UNITYSDK_OFFSET(0xF3A6B50)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ADDEDTALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF3A6B60)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ADDEDTALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF3A6B70)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_LINEUPAVATARS_OFFSET UNITYSDK_OFFSET(0xF3A6B80)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_LINEUPAVATARS_OFFSET UNITYSDK_OFFSET(0xF3A6B90)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_SCEPTERINFO_OFFSET UNITYSDK_OFFSET(0xF3A6BA0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_SCEPTERINFO_OFFSET UNITYSDK_OFFSET(0xF3A6BB0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_MIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF3A6BC0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_MIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF3A6BD0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ROGUECOINNUM_OFFSET UNITYSDK_OFFSET(0xF3A6BE0)
#define RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ROGUECOINNUM_OFFSET UNITYSDK_OFFSET(0xF3A6BF0)

namespace RPG::Client {
namespace offsets {
struct RogueMagicSettleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70542u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScepterInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_FirstRewardItems = 0x18u;
    static constexpr ::std::size_t kField_m_LineupAvatars_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MiracleInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AddedTalentCoin_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsOptionalLayerPassed_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsExtraRoundAvailable_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x3Au;
    static constexpr ::std::size_t kField_m_PassedRoomCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_AddedRogueScore_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_LastLayerNumText_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_DiffCompLevel_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_RogueCoinNum_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_AllRoomCount_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_LeftExtraRoundCount_k_u_BackingField = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3A4EB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3A4F80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Create = 0xF3A50F0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsLayerActivated = 0xF3A6670u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsOptionalLayerPassed = 0xF3A66D0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xF3A6A20u;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xF3A6A30u;
    static constexpr ::std::uintptr_t kRva_get_DiffCompLevel = 0xF3A6A40u;
    static constexpr ::std::uintptr_t kRva_set_DiffCompLevel = 0xF3A6A50u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xF3A6A60u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xF3A6A70u;
    static constexpr ::std::uintptr_t kRva_get_LastLayerNumText = 0xF3A6A80u;
    static constexpr ::std::uintptr_t kRva_set_LastLayerNumText = 0xF3A6A90u;
    static constexpr ::std::uintptr_t kRva_get_IsOptionalLayerPassed = 0xF3A6AA0u;
    static constexpr ::std::uintptr_t kRva_set_IsOptionalLayerPassed = 0xF3A6AB0u;
    static constexpr ::std::uintptr_t kRva_get_PassedRoomCount = 0xF3A6AC0u;
    static constexpr ::std::uintptr_t kRva_set_PassedRoomCount = 0xF3A6AD0u;
    static constexpr ::std::uintptr_t kRva_get_AllRoomCount = 0xF3A6AE0u;
    static constexpr ::std::uintptr_t kRva_set_AllRoomCount = 0xF3A6AF0u;
    static constexpr ::std::uintptr_t kRva_get_IsExtraRoundAvailable = 0xF3A6B00u;
    static constexpr ::std::uintptr_t kRva_set_IsExtraRoundAvailable = 0xF3A6B10u;
    static constexpr ::std::uintptr_t kRva_get_LeftExtraRoundCount = 0xF3A6B20u;
    static constexpr ::std::uintptr_t kRva_set_LeftExtraRoundCount = 0xF3A6B30u;
    static constexpr ::std::uintptr_t kRva_get_AddedRogueScore = 0xF3A6B40u;
    static constexpr ::std::uintptr_t kRva_set_AddedRogueScore = 0xF3A6B50u;
    static constexpr ::std::uintptr_t kRva_get_AddedTalentCoin = 0xF3A6B60u;
    static constexpr ::std::uintptr_t kRva_set_AddedTalentCoin = 0xF3A6B70u;
    static constexpr ::std::uintptr_t kRva_get_LineupAvatars = 0xF3A6B80u;
    static constexpr ::std::uintptr_t kRva_set_LineupAvatars = 0xF3A6B90u;
    static constexpr ::std::uintptr_t kRva_get_ScepterInfo = 0xF3A6BA0u;
    static constexpr ::std::uintptr_t kRva_set_ScepterInfo = 0xF3A6BB0u;
    static constexpr ::std::uintptr_t kRva_get_MiracleInfo = 0xF3A6BC0u;
    static constexpr ::std::uintptr_t kRva_set_MiracleInfo = 0xF3A6BD0u;
    static constexpr ::std::uintptr_t kRva_get_RogueCoinNum = 0xF3A6BE0u;
    static constexpr ::std::uintptr_t kRva_set_RogueCoinNum = 0xF3A6BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicSettleData_TypeDefinitionIndex = 70542u;
#pragma pack(push, 1)
class RogueMagicSettleData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueMagicSettleData__u_u_c;
    ::RPG::Client::RogueMagicScepterInfo* m_ScepterInfo_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* FirstRewardItems; // 0x18
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_LineupAvatars_k_u_BackingField; // 0x20
    ::RPG::Client::RogueMiracleInfo* m_MiracleInfo_k_u_BackingField; // 0x28
    ::System::UInt32 m_AddedTalentCoin_k_u_BackingField; // 0x30
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x34
    ::System::Boolean m_IsOptionalLayerPassed_k_u_BackingField; // 0x38
    ::System::Boolean m_IsExtraRoundAvailable_k_u_BackingField; // 0x39
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::System::UInt32 m_PassedRoomCount_k_u_BackingField; // 0x3C
    ::System::UInt32 m_AddedRogueScore_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID m_LastLayerNumText_k_u_BackingField; // 0x48
    ::System::UInt32 m_DiffCompLevel_k_u_BackingField; // 0x58
    ::System::UInt32 m_RogueCoinNum_k_u_BackingField; // 0x5C
    ::System::UInt32 m_AllRoomCount_k_u_BackingField; // 0x60
    ::System::UInt32 m_LeftExtraRoundCount_k_u_BackingField; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3A4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3A4F80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Create = ::RPG::Client::RogueMagicSettleData* (*)(::FKFOIDMNDFG*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF3A50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueMagicSettleData* Create(::FKFOIDMNDFG* a1, ::Proto::ItemList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicSettleData* (*)(::FKFOIDMNDFG*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CheckIsLayerActivated = ::System::Boolean (*)(::GPEPGKCPBPB*, const ::MethodInfo*);
    struct Hook_m_CheckIsLayerActivated { static constexpr ::std::uintptr_t rva = 0xF3A6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsLayerActivated"; using Fn = Fn_m_CheckIsLayerActivated; };
    static ::System::Boolean m_CheckIsLayerActivated(::GPEPGKCPBPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_CHECKISLAYERACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GPEPGKCPBPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_CHECKISLAYERACTIVATED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckIsOptionalLayerPassed = ::System::Boolean (*)(::GPEPGKCPBPB*, const ::MethodInfo*);
    struct Hook_m_CheckIsOptionalLayerPassed { static constexpr ::std::uintptr_t rva = 0xF3A66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsOptionalLayerPassed"; using Fn = Fn_m_CheckIsOptionalLayerPassed; };
    static ::System::Boolean m_CheckIsOptionalLayerPassed(::GPEPGKCPBPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_CHECKISOPTIONALLAYERPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GPEPGKCPBPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_CHECKISOPTIONALLAYERPASSED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xF3A6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xF3A6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiffCompLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiffCompLevel { static constexpr ::std::uintptr_t rva = 0xF3A6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiffCompLevel"; using Fn = Fn_get_DiffCompLevel; };
    ::System::UInt32 get_DiffCompLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_DIFFCOMPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_DIFFCOMPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiffCompLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DiffCompLevel { static constexpr ::std::uintptr_t rva = 0xF3A6A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiffCompLevel"; using Fn = Fn_set_DiffCompLevel; };
    ::System::Void set_DiffCompLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_DIFFCOMPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_DIFFCOMPLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xF3A6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xF3A6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastLayerNumText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLayerNumText { static constexpr ::std::uintptr_t rva = 0xF3A6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLayerNumText"; using Fn = Fn_get_LastLayerNumText; };
    ::RPG::Client::TextID get_LastLayerNumText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_LASTLAYERNUMTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_LASTLAYERNUMTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastLayerNumText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_LastLayerNumText { static constexpr ::std::uintptr_t rva = 0xF3A6A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastLayerNumText"; using Fn = Fn_set_LastLayerNumText; };
    ::System::Void set_LastLayerNumText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_LASTLAYERNUMTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_LASTLAYERNUMTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOptionalLayerPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOptionalLayerPassed { static constexpr ::std::uintptr_t rva = 0xF3A6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOptionalLayerPassed"; using Fn = Fn_get_IsOptionalLayerPassed; };
    ::System::Boolean get_IsOptionalLayerPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ISOPTIONALLAYERPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ISOPTIONALLAYERPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOptionalLayerPassed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOptionalLayerPassed { static constexpr ::std::uintptr_t rva = 0xF3A6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOptionalLayerPassed"; using Fn = Fn_set_IsOptionalLayerPassed; };
    ::System::Void set_IsOptionalLayerPassed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ISOPTIONALLAYERPASSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ISOPTIONALLAYERPASSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassedRoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedRoomCount { static constexpr ::std::uintptr_t rva = 0xF3A6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassedRoomCount"; using Fn = Fn_get_PassedRoomCount; };
    ::System::UInt32 get_PassedRoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_PASSEDROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_PASSEDROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassedRoomCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PassedRoomCount { static constexpr ::std::uintptr_t rva = 0xF3A6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassedRoomCount"; using Fn = Fn_set_PassedRoomCount; };
    ::System::Void set_PassedRoomCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_PASSEDROOMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_PASSEDROOMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllRoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllRoomCount { static constexpr ::std::uintptr_t rva = 0xF3A6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllRoomCount"; using Fn = Fn_get_AllRoomCount; };
    ::System::UInt32 get_AllRoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ALLROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ALLROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllRoomCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AllRoomCount { static constexpr ::std::uintptr_t rva = 0xF3A6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllRoomCount"; using Fn = Fn_set_AllRoomCount; };
    ::System::Void set_AllRoomCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ALLROOMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ALLROOMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExtraRoundAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExtraRoundAvailable { static constexpr ::std::uintptr_t rva = 0xF3A6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExtraRoundAvailable"; using Fn = Fn_get_IsExtraRoundAvailable; };
    ::System::Boolean get_IsExtraRoundAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ISEXTRAROUNDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ISEXTRAROUNDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsExtraRoundAvailable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsExtraRoundAvailable { static constexpr ::std::uintptr_t rva = 0xF3A6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsExtraRoundAvailable"; using Fn = Fn_set_IsExtraRoundAvailable; };
    ::System::Void set_IsExtraRoundAvailable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ISEXTRAROUNDAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ISEXTRAROUNDAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftExtraRoundCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftExtraRoundCount { static constexpr ::std::uintptr_t rva = 0xF3A6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftExtraRoundCount"; using Fn = Fn_get_LeftExtraRoundCount; };
    ::System::UInt32 get_LeftExtraRoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_LEFTEXTRAROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_LEFTEXTRAROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftExtraRoundCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeftExtraRoundCount { static constexpr ::std::uintptr_t rva = 0xF3A6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftExtraRoundCount"; using Fn = Fn_set_LeftExtraRoundCount; };
    ::System::Void set_LeftExtraRoundCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_LEFTEXTRAROUNDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_LEFTEXTRAROUNDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddedRogueScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddedRogueScore { static constexpr ::std::uintptr_t rva = 0xF3A6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddedRogueScore"; using Fn = Fn_get_AddedRogueScore; };
    ::System::UInt32 get_AddedRogueScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ADDEDROGUESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ADDEDROGUESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddedRogueScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AddedRogueScore { static constexpr ::std::uintptr_t rva = 0xF3A6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddedRogueScore"; using Fn = Fn_set_AddedRogueScore; };
    ::System::Void set_AddedRogueScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ADDEDROGUESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ADDEDROGUESCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddedTalentCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddedTalentCoin { static constexpr ::std::uintptr_t rva = 0xF3A6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddedTalentCoin"; using Fn = Fn_get_AddedTalentCoin; };
    ::System::UInt32 get_AddedTalentCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ADDEDTALENTCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ADDEDTALENTCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddedTalentCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AddedTalentCoin { static constexpr ::std::uintptr_t rva = 0xF3A6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddedTalentCoin"; using Fn = Fn_set_AddedTalentCoin; };
    ::System::Void set_AddedTalentCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ADDEDTALENTCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ADDEDTALENTCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LineupAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineupAvatars { static constexpr ::std::uintptr_t rva = 0xF3A6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineupAvatars"; using Fn = Fn_get_LineupAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_LineupAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_LINEUPAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_LINEUPAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LineupAvatars = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_set_LineupAvatars { static constexpr ::std::uintptr_t rva = 0xF3A6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineupAvatars"; using Fn = Fn_set_LineupAvatars; };
    ::System::Void set_LineupAvatars(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_LINEUPAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_LINEUPAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScepterInfo = ::RPG::Client::RogueMagicScepterInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterInfo { static constexpr ::std::uintptr_t rva = 0xF3A6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScepterInfo"; using Fn = Fn_get_ScepterInfo; };
    ::RPG::Client::RogueMagicScepterInfo* get_ScepterInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_SCEPTERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_SCEPTERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScepterInfo = ::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterInfo*, const ::MethodInfo*);
    struct Hook_set_ScepterInfo { static constexpr ::std::uintptr_t rva = 0xF3A6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScepterInfo"; using Fn = Fn_set_ScepterInfo; };
    ::System::Void set_ScepterInfo(::RPG::Client::RogueMagicScepterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_SCEPTERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_SCEPTERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleInfo = ::RPG::Client::RogueMiracleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleInfo { static constexpr ::std::uintptr_t rva = 0xF3A6BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleInfo"; using Fn = Fn_get_MiracleInfo; };
    ::RPG::Client::RogueMiracleInfo* get_MiracleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_MIRACLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMiracleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_MIRACLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiracleInfo = ::System::Void (*)(void*, ::RPG::Client::RogueMiracleInfo*, const ::MethodInfo*);
    struct Hook_set_MiracleInfo { static constexpr ::std::uintptr_t rva = 0xF3A6BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleInfo"; using Fn = Fn_set_MiracleInfo; };
    ::System::Void set_MiracleInfo(::RPG::Client::RogueMiracleInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_MIRACLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMiracleInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_MIRACLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueCoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueCoinNum { static constexpr ::std::uintptr_t rva = 0xF3A6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueCoinNum"; using Fn = Fn_get_RogueCoinNum; };
    ::System::UInt32 get_RogueCoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ROGUECOINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_GET_ROGUECOINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueCoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueCoinNum { static constexpr ::std::uintptr_t rva = 0xF3A6BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueCoinNum"; using Fn = Fn_set_RogueCoinNum; };
    ::System::Void set_RogueCoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ROGUECOINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSETTLEDATA_SET_ROGUECOINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicSettleData) == 0x68, "RogueMagicSettleData size mismatch");
static_assert(offsetof(RogueMagicSettleData, m_ScepterInfo_k_u_BackingField) == 0x10, "RogueMagicSettleData.m_ScepterInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, FirstRewardItems) == 0x18, "RogueMagicSettleData.FirstRewardItems offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_LineupAvatars_k_u_BackingField) == 0x20, "RogueMagicSettleData.m_LineupAvatars_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_MiracleInfo_k_u_BackingField) == 0x28, "RogueMagicSettleData.m_MiracleInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_AddedTalentCoin_k_u_BackingField) == 0x30, "RogueMagicSettleData.m_AddedTalentCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_AreaID_k_u_BackingField) == 0x34, "RogueMagicSettleData.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_IsOptionalLayerPassed_k_u_BackingField) == 0x38, "RogueMagicSettleData.m_IsOptionalLayerPassed_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_IsExtraRoundAvailable_k_u_BackingField) == 0x39, "RogueMagicSettleData.m_IsExtraRoundAvailable_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_IsWin_k_u_BackingField) == 0x3A, "RogueMagicSettleData.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_PassedRoomCount_k_u_BackingField) == 0x3C, "RogueMagicSettleData.m_PassedRoomCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_AddedRogueScore_k_u_BackingField) == 0x40, "RogueMagicSettleData.m_AddedRogueScore_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_LastLayerNumText_k_u_BackingField) == 0x48, "RogueMagicSettleData.m_LastLayerNumText_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_DiffCompLevel_k_u_BackingField) == 0x58, "RogueMagicSettleData.m_DiffCompLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_RogueCoinNum_k_u_BackingField) == 0x5C, "RogueMagicSettleData.m_RogueCoinNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_AllRoomCount_k_u_BackingField) == 0x60, "RogueMagicSettleData.m_AllRoomCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicSettleData, m_LeftExtraRoundCount_k_u_BackingField) == 0x64, "RogueMagicSettleData.m_LeftExtraRoundCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
