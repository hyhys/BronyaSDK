#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/MongoObjectId.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4B6540)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE4B6580)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GET_FORMATIONCOUNT_B_29_0_OFFSET UNITYSDK_OFFSET(0xE4B6590)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GET_FIRSTEMPTYFORMATION_B_31_0_OFFSET UNITYSDK_OFFSET(0xE4B65B0)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GET_FAVOURSORTEDREFS_B_34_0_OFFSET UNITYSDK_OFFSET(0xE4B65D0)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_SYNC_B_66_0_OFFSET UNITYSDK_OFFSET(0xE4B6800)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_READNECESSARYDATA_B_69_0_OFFSET UNITYSDK_OFFSET(0xE4B6820)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_REPORTAPPLIEDGAMEREF_B_87_0_OFFSET UNITYSDK_OFFSET(0xE4B68D0)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_SYNCAPPLIEDSPOTLIGHTGUIDETRACKS_B_90_0_OFFSET UNITYSDK_OFFSET(0xE4B68E0)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GETALLRECOMMENDDATA_B_92_0_OFFSET UNITYSDK_OFFSET(0xE4B6940)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GETALLRECOMMENDDATA_B_92_1_OFFSET UNITYSDK_OFFSET(0xE4B6A20)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GETALLPORTALRECOMMENDDATA_B_93_0_OFFSET UNITYSDK_OFFSET(0xE4B6A60)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GETALLPORTALRECOMMENDDATA_B_93_1_OFFSET UNITYSDK_OFFSET(0xE4B6B40)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRef__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67430u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_92_0 = 0x85F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_93_1 = 0x85F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_93_0 = 0x8600u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_0 = 0x8608u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_87_0 = 0x8610u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x8618u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_92_1 = 0x8620u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_66_0 = 0x8628u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x8630u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x8638u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_69_0 = 0x8640u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_90_0 = 0x8648u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE4B6540u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4B6580u;
    static constexpr ::std::uintptr_t kRva__get_FormationCount_b_u_29_0 = 0xE4B6590u;
    static constexpr ::std::uintptr_t kRva__get_FirstEmptyFormation_b_u_31_0 = 0xE4B65B0u;
    static constexpr ::std::uintptr_t kRva__get_FavourSortedRefs_b_u_34_0 = 0xE4B65D0u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_66_0 = 0xE4B6800u;
    static constexpr ::std::uintptr_t kRva_u_u_ReadNecessaryData_b_u_69_0 = 0xE4B6820u;
    static constexpr ::std::uintptr_t kRva_m_ReportAppliedGameRef_b_u_87_0 = 0xE4B68D0u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncAppliedSpotLightGuideTracks_b_u_90_0 = 0xE4B68E0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetAllRecommendData_b_u_92_0 = 0xE4B6940u;
    static constexpr ::std::uintptr_t kRva_u_u_GetAllRecommendData_b_u_92_1 = 0xE4B6A20u;
    static constexpr ::std::uintptr_t kRva_u_u_GetAllPortalRecommendData_b_u_93_0 = 0xE4B6A60u;
    static constexpr ::std::uintptr_t kRva_u_u_GetAllPortalRecommendData_b_u_93_1 = 0xE4B6B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRef__u_u_c_TypeDefinitionIndex = 67430u;
