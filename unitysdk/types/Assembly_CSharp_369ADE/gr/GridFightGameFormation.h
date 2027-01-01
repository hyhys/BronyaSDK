#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xE4918B0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_CCTOR_OFFSET UNITYSDK_OFFSET(0xE497200)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_EXPIREDSUMMARY_OFFSET UNITYSDK_OFFSET(0xE48E860)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_INITSHARECODEPALETTE_OFFSET UNITYSDK_OFFSET(0xE48F0D0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ISPALETTEREADY_OFFSET UNITYSDK_OFFSET(0xE48F450)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETROLEPALETTEINDEX_OFFSET UNITYSDK_OFFSET(0xE48F4F0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETROLEIDFROMPALETTE_OFFSET UNITYSDK_OFFSET(0xE48F5C0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETEQUIPPALETTEINDEX_OFFSET UNITYSDK_OFFSET(0xE48F6F0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETEQUIPIDFROMPALETTE_OFFSET UNITYSDK_OFFSET(0xE48F7C0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xE48F8F0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xE48FD30)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_EXPORTSHARECODE_OFFSET UNITYSDK_OFFSET(0xE4902C0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTSHARECODE_OFFSET UNITYSDK_OFFSET(0xE490880)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETSHARECODETITLE_OFFSET UNITYSDK_OFFSET(0xE4916F0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_COMPRESS_OFFSET UNITYSDK_OFFSET(0xE4904C0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_DECOMPRESS_OFFSET UNITYSDK_OFFSET(0xE490D70)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_HASANYEQUIPTOTRACK_OFFSET UNITYSDK_OFFSET(0xE491B20)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_CLIPTEXTWITHUNICODELENGTH_OFFSET UNITYSDK_OFFSET(0xE491D20)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTREF_OFFSET UNITYSDK_OFFSET(0xE491ED0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_UPDATETOSERVER_OFFSET UNITYSDK_OFFSET(0xE493C80)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETCOPY_OFFSET UNITYSDK_OFFSET(0xE493E30)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xE491660)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE490840)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xE493DF0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xE492750)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_COREROLEIDS_OFFSET UNITYSDK_OFFSET(0xE494930)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_COREROLEIDS_OFFSET UNITYSDK_OFFSET(0xE492830)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTSPOTLIGHTRECOMMENDS_OFFSET UNITYSDK_OFFSET(0xE493900)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_COPYSPOTLIGHTIDS_OFFSET UNITYSDK_OFFSET(0xE4952C0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_ADDROLESTO_OFFSET UNITYSDK_OFFSET(0xE492F70)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_COPYROLESTO_OFFSET UNITYSDK_OFFSET(0xE494970)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_ISREFERENCED_OFFSET UNITYSDK_OFFSET(0xE4954D0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_CLEAR_OFFSET UNITYSDK_OFFSET(0xE491300)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETEDITOR_OFFSET UNITYSDK_OFFSET(0xE495CB0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETRECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE4961B0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETBASICRECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE496220)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_RECOMMENDBASICEQUIPS_OFFSET UNITYSDK_OFFSET(0xE496290)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_RECOMMENDEQUIPS_OFFSET UNITYSDK_OFFSET(0xE4964D0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xE496710)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xE496720)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_FINALROLES_OFFSET UNITYSDK_OFFSET(0xE496730)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_MIDROLES_OFFSET UNITYSDK_OFFSET(0xE496740)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_EARLYROLES_OFFSET UNITYSDK_OFFSET(0xE496750)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ORDEREDRECOMMENDBASICEQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE496760)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ORDEREDRECOMMENDEQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE496770)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xE496780)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_SEASONUID_OFFSET UNITYSDK_OFFSET(0xE496A80)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_SEASONUID_OFFSET UNITYSDK_OFFSET(0xE496A90)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_FROMREFID_OFFSET UNITYSDK_OFFSET(0xE496AA0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_FROMREFID_OFFSET UNITYSDK_OFFSET(0xE496AB0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_FROMREF_OFFSET UNITYSDK_OFFSET(0xE496AC0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_FINALTEAM_OFFSET UNITYSDK_OFFSET(0xE496B10)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_MIDTEAM_OFFSET UNITYSDK_OFFSET(0xE496BA0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_EARLYTEAM_OFFSET UNITYSDK_OFFSET(0xE496C30)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_MAINROLES_OFFSET UNITYSDK_OFFSET(0xE496CC0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_ISROLEMAIN_OFFSET UNITYSDK_OFFSET(0xE496EC0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETRECOMMENDEQUIPS_OFFSET UNITYSDK_OFFSET(0xE496F60)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETRECOMMENDSPOTLIGHTS_OFFSET UNITYSDK_OFFSET(0xE496FC0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ISAPPLIED_OFFSET UNITYSDK_OFFSET(0xE497100)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTREF_B_31_0_OFFSET UNITYSDK_OFFSET(0xE497360)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTREF_B_31_1_OFFSET UNITYSDK_OFFSET(0xE497690)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67403u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EarlyRoles_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MidRoles_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FromRefID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Description = 0x30u;
    static constexpr ::std::size_t kField_m_Title = 0x38u;
    static constexpr ::std::size_t kField_m_CoreRoleIDs = 0x40u;
    static constexpr ::std::size_t kField_m_OrderedRecommendEquipIDs_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_OrderedRecommendBasicEquipIDs_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_FinalRoles_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_SpotLightRecommends = 0x60u;
    static constexpr ::std::size_t kField_m_SeasonUID_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_SlotIndex_k_u_BackingField = 0x6Cu;
    static constexpr ::std::uint32_t kStatic_m_RoleIndexMap = 0x6710u;
    static constexpr ::std::uint32_t kStatic_s_FixedEquipPalette = 0x6718u;
    static constexpr ::std::uint32_t kStatic_m_EquipIndexMap = 0x6720u;
    static constexpr ::std::uint32_t kStatic_m_EquipPalette = 0x6728u;
    static constexpr ::std::uint32_t kStatic_m_ShareSerializerV3 = 0x6730u;
    static constexpr ::std::uint32_t kStatic_m_RolePalette = 0x6738u;
    static constexpr ::std::uint32_t kStatic_m_ShareSerializerV2 = 0x6740u;
    static constexpr ::std::uint32_t kStatic_m_ShareSerializerV1 = 0x6748u;
    static constexpr ::std::uint32_t kStatic_s_FixedRolePalette = 0x6750u;
    static constexpr ::std::uint32_t kStatic_UseV3ShareCode = 0x3920u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4918B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE497200u;
    static constexpr ::std::uintptr_t kRva_get_ExpiredSummary = 0xE48E860u;
    static constexpr ::std::uintptr_t kRva_InitShareCodePalette = 0xE48F0D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPaletteReady = 0xE48F450u;
    static constexpr ::std::uintptr_t kRva_GetRolePaletteIndex = 0xE48F4F0u;
    static constexpr ::std::uintptr_t kRva_GetRoleIDFromPalette = 0xE48F5C0u;
    static constexpr ::std::uintptr_t kRva_GetEquipPaletteIndex = 0xE48F6F0u;
    static constexpr ::std::uintptr_t kRva_GetEquipIDFromPalette = 0xE48F7C0u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0xE48F8F0u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0xE48FD30u;
    static constexpr ::std::uintptr_t kRva_ExportShareCode = 0xE4902C0u;
    static constexpr ::std::uintptr_t kRva_ImportShareCode = 0xE490880u;
    static constexpr ::std::uintptr_t kRva_GetShareCodeTitle = 0xE4916F0u;
    static constexpr ::std::uintptr_t kRva_m_Compress = 0xE4904C0u;
    static constexpr ::std::uintptr_t kRva_m_Decompress = 0xE490D70u;
    static constexpr ::std::uintptr_t kRva_HasAnyEquipToTrack = 0xE491B20u;
    static constexpr ::std::uintptr_t kRva_m_ClipTextWithUnicodeLength = 0xE491D20u;
    static constexpr ::std::uintptr_t kRva_ImportRef = 0xE491ED0u;
    static constexpr ::std::uintptr_t kRva_UpdateToServer = 0xE493C80u;
    static constexpr ::std::uintptr_t kRva_GetCopy = 0xE493E30u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xE491660u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE490840u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xE493DF0u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xE492750u;
    static constexpr ::std::uintptr_t kRva_get_CoreRoleIDs = 0xE494930u;
    static constexpr ::std::uintptr_t kRva_set_CoreRoleIDs = 0xE492830u;
    static constexpr ::std::uintptr_t kRva_m_ImportSpotLightRecommends = 0xE493900u;
    static constexpr ::std::uintptr_t kRva_m_CopySpotLightIDs = 0xE4952C0u;
    static constexpr ::std::uintptr_t kRva_m_AddRolesTo = 0xE492F70u;
    static constexpr ::std::uintptr_t kRva_m_CopyRolesTo = 0xE494970u;
    static constexpr ::std::uintptr_t kRva_IsReferenced = 0xE4954D0u;
    static constexpr ::std::uintptr_t kRva_m_Clear = 0xE491300u;
    static constexpr ::std::uintptr_t kRva_GetEditor = 0xE495CB0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendEquip = 0xE4961B0u;
    static constexpr ::std::uintptr_t kRva_GetBasicRecommendEquip = 0xE496220u;
    static constexpr ::std::uintptr_t kRva_get_RecommendBasicEquips = 0xE496290u;
    static constexpr ::std::uintptr_t kRva_get_RecommendEquips = 0xE4964D0u;
    static constexpr ::std::uintptr_t kRva_get_SlotIndex = 0xE496710u;
    static constexpr ::std::uintptr_t kRva_set_SlotIndex = 0xE496720u;
    static constexpr ::std::uintptr_t kRva_get_FinalRoles = 0xE496730u;
    static constexpr ::std::uintptr_t kRva_get_MidRoles = 0xE496740u;
    static constexpr ::std::uintptr_t kRva_get_EarlyRoles = 0xE496750u;
    static constexpr ::std::uintptr_t kRva_get_OrderedRecommendBasicEquipIDs = 0xE496760u;
    static constexpr ::std::uintptr_t kRva_get_OrderedRecommendEquipIDs = 0xE496770u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xE496780u;
    static constexpr ::std::uintptr_t kRva_get_SeasonUID = 0xE496A80u;
    static constexpr ::std::uintptr_t kRva_set_SeasonUID = 0xE496A90u;
    static constexpr ::std::uintptr_t kRva_get_FromRefID = 0xE496AA0u;
    static constexpr ::std::uintptr_t kRva_set_FromRefID = 0xE496AB0u;
    static constexpr ::std::uintptr_t kRva_get_FromRef = 0xE496AC0u;
    static constexpr ::std::uintptr_t kRva_get_FinalTeam = 0xE496B10u;
    static constexpr ::std::uintptr_t kRva_get_MidTeam = 0xE496BA0u;
    static constexpr ::std::uintptr_t kRva_get_EarlyTeam = 0xE496C30u;
    static constexpr ::std::uintptr_t kRva_get_MainRoles = 0xE496CC0u;
    static constexpr ::std::uintptr_t kRva_IsRoleMain = 0xE496EC0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendEquips = 0xE496F60u;
    static constexpr ::std::uintptr_t kRva_GetRecommendSpotLights = 0xE496FC0u;
    static constexpr ::std::uintptr_t kRva_get_IsApplied = 0xE497100u;
    static constexpr ::std::uintptr_t kRva_m_ImportRef_b_u_31_0 = 0xE497360u;
    static constexpr ::std::uintptr_t kRva_m_ImportRef_b_u_31_1 = 0xE497690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormation_TypeDefinitionIndex = 67403u;
