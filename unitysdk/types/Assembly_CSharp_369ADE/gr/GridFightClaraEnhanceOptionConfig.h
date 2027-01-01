#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightClaraEnhanceCategory.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE420230)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xE41F940)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_CREATEBATCHEDDISPLAY_OFFSET UNITYSDK_OFFSET(0xE41FFB0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE41F9A0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GETULTRAPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE420190)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE420240)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0xE420250)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xE420260)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xE420270)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_COST_OFFSET UNITYSDK_OFFSET(0xE420280)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_COST_OFFSET UNITYSDK_OFFSET(0xE420290)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_LIMIT_OFFSET UNITYSDK_OFFSET(0xE4202A0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_LIMIT_OFFSET UNITYSDK_OFFSET(0xE4202B0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE4202C0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_DESC_OFFSET UNITYSDK_OFFSET(0xE4202D0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE4202E0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xE4202F0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE420300)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE420310)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTNAME_OFFSET UNITYSDK_OFFSET(0xE420320)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTNAME_OFFSET UNITYSDK_OFFSET(0xE420330)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDESC_OFFSET UNITYSDK_OFFSET(0xE420340)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTDESC_OFFSET UNITYSDK_OFFSET(0xE420350)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE420360)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE420370)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_EFFECTPARAM_OFFSET UNITYSDK_OFFSET(0xE420380)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_EFFECTPARAM_OFFSET UNITYSDK_OFFSET(0xE420390)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xE4203A0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xE4203B0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_PARAM0_OFFSET UNITYSDK_OFFSET(0xE4203C0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xE420430)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYDESC_OFFSET UNITYSDK_OFFSET(0xE420490)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE4204F0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYDESCULTRA_OFFSET UNITYSDK_OFFSET(0xE420550)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTDISPLAYDESCULTRA_OFFSET UNITYSDK_OFFSET(0xE420560)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYSIMPLEDESCULTRA_OFFSET UNITYSDK_OFFSET(0xE420570)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTDISPLAYSIMPLEDESCULTRA_OFFSET UNITYSDK_OFFSET(0xE420580)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_STATENAME_OFFSET UNITYSDK_OFFSET(0xE420590)