#pragma pack(push, 1)
class GridFightGameRef__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_92_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRef__u_u_c_TypeDefinitionIndex, 0x85F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_93_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRef__u_u_c_TypeDefinitionIndex, 0x85F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_93_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRef__u_u_c_TypeDefinitionIndex, 0x8600u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRef__u_u_c_TypeDefinitionIndex, 0x8608u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_87_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRef__u_u_c_TypeDefinitionIndex, 0x8610u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRef__u_u_c_TypeDefinitionIndex, 0x8618u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_92_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRef__u_u_c_TypeDefinitionIndex, 0x8620u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_66_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRef__u_u_c_TypeDefinitionIndex, 0x8628u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightGameRef__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGameRef__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRef__u_u_c_TypeDefinitionIndex, 0x8630u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRef__u_u_c_TypeDefinitionIndex, 0x8638u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_69_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRef__u_u_c_TypeDefinitionIndex, 0x8640u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_90_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRef__u_u_c_TypeDefinitionIndex, 0x8648u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE4B6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4B6580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_FormationCount_b_u_29_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*);
    struct Hook__get_FormationCount_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xE4B6590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_FormationCount>b__29_0"; using Fn = Fn__get_FormationCount_b_u_29_0; };
    ::System::Boolean _get_FormationCount_b_u_29_0(::RPG::Client::GridFightGameFormation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GET_FORMATIONCOUNT_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GET_FORMATIONCOUNT_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_FirstEmptyFormation_b_u_31_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*);
    struct Hook__get_FirstEmptyFormation_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xE4B65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_FirstEmptyFormation>b__31_0"; using Fn = Fn__get_FirstEmptyFormation_b_u_31_0; };
    ::System::Boolean _get_FirstEmptyFormation_b_u_31_0(::RPG::Client::GridFightGameFormation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GET_FIRSTEMPTYFORMATION_B_31_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GET_FIRSTEMPTYFORMATION_B_31_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_FavourSortedRefs_b_u_34_0 = ::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook__get_FavourSortedRefs_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xE4B65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_FavourSortedRefs>b__34_0"; using Fn = Fn__get_FavourSortedRefs_b_u_34_0; };
    ::System::Int32 _get_FavourSortedRefs_b_u_34_0(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GET_FAVOURSORTEDREFS_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GET_FAVOURSORTEDREFS_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Sync_b_u_66_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0xE4B6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__66_0"; using Fn = Fn_m_Sync_b_u_66_0; };
    ::System::Boolean m_Sync_b_u_66_0(::RPG::Client::GridFightGameFormation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_SYNC_B_66_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_SYNC_B_66_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ReadNecessaryData_b_u_69_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_u_u_ReadNecessaryData_b_u_69_0 { static constexpr ::std::uintptr_t rva = 0xE4B6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReadNecessaryData>b__69_0"; using Fn = Fn_u_u_ReadNecessaryData_b_u_69_0; };
    ::System::Boolean u_u_ReadNecessaryData_b_u_69_0(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_READNECESSARYDATA_B_69_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_READNECESSARYDATA_B_69_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReportAppliedGameRef_b_u_87_0 = ::System::String* (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_m_ReportAppliedGameRef_b_u_87_0 { static constexpr ::std::uintptr_t rva = 0xE4B68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReportAppliedGameRef>b__87_0"; using Fn = Fn_m_ReportAppliedGameRef_b_u_87_0; };
    ::System::String* m_ReportAppliedGameRef_b_u_87_0(::RPG::Client::MongoObjectId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_REPORTAPPLIEDGAMEREF_B_87_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_REPORTAPPLIEDGAMEREF_B_87_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncAppliedSpotLightGuideTracks_b_u_90_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightSpotLightConfig*, const ::MethodInfo*);
    struct Hook_u_u_SyncAppliedSpotLightGuideTracks_b_u_90_0 { static constexpr ::std::uintptr_t rva = 0xE4B68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncAppliedSpotLightGuideTracks>b__90_0"; using Fn = Fn_u_u_SyncAppliedSpotLightGuideTracks_b_u_90_0; };
    ::System::UInt32 u_u_SyncAppliedSpotLightGuideTracks_b_u_90_0(::RPG::Client::GridFightSpotLightConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_SYNCAPPLIEDSPOTLIGHTGUIDETRACKS_B_90_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightSpotLightConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_SYNCAPPLIEDSPOTLIGHTGUIDETRACKS_B_90_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetAllRecommendData_b_u_92_0 = ::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_u_u_GetAllRecommendData_b_u_92_0 { static constexpr ::std::uintptr_t rva = 0xE4B6940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetAllRecommendData>b__92_0"; using Fn = Fn_u_u_GetAllRecommendData_b_u_92_0; };
    ::System::Int32 u_u_GetAllRecommendData_b_u_92_0(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GETALLRECOMMENDDATA_B_92_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GETALLRECOMMENDDATA_B_92_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetAllRecommendData_b_u_92_1 = ::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_u_u_GetAllRecommendData_b_u_92_1 { static constexpr ::std::uintptr_t rva = 0xE4B6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetAllRecommendData>b__92_1"; using Fn = Fn_u_u_GetAllRecommendData_b_u_92_1; };
    ::System::Single u_u_GetAllRecommendData_b_u_92_1(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GETALLRECOMMENDDATA_B_92_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GETALLRECOMMENDDATA_B_92_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetAllPortalRecommendData_b_u_93_0 = ::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_u_u_GetAllPortalRecommendData_b_u_93_0 { static constexpr ::std::uintptr_t rva = 0xE4B6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetAllPortalRecommendData>b__93_0"; using Fn = Fn_u_u_GetAllPortalRecommendData_b_u_93_0; };
    ::System::Int32 u_u_GetAllPortalRecommendData_b_u_93_0(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GETALLPORTALRECOMMENDDATA_B_93_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GETALLPORTALRECOMMENDDATA_B_93_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetAllPortalRecommendData_b_u_93_1 = ::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_u_u_GetAllPortalRecommendData_b_u_93_1 { static constexpr ::std::uintptr_t rva = 0xE4B6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetAllPortalRecommendData>b__93_1"; using Fn = Fn_u_u_GetAllPortalRecommendData_b_u_93_1; };
    ::System::Single u_u_GetAllPortalRecommendData_b_u_93_1(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GETALLPORTALRECOMMENDDATA_B_93_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_GETALLPORTALRECOMMENDDATA_B_93_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRef__u_u_c) == 0x10, "GridFightGameRef__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