#pragma pack(push, 1)
class GridFightGameFormation : public ::Sofa::Core::ObservableObject {
public:
    using u_u_c = ::RPG::Client::GridFightGameFormation__u_u_c;
    using u_u_c_u_DisplayClass101_0 = ::RPG::Client::GridFightGameFormation__u_u_c_u_DisplayClass101_0;
    using u_u_c_u_DisplayClass46_0 = ::RPG::Client::GridFightGameFormation__u_u_c_u_DisplayClass46_0;
    using u_u_c_u_DisplayClass50_0 = ::RPG::Client::GridFightGameFormation__u_u_c_u_DisplayClass50_0;
    ::BLOHPFEHNPK* m_EarlyRoles_k_u_BackingField; // 0x18
    ::BLOHPFEHNPK* m_MidRoles_k_u_BackingField; // 0x20
    ::System::String* m_FromRefID_k_u_BackingField; // 0x28
    ::System::String* m_Description; // 0x30
    ::System::String* m_Title; // 0x38
    ::Il2CppArray<::System::UInt32>* m_CoreRoleIDs; // 0x40
    ::Il2CppObject* m_OrderedRecommendEquipIDs_k_u_BackingField; // 0x48
    ::Il2CppObject* m_OrderedRecommendBasicEquipIDs_k_u_BackingField; // 0x50
    ::BLOHPFEHNPK* m_FinalRoles_k_u_BackingField; // 0x58
    ::Il2CppList<::RPG::Client::GridFightSpotLightRecommend*>* SpotLightRecommends; // 0x60
    ::System::UInt32 m_SeasonUID_k_u_BackingField; // 0x68
    ::System::UInt32 m_SlotIndex_k_u_BackingField; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::Int32>** StaticGet_m_RoleIndexMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation_TypeDefinitionIndex, 0x6710u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_s_FixedEquipPalette() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation_TypeDefinitionIndex, 0x6718u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::Int32>** StaticGet_m_EquipIndexMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation_TypeDefinitionIndex, 0x6720u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_m_EquipPalette() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation_TypeDefinitionIndex, 0x6728u));
    }
    [[nodiscard]] static ::MFCDDOCOGOB** StaticGet_m_ShareSerializerV3() noexcept {
        return reinterpret_cast<::MFCDDOCOGOB**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation_TypeDefinitionIndex, 0x6730u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_m_RolePalette() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation_TypeDefinitionIndex, 0x6738u));
    }
    [[nodiscard]] static ::MFCDDOCOGOB** StaticGet_m_ShareSerializerV2() noexcept {
        return reinterpret_cast<::MFCDDOCOGOB**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation_TypeDefinitionIndex, 0x6740u));
    }
    [[nodiscard]] static ::MFCDDOCOGOB** StaticGet_m_ShareSerializerV1() noexcept {
        return reinterpret_cast<::MFCDDOCOGOB**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation_TypeDefinitionIndex, 0x6748u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_s_FixedRolePalette() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation_TypeDefinitionIndex, 0x6750u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_UseV3ShareCode() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameFormation_TypeDefinitionIndex, 0x3920u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4918B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE497200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ExpiredSummary = ::RPG::Client::GridFightGameRefExpiredSummary* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpiredSummary { static constexpr ::std::uintptr_t rva = 0xE48E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpiredSummary"; using Fn = Fn_get_ExpiredSummary; };
    ::RPG::Client::GridFightGameRefExpiredSummary* get_ExpiredSummary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_EXPIREDSUMMARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameRefExpiredSummary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_EXPIREDSUMMARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitShareCodePalette = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitShareCodePalette { static constexpr ::std::uintptr_t rva = 0xE48F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitShareCodePalette"; using Fn = Fn_InitShareCodePalette; };
    static ::System::Void InitShareCodePalette(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_INITSHARECODEPALETTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_INITSHARECODEPALETTE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsPaletteReady = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsPaletteReady { static constexpr ::std::uintptr_t rva = 0xE48F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPaletteReady"; using Fn = Fn_get_IsPaletteReady; };
    static ::System::Boolean get_IsPaletteReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ISPALETTEREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ISPALETTEREADY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRolePaletteIndex = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRolePaletteIndex { static constexpr ::std::uintptr_t rva = 0xE48F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRolePaletteIndex"; using Fn = Fn_GetRolePaletteIndex; };
    static ::System::Int32 GetRolePaletteIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETROLEPALETTEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETROLEPALETTEINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRoleIDFromPalette = ::System::UInt32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetRoleIDFromPalette { static constexpr ::std::uintptr_t rva = 0xE48F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleIDFromPalette"; using Fn = Fn_GetRoleIDFromPalette; };
    static ::System::UInt32 GetRoleIDFromPalette(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETROLEIDFROMPALETTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETROLEIDFROMPALETTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEquipPaletteIndex = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipPaletteIndex { static constexpr ::std::uintptr_t rva = 0xE48F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipPaletteIndex"; using Fn = Fn_GetEquipPaletteIndex; };
    static ::System::Int32 GetEquipPaletteIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETEQUIPPALETTEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETEQUIPPALETTEINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEquipIDFromPalette = ::System::UInt32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetEquipIDFromPalette { static constexpr ::std::uintptr_t rva = 0xE48F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipIDFromPalette"; using Fn = Fn_GetEquipIDFromPalette; };
    static ::System::UInt32 GetEquipIDFromPalette(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETEQUIPIDFROMPALETTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETEQUIPIDFROMPALETTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Serialize = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0xE48F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::Il2CppArray<::System::Byte>* Serialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SERIALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deserialize = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0xE48FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::System::Void Deserialize(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_DESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_DESERIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExportShareCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ExportShareCode { static constexpr ::std::uintptr_t rva = 0xE4902C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportShareCode"; using Fn = Fn_ExportShareCode; };
    ::System::String* ExportShareCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_EXPORTSHARECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_EXPORTSHARECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ImportShareCode = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ImportShareCode { static constexpr ::std::uintptr_t rva = 0xE490880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportShareCode"; using Fn = Fn_ImportShareCode; };
    ::System::Boolean ImportShareCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTSHARECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTSHARECODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShareCodeTitle = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetShareCodeTitle { static constexpr ::std::uintptr_t rva = 0xE4916F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShareCodeTitle"; using Fn = Fn_GetShareCodeTitle; };
    static ::System::String* GetShareCodeTitle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETSHARECODETITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETSHARECODETITLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Compress = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_m_Compress { static constexpr ::std::uintptr_t rva = 0xE4904C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Compress"; using Fn = Fn_m_Compress; };
    static ::Il2CppArray<::System::Byte>* m_Compress(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_COMPRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_COMPRESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Decompress = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_m_Decompress { static constexpr ::std::uintptr_t rva = 0xE490D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Decompress"; using Fn = Fn_m_Decompress; };
    static ::Il2CppArray<::System::Byte>* m_Decompress(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_DECOMPRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_DECOMPRESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasAnyEquipToTrack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyEquipToTrack { static constexpr ::std::uintptr_t rva = 0xE491B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyEquipToTrack"; using Fn = Fn_HasAnyEquipToTrack; };
    ::System::Boolean HasAnyEquipToTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_HASANYEQUIPTOTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_HASANYEQUIPTOTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClipTextWithUnicodeLength = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ClipTextWithUnicodeLength { static constexpr ::std::uintptr_t rva = 0xE491D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClipTextWithUnicodeLength"; using Fn = Fn_m_ClipTextWithUnicodeLength; };
    ::System::String* m_ClipTextWithUnicodeLength(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_CLIPTEXTWITHUNICODELENGTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_CLIPTEXTWITHUNICODELENGTH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ImportRef = ::System::Void (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_ImportRef { static constexpr ::std::uintptr_t rva = 0xE491ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportRef"; using Fn = Fn_ImportRef; };
    ::System::Void ImportRef(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateToServer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateToServer { static constexpr ::std::uintptr_t rva = 0xE493C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateToServer"; using Fn = Fn_UpdateToServer; };
    ::System::Void UpdateToServer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_UPDATETOSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_UPDATETOSERVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCopy = ::RPG::Client::GridFightGameFormation* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCopy { static constexpr ::std::uintptr_t rva = 0xE493E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCopy"; using Fn = Fn_GetCopy; };
    ::RPG::Client::GridFightGameFormation* GetCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameFormation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xE491660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE490840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xE493DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xE492750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoreRoleIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoreRoleIDs { static constexpr ::std::uintptr_t rva = 0xE494930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoreRoleIDs"; using Fn = Fn_get_CoreRoleIDs; };
    ::Il2CppArray<::System::UInt32>* get_CoreRoleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_COREROLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_COREROLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoreRoleIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CoreRoleIDs { static constexpr ::std::uintptr_t rva = 0xE492830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoreRoleIDs"; using Fn = Fn_set_CoreRoleIDs; };
    ::System::Void set_CoreRoleIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_COREROLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_COREROLEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ImportSpotLightRecommends = ::System::Void (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_m_ImportSpotLightRecommends { static constexpr ::std::uintptr_t rva = 0xE493900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ImportSpotLightRecommends"; using Fn = Fn_m_ImportSpotLightRecommends; };
    ::System::Void m_ImportSpotLightRecommends(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTSPOTLIGHTRECOMMENDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTSPOTLIGHTRECOMMENDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CopySpotLightIDs = ::System::Void (*)(::Il2CppList<::System::UInt32>*, ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CopySpotLightIDs { static constexpr ::std::uintptr_t rva = 0xE4952C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CopySpotLightIDs"; using Fn = Fn_m_CopySpotLightIDs; };
    static ::System::Void m_CopySpotLightIDs(::Il2CppList<::System::UInt32>* a1, ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_COPYSPOTLIGHTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::UInt32>*, ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_COPYSPOTLIGHTIDS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddRolesTo = ::System::Void (*)(void*, ::Il2CppObject*, ::BLOHPFEHNPK*, const ::MethodInfo*);
    struct Hook_m_AddRolesTo { static constexpr ::std::uintptr_t rva = 0xE492F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddRolesTo"; using Fn = Fn_m_AddRolesTo; };
    ::System::Void m_AddRolesTo(::Il2CppObject* a1, ::BLOHPFEHNPK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_ADDROLESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::BLOHPFEHNPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_ADDROLESTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CopyRolesTo = ::System::Void (*)(void*, ::Il2CppObject*, ::BLOHPFEHNPK*, const ::MethodInfo*);
    struct Hook_m_CopyRolesTo { static constexpr ::std::uintptr_t rva = 0xE494970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CopyRolesTo"; using Fn = Fn_m_CopyRolesTo; };
    ::System::Void m_CopyRolesTo(::Il2CppObject* a1, ::BLOHPFEHNPK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_COPYROLESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::BLOHPFEHNPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_COPYROLESTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsReferenced = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsReferenced { static constexpr ::std::uintptr_t rva = 0xE4954D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReferenced"; using Fn = Fn_IsReferenced; };
    ::System::Boolean IsReferenced(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_ISREFERENCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_ISREFERENCED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clear { static constexpr ::std::uintptr_t rva = 0xE491300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Clear"; using Fn = Fn_m_Clear; };
    ::System::Void m_Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEditor = ::RPG::Client::GridFightGameFormationEditor* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEditor { static constexpr ::std::uintptr_t rva = 0xE495CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEditor"; using Fn = Fn_GetEditor; };
    ::RPG::Client::GridFightGameFormationEditor* GetEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETEDITOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameFormationEditor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommendEquip = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE4961B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendEquip"; using Fn = Fn_GetRecommendEquip; };
    ::RPG::Client::GridFightEquipItemData* GetRecommendEquip(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETRECOMMENDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETRECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBasicRecommendEquip = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBasicRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE496220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBasicRecommendEquip"; using Fn = Fn_GetBasicRecommendEquip; };
    ::RPG::Client::GridFightEquipItemData* GetBasicRecommendEquip(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETBASICRECOMMENDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETBASICRECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendBasicEquips = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendBasicEquips { static constexpr ::std::uintptr_t rva = 0xE496290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendBasicEquips"; using Fn = Fn_get_RecommendBasicEquips; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_RecommendBasicEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_RECOMMENDBASICEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_RECOMMENDBASICEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendEquips = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendEquips { static constexpr ::std::uintptr_t rva = 0xE4964D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendEquips"; using Fn = Fn_get_RecommendEquips; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_RecommendEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_RECOMMENDEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_RECOMMENDEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotIndex { static constexpr ::std::uintptr_t rva = 0xE496710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotIndex"; using Fn = Fn_get_SlotIndex; };
    ::System::UInt32 get_SlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_SLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_SLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotIndex { static constexpr ::std::uintptr_t rva = 0xE496720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotIndex"; using Fn = Fn_set_SlotIndex; };
    ::System::Void set_SlotIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_SLOTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_SLOTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalRoles = ::BLOHPFEHNPK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalRoles { static constexpr ::std::uintptr_t rva = 0xE496730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalRoles"; using Fn = Fn_get_FinalRoles; };
    ::BLOHPFEHNPK* get_FinalRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_FINALROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLOHPFEHNPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_FINALROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MidRoles = ::BLOHPFEHNPK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MidRoles { static constexpr ::std::uintptr_t rva = 0xE496740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MidRoles"; using Fn = Fn_get_MidRoles; };
    ::BLOHPFEHNPK* get_MidRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_MIDROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLOHPFEHNPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_MIDROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EarlyRoles = ::BLOHPFEHNPK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EarlyRoles { static constexpr ::std::uintptr_t rva = 0xE496750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EarlyRoles"; using Fn = Fn_get_EarlyRoles; };
    ::BLOHPFEHNPK* get_EarlyRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_EARLYROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLOHPFEHNPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_EARLYROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderedRecommendBasicEquipIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderedRecommendBasicEquipIDs { static constexpr ::std::uintptr_t rva = 0xE496760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderedRecommendBasicEquipIDs"; using Fn = Fn_get_OrderedRecommendBasicEquipIDs; };
    ::Il2CppObject* get_OrderedRecommendBasicEquipIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ORDEREDRECOMMENDBASICEQUIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ORDEREDRECOMMENDBASICEQUIPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderedRecommendEquipIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderedRecommendEquipIDs { static constexpr ::std::uintptr_t rva = 0xE496770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderedRecommendEquipIDs"; using Fn = Fn_get_OrderedRecommendEquipIDs; };
    ::Il2CppObject* get_OrderedRecommendEquipIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ORDEREDRECOMMENDEQUIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ORDEREDRECOMMENDEQUIPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xE496780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeasonUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonUID { static constexpr ::std::uintptr_t rva = 0xE496A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonUID"; using Fn = Fn_get_SeasonUID; };
    ::System::UInt32 get_SeasonUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_SEASONUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_SEASONUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SeasonUID { static constexpr ::std::uintptr_t rva = 0xE496A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonUID"; using Fn = Fn_set_SeasonUID; };
    ::System::Void set_SeasonUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_SEASONUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_SEASONUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FromRefID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromRefID { static constexpr ::std::uintptr_t rva = 0xE496AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromRefID"; using Fn = Fn_get_FromRefID; };
    ::System::String* get_FromRefID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_FROMREFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_FROMREFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FromRefID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FromRefID { static constexpr ::std::uintptr_t rva = 0xE496AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FromRefID"; using Fn = Fn_set_FromRefID; };
    ::System::Void set_FromRefID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_FROMREFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_SET_FROMREFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FromRef = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromRef { static constexpr ::std::uintptr_t rva = 0xE496AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromRef"; using Fn = Fn_get_FromRef; };
    ::System::Boolean get_FromRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_FROMREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_FROMREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalTeam = ::RPG::Client::GridFightFormationTeam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalTeam { static constexpr ::std::uintptr_t rva = 0xE496B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalTeam"; using Fn = Fn_get_FinalTeam; };
    ::RPG::Client::GridFightFormationTeam* get_FinalTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_FINALTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightFormationTeam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_FINALTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MidTeam = ::RPG::Client::GridFightFormationTeam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MidTeam { static constexpr ::std::uintptr_t rva = 0xE496BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MidTeam"; using Fn = Fn_get_MidTeam; };
    ::RPG::Client::GridFightFormationTeam* get_MidTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_MIDTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightFormationTeam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_MIDTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EarlyTeam = ::RPG::Client::GridFightFormationTeam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EarlyTeam { static constexpr ::std::uintptr_t rva = 0xE496C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EarlyTeam"; using Fn = Fn_get_EarlyTeam; };
    ::RPG::Client::GridFightFormationTeam* get_EarlyTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_EARLYTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightFormationTeam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_EARLYTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainRoles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainRoles { static constexpr ::std::uintptr_t rva = 0xE496CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainRoles"; using Fn = Fn_get_MainRoles; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* get_MainRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_MAINROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_MAINROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRoleMain = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRoleMain { static constexpr ::std::uintptr_t rva = 0xE496EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRoleMain"; using Fn = Fn_IsRoleMain; };
    ::System::Boolean IsRoleMain(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_ISROLEMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_ISROLEMAIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendEquips = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecommendEquips { static constexpr ::std::uintptr_t rva = 0xE496F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendEquips"; using Fn = Fn_GetRecommendEquips; };
    ::Il2CppList<::System::UInt32>* GetRecommendEquips(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETRECOMMENDEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETRECOMMENDEQUIPS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendSpotLights = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecommendSpotLights { static constexpr ::std::uintptr_t rva = 0xE496FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendSpotLights"; using Fn = Fn_GetRecommendSpotLights; };
    ::Il2CppList<::System::UInt32>* GetRecommendSpotLights(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETRECOMMENDSPOTLIGHTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GETRECOMMENDSPOTLIGHTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsApplied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsApplied { static constexpr ::std::uintptr_t rva = 0xE497100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsApplied"; using Fn = Fn_get_IsApplied; };
    ::System::Boolean get_IsApplied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ISAPPLIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_GET_ISAPPLIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ImportRef_b_u_31_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ImportRef_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xE497360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ImportRef>b__31_0"; using Fn = Fn_m_ImportRef_b_u_31_0; };
    ::System::Void m_ImportRef_b_u_31_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTREF_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTREF_B_31_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ImportRef_b_u_31_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ImportRef_b_u_31_1 { static constexpr ::std::uintptr_t rva = 0xE497690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ImportRef>b__31_1"; using Fn = Fn_m_ImportRef_b_u_31_1; };
    ::System::Void m_ImportRef_b_u_31_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTREF_B_31_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATION_IMPORTREF_B_31_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormation) == 0x70, "GridFightGameFormation size mismatch");
static_assert(offsetof(GridFightGameFormation, m_EarlyRoles_k_u_BackingField) == 0x18, "GridFightGameFormation.m_EarlyRoles_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameFormation, m_MidRoles_k_u_BackingField) == 0x20, "GridFightGameFormation.m_MidRoles_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameFormation, m_FromRefID_k_u_BackingField) == 0x28, "GridFightGameFormation.m_FromRefID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameFormation, m_Description) == 0x30, "GridFightGameFormation.m_Description offset mismatch");
static_assert(offsetof(GridFightGameFormation, m_Title) == 0x38, "GridFightGameFormation.m_Title offset mismatch");
static_assert(offsetof(GridFightGameFormation, m_CoreRoleIDs) == 0x40, "GridFightGameFormation.m_CoreRoleIDs offset mismatch");
static_assert(offsetof(GridFightGameFormation, m_OrderedRecommendEquipIDs_k_u_BackingField) == 0x48, "GridFightGameFormation.m_OrderedRecommendEquipIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameFormation, m_OrderedRecommendBasicEquipIDs_k_u_BackingField) == 0x50, "GridFightGameFormation.m_OrderedRecommendBasicEquipIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameFormation, m_FinalRoles_k_u_BackingField) == 0x58, "GridFightGameFormation.m_FinalRoles_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameFormation, SpotLightRecommends) == 0x60, "GridFightGameFormation.SpotLightRecommends offset mismatch");
static_assert(offsetof(GridFightGameFormation, m_SeasonUID_k_u_BackingField) == 0x68, "GridFightGameFormation.m_SeasonUID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameFormation, m_SlotIndex_k_u_BackingField) == 0x6C, "GridFightGameFormation.m_SlotIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