namespace RPG::Client {
namespace offsets {
struct GridFightClaraEnhanceOptionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68487u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SelectDisplayDescUltra_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SelectDisplaySimpleDescUltra_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SelectDesc_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SelectName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SelectSimpleDesc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SimpleDesc_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Category_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_Cost_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Limit_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_EffectParam_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE420230u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE41F940u;
    static constexpr ::std::uintptr_t kRva_CreateBatchedDisplay = 0xE41FFB0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE41F9A0u;
    static constexpr ::std::uintptr_t kRva_m_GetUltraParamList = 0xE420190u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE420240u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE420250u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0xE420260u;
    static constexpr ::std::uintptr_t kRva_set_Category = 0xE420270u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xE420280u;
    static constexpr ::std::uintptr_t kRva_set_Cost = 0xE420290u;
    static constexpr ::std::uintptr_t kRva_get_Limit = 0xE4202A0u;
    static constexpr ::std::uintptr_t kRva_set_Limit = 0xE4202B0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE4202C0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xE4202D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE4202E0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xE4202F0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleDesc = 0xE420300u;
    static constexpr ::std::uintptr_t kRva_set_SimpleDesc = 0xE420310u;
    static constexpr ::std::uintptr_t kRva_get_SelectName = 0xE420320u;
    static constexpr ::std::uintptr_t kRva_set_SelectName = 0xE420330u;
    static constexpr ::std::uintptr_t kRva_get_SelectDesc = 0xE420340u;
    static constexpr ::std::uintptr_t kRva_set_SelectDesc = 0xE420350u;
    static constexpr ::std::uintptr_t kRva_get_SelectSimpleDesc = 0xE420360u;
    static constexpr ::std::uintptr_t kRva_set_SelectSimpleDesc = 0xE420370u;
    static constexpr ::std::uintptr_t kRva_get_EffectParam = 0xE420380u;
    static constexpr ::std::uintptr_t kRva_set_EffectParam = 0xE420390u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xE4203A0u;
    static constexpr ::std::uintptr_t kRva_set_ParamList = 0xE4203B0u;
    static constexpr ::std::uintptr_t kRva_get_Param0 = 0xE4203C0u;
    static constexpr ::std::uintptr_t kRva_get_SelectDisplayName = 0xE420430u;
    static constexpr ::std::uintptr_t kRva_get_SelectDisplayDesc = 0xE420490u;
    static constexpr ::std::uintptr_t kRva_get_SelectDisplaySimpleDesc = 0xE4204F0u;
    static constexpr ::std::uintptr_t kRva_get_SelectDisplayDescUltra = 0xE420550u;
    static constexpr ::std::uintptr_t kRva_set_SelectDisplayDescUltra = 0xE420560u;
    static constexpr ::std::uintptr_t kRva_get_SelectDisplaySimpleDescUltra = 0xE420570u;
    static constexpr ::std::uintptr_t kRva_set_SelectDisplaySimpleDescUltra = 0xE420580u;
    static constexpr ::std::uintptr_t kRva_get_StateName = 0xE420590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightClaraEnhanceOptionConfig_TypeDefinitionIndex = 68487u;
#pragma pack(push, 1)
class GridFightClaraEnhanceOptionConfig : public ::Il2CppObject {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::System::String* m_SelectDisplayDescUltra_k_u_BackingField; // 0x18
    ::System::String* m_SelectDisplaySimpleDescUltra_k_u_BackingField; // 0x20
    ::System::String* m_SelectDesc_k_u_BackingField; // 0x28
    ::System::String* m_SelectName_k_u_BackingField; // 0x30
    ::System::String* m_SelectSimpleDesc_k_u_BackingField; // 0x38
    ::System::String* m_Desc_k_u_BackingField; // 0x40
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ParamList_k_u_BackingField; // 0x48
    ::System::String* m_SimpleDesc_k_u_BackingField; // 0x50
    ::RPG::GameCore::GridFightClaraEnhanceCategory m_Category_k_u_BackingField; // 0x58
    ::System::UInt32 m_ID_k_u_BackingField; // 0x5C
    ::System::UInt32 m_Cost_k_u_BackingField; // 0x60
    ::System::UInt32 m_Limit_k_u_BackingField; // 0x64
    ::System::UInt32 m_EffectParam_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE420230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightClaraEnhanceOptionConfig* (*)(::RPG::GameCore::GridFightClaraEnhanceConfigRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE41F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightClaraEnhanceOptionConfig* Create(::RPG::GameCore::GridFightClaraEnhanceConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightClaraEnhanceOptionConfig* (*)(::RPG::GameCore::GridFightClaraEnhanceConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateBatchedDisplay = ::RPG::Client::GridFightClaraEnhanceOptionConfig* (*)(::RPG::Client::GridFightClaraEnhanceOptionConfig*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CreateBatchedDisplay { static constexpr ::std::uintptr_t rva = 0xE41FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBatchedDisplay"; using Fn = Fn_CreateBatchedDisplay; };
    static ::RPG::Client::GridFightClaraEnhanceOptionConfig* CreateBatchedDisplay(::RPG::Client::GridFightClaraEnhanceOptionConfig* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_CREATEBATCHEDDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightClaraEnhanceOptionConfig* (*)(::RPG::Client::GridFightClaraEnhanceOptionConfig*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_CREATEBATCHEDDISPLAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::GridFightClaraEnhanceOptionConfig* (*)(::RPG::GameCore::GridFightClaraEnhanceConfigRow*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE41F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::GridFightClaraEnhanceOptionConfig* Create_2(::RPG::GameCore::GridFightClaraEnhanceConfigRow* a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightClaraEnhanceOptionConfig* (*)(::RPG::GameCore::GridFightClaraEnhanceConfigRow*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetUltraParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::RPG::GameCore::GridFightClaraEnhanceConfigRow*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_m_GetUltraParamList { static constexpr ::std::uintptr_t rva = 0xE420190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUltraParamList"; using Fn = Fn_m_GetUltraParamList; };
    static ::Il2CppArray<::RPG::GameCore::FixPoint>* m_GetUltraParamList(::RPG::GameCore::GridFightClaraEnhanceConfigRow* a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GETULTRAPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::RPG::GameCore::GridFightClaraEnhanceConfigRow*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GETULTRAPARAMLIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE420240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE420250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::GridFightClaraEnhanceCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0xE420260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::GridFightClaraEnhanceCategory get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightClaraEnhanceCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Category = ::System::Void (*)(void*, ::RPG::GameCore::GridFightClaraEnhanceCategory, const ::MethodInfo*);
    struct Hook_set_Category { static constexpr ::std::uintptr_t rva = 0xE420270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Category"; using Fn = Fn_set_Category; };
    ::System::Void set_Category(::RPG::GameCore::GridFightClaraEnhanceCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_CATEGORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightClaraEnhanceCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_CATEGORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xE420280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::System::UInt32 get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_COST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Cost { static constexpr ::std::uintptr_t rva = 0xE420290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cost"; using Fn = Fn_set_Cost; };
    ::System::Void set_Cost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_COST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_COST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Limit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Limit { static constexpr ::std::uintptr_t rva = 0xE4202A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Limit"; using Fn = Fn_get_Limit; };
    ::System::UInt32 get_Limit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_LIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_LIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Limit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Limit { static constexpr ::std::uintptr_t rva = 0xE4202B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Limit"; using Fn = Fn_set_Limit; };
    ::System::Void set_Limit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_LIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_LIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE4202C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xE4202D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE4202E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xE4202F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleDesc { static constexpr ::std::uintptr_t rva = 0xE420300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleDesc"; using Fn = Fn_get_SimpleDesc; };
    ::System::String* get_SimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimpleDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SimpleDesc { static constexpr ::std::uintptr_t rva = 0xE420310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimpleDesc"; using Fn = Fn_set_SimpleDesc; };
    ::System::Void set_SimpleDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SIMPLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SIMPLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectName { static constexpr ::std::uintptr_t rva = 0xE420320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectName"; using Fn = Fn_get_SelectName; };
    ::System::String* get_SelectName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SelectName { static constexpr ::std::uintptr_t rva = 0xE420330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectName"; using Fn = Fn_set_SelectName; };
    ::System::Void set_SelectName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectDesc { static constexpr ::std::uintptr_t rva = 0xE420340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectDesc"; using Fn = Fn_get_SelectDesc; };
    ::System::String* get_SelectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SelectDesc { static constexpr ::std::uintptr_t rva = 0xE420350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectDesc"; using Fn = Fn_set_SelectDesc; };
    ::System::Void set_SelectDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectSimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectSimpleDesc { static constexpr ::std::uintptr_t rva = 0xE420360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectSimpleDesc"; using Fn = Fn_get_SelectSimpleDesc; };
    ::System::String* get_SelectSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTSIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectSimpleDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SelectSimpleDesc { static constexpr ::std::uintptr_t rva = 0xE420370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectSimpleDesc"; using Fn = Fn_set_SelectSimpleDesc; };
    ::System::Void set_SelectSimpleDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTSIMPLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTSIMPLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectParam { static constexpr ::std::uintptr_t rva = 0xE420380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectParam"; using Fn = Fn_get_EffectParam; };
    ::System::UInt32 get_EffectParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_EFFECTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_EFFECTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectParam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EffectParam { static constexpr ::std::uintptr_t rva = 0xE420390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectParam"; using Fn = Fn_set_EffectParam; };
    ::System::Void set_EffectParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_EFFECTPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_EFFECTPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xE4203A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_ParamList { static constexpr ::std::uintptr_t rva = 0xE4203B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamList"; using Fn = Fn_set_ParamList; };
    ::System::Void set_ParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_PARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_PARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Param0 = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param0 { static constexpr ::std::uintptr_t rva = 0xE4203C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param0"; using Fn = Fn_get_Param0; };
    ::RPG::GameCore::FixPoint get_Param0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_PARAM0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_PARAM0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectDisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectDisplayName { static constexpr ::std::uintptr_t rva = 0xE420430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectDisplayName"; using Fn = Fn_get_SelectDisplayName; };
    ::System::String* get_SelectDisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectDisplayDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectDisplayDesc { static constexpr ::std::uintptr_t rva = 0xE420490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectDisplayDesc"; using Fn = Fn_get_SelectDisplayDesc; };
    ::System::String* get_SelectDisplayDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectDisplaySimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectDisplaySimpleDesc { static constexpr ::std::uintptr_t rva = 0xE4204F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectDisplaySimpleDesc"; using Fn = Fn_get_SelectDisplaySimpleDesc; };
    ::System::String* get_SelectDisplaySimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYSIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectDisplayDescUltra = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectDisplayDescUltra { static constexpr ::std::uintptr_t rva = 0xE420550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectDisplayDescUltra"; using Fn = Fn_get_SelectDisplayDescUltra; };
    ::System::String* get_SelectDisplayDescUltra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYDESCULTRA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYDESCULTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectDisplayDescUltra = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SelectDisplayDescUltra { static constexpr ::std::uintptr_t rva = 0xE420560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectDisplayDescUltra"; using Fn = Fn_set_SelectDisplayDescUltra; };
    ::System::Void set_SelectDisplayDescUltra(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTDISPLAYDESCULTRA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTDISPLAYDESCULTRA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectDisplaySimpleDescUltra = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectDisplaySimpleDescUltra { static constexpr ::std::uintptr_t rva = 0xE420570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectDisplaySimpleDescUltra"; using Fn = Fn_get_SelectDisplaySimpleDescUltra; };
    ::System::String* get_SelectDisplaySimpleDescUltra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYSIMPLEDESCULTRA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_SELECTDISPLAYSIMPLEDESCULTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectDisplaySimpleDescUltra = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SelectDisplaySimpleDescUltra { static constexpr ::std::uintptr_t rva = 0xE420580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectDisplaySimpleDescUltra"; using Fn = Fn_set_SelectDisplaySimpleDescUltra; };
    ::System::Void set_SelectDisplaySimpleDescUltra(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTDISPLAYSIMPLEDESCULTRA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_SET_SELECTDISPLAYSIMPLEDESCULTRA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateName { static constexpr ::std::uintptr_t rva = 0xE420590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateName"; using Fn = Fn_get_StateName; };
    ::System::String* get_StateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_STATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOPTIONCONFIG_GET_STATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightClaraEnhanceOptionConfig) == 0x70, "GridFightClaraEnhanceOptionConfig size mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_Name_k_u_BackingField) == 0x10, "GridFightClaraEnhanceOptionConfig.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_SelectDisplayDescUltra_k_u_BackingField) == 0x18, "GridFightClaraEnhanceOptionConfig.m_SelectDisplayDescUltra_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_SelectDisplaySimpleDescUltra_k_u_BackingField) == 0x20, "GridFightClaraEnhanceOptionConfig.m_SelectDisplaySimpleDescUltra_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_SelectDesc_k_u_BackingField) == 0x28, "GridFightClaraEnhanceOptionConfig.m_SelectDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_SelectName_k_u_BackingField) == 0x30, "GridFightClaraEnhanceOptionConfig.m_SelectName_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_SelectSimpleDesc_k_u_BackingField) == 0x38, "GridFightClaraEnhanceOptionConfig.m_SelectSimpleDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_Desc_k_u_BackingField) == 0x40, "GridFightClaraEnhanceOptionConfig.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_ParamList_k_u_BackingField) == 0x48, "GridFightClaraEnhanceOptionConfig.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_SimpleDesc_k_u_BackingField) == 0x50, "GridFightClaraEnhanceOptionConfig.m_SimpleDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_Category_k_u_BackingField) == 0x58, "GridFightClaraEnhanceOptionConfig.m_Category_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_ID_k_u_BackingField) == 0x5C, "GridFightClaraEnhanceOptionConfig.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_Cost_k_u_BackingField) == 0x60, "GridFightClaraEnhanceOptionConfig.m_Cost_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_Limit_k_u_BackingField) == 0x64, "GridFightClaraEnhanceOptionConfig.m_Limit_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceOptionConfig, m_EffectParam_k_u_BackingField) == 0x68, "GridFightClaraEnhanceOptionConfig.m_EffectParam_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
