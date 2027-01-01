#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitParamSource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitRemarkActiveType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitRemarkPosition.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE686AC0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xE6786F0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE686AD0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE686AE0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xE686AF0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xE686B00)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TEXTORDER_OFFSET UNITYSDK_OFFSET(0xE686B10)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TEXTORDER_OFFSET UNITYSDK_OFFSET(0xE686B20)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TRAITREMARK_OFFSET UNITYSDK_OFFSET(0xE686B30)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TRAITREMARK_OFFSET UNITYSDK_OFFSET(0xE686B40)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TRAITSIMPLEREMARK_OFFSET UNITYSDK_OFFSET(0xE686B50)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TRAITSIMPLEREMARK_OFFSET UNITYSDK_OFFSET(0xE686B60)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_PARAMSOURCE_OFFSET UNITYSDK_OFFSET(0xE686B70)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_PARAMSOURCE_OFFSET UNITYSDK_OFFSET(0xE686B80)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_CONDITIONTYPE_OFFSET UNITYSDK_OFFSET(0xE686B90)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_CONDITIONTYPE_OFFSET UNITYSDK_OFFSET(0xE686BA0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_CONDITIONPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE686BB0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_CONDITIONPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE686BC0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TRAITREMARKPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE686BD0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TRAITREMARKPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE686BE0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_ISEXPERT_OFFSET UNITYSDK_OFFSET(0xE686BF0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_ISEXPERT_OFFSET UNITYSDK_OFFSET(0xE686C00)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_ISINBOOK_OFFSET UNITYSDK_OFFSET(0xE686C10)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_ISINBOOK_OFFSET UNITYSDK_OFFSET(0xE686C20)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETSTATICREMARKPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE686C30)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETVARIABLECOMPILER_OFFSET UNITYSDK_OFFSET(0xE687070)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETALLLAYERPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE6870C0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETALLLAYERPARAMLIST_OFFSET_2 UNITYSDK_OFFSET(0xE687220)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_ISLAYERINCLUDED_OFFSET UNITYSDK_OFFSET(0xE687990)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETLAYERPARAMCOMPILER_OFFSET UNITYSDK_OFFSET(0xE687BA0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETREMARKCOMPILERS_OFFSET UNITYSDK_OFFSET(0xE687C20)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETLAYERPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE687AB0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETMAZEBUFFPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE686CA0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETMAZEBUFFPLUSPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE686E90)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitRemarkLineConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68574u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConditionParamList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TraitRemarkParamList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TraitRemark_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TraitID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ConditionType_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_TraitSimpleRemark_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ParamSource_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_TextOrder_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsExpert_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_IsInBook_k_u_BackingField = 0x55u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE686AC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE6786F0u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE686AD0u;
    static constexpr ::std::uintptr_t kRva_set_TraitID = 0xE686AE0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xE686AF0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xE686B00u;
    static constexpr ::std::uintptr_t kRva_get_TextOrder = 0xE686B10u;
    static constexpr ::std::uintptr_t kRva_set_TextOrder = 0xE686B20u;
    static constexpr ::std::uintptr_t kRva_get_TraitRemark = 0xE686B30u;
    static constexpr ::std::uintptr_t kRva_set_TraitRemark = 0xE686B40u;
    static constexpr ::std::uintptr_t kRva_get_TraitSimpleRemark = 0xE686B50u;
    static constexpr ::std::uintptr_t kRva_set_TraitSimpleRemark = 0xE686B60u;
    static constexpr ::std::uintptr_t kRva_get_ParamSource = 0xE686B70u;
    static constexpr ::std::uintptr_t kRva_set_ParamSource = 0xE686B80u;
    static constexpr ::std::uintptr_t kRva_get_ConditionType = 0xE686B90u;
    static constexpr ::std::uintptr_t kRva_set_ConditionType = 0xE686BA0u;
    static constexpr ::std::uintptr_t kRva_get_ConditionParamList = 0xE686BB0u;
    static constexpr ::std::uintptr_t kRva_set_ConditionParamList = 0xE686BC0u;
    static constexpr ::std::uintptr_t kRva_get_TraitRemarkParamList = 0xE686BD0u;
    static constexpr ::std::uintptr_t kRva_set_TraitRemarkParamList = 0xE686BE0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpert = 0xE686BF0u;
    static constexpr ::std::uintptr_t kRva_set_IsExpert = 0xE686C00u;
    static constexpr ::std::uintptr_t kRva_get_IsInBook = 0xE686C10u;
    static constexpr ::std::uintptr_t kRva_set_IsInBook = 0xE686C20u;
    static constexpr ::std::uintptr_t kRva_GetStaticRemarkParamList = 0xE686C30u;
    static constexpr ::std::uintptr_t kRva_GetVariableCompiler = 0xE687070u;
    static constexpr ::std::uintptr_t kRva_GetAllLayerParamList = 0xE6870C0u;
    static constexpr ::std::uintptr_t kRva_GetAllLayerParamList_2 = 0xE687220u;
    static constexpr ::std::uintptr_t kRva_IsLayerIncluded = 0xE687990u;
    static constexpr ::std::uintptr_t kRva_GetLayerParamCompiler = 0xE687BA0u;
    static constexpr ::std::uintptr_t kRva_GetRemarkCompilers = 0xE687C20u;
    static constexpr ::std::uintptr_t kRva_m_GetLayerParamList = 0xE687AB0u;
    static constexpr ::std::uintptr_t kRva_m_GetMazeBuffParamList = 0xE686CA0u;
    static constexpr ::std::uintptr_t kRva_m_GetMazeBuffPlusParamList = 0xE686E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitRemarkLineConfig_TypeDefinitionIndex = 68574u;
#pragma pack(push, 1)
class GridFightTraitRemarkLineConfig : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightTraitRemarkLineConfig__u_u_c;
    using u_u_c_u_DisplayClass49_0 = ::RPG::Client::GridFightTraitRemarkLineConfig__u_u_c_u_DisplayClass49_0;
    ::Il2CppArray<::System::UInt32>* m_ConditionParamList_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_TraitRemarkParamList_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_TraitRemark_k_u_BackingField; // 0x20
    ::System::UInt32 m_TraitID_k_u_BackingField; // 0x30
    ::RPG::GameCore::GridFightTraitRemarkActiveType m_ConditionType_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_TraitSimpleRemark_k_u_BackingField; // 0x38
    ::RPG::GameCore::GridFightTraitParamSource m_ParamSource_k_u_BackingField; // 0x48
    ::RPG::GameCore::GridFightTraitRemarkPosition m_Position_k_u_BackingField; // 0x4C
    ::System::UInt32 m_TextOrder_k_u_BackingField; // 0x50
    ::System::Boolean m_IsExpert_k_u_BackingField; // 0x54
    ::System::Boolean m_IsInBook_k_u_BackingField; // 0x55
    ::std::uint8_t _tail_pad_0x56[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE686AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightTraitRemarkLineConfig* (*)(::RPG::GameCore::GridFightTraitRemarkRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE6786F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightTraitRemarkLineConfig* Create(::RPG::GameCore::GridFightTraitRemarkRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitRemarkLineConfig* (*)(::RPG::GameCore::GridFightTraitRemarkRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE686AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitID { static constexpr ::std::uintptr_t rva = 0xE686AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitID"; using Fn = Fn_set_TraitID; };
    ::System::Void set_TraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::RPG::GameCore::GridFightTraitRemarkPosition (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xE686AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::RPG::GameCore::GridFightTraitRemarkPosition get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitRemarkPosition (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitRemarkPosition, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xE686B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::RPG::GameCore::GridFightTraitRemarkPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitRemarkPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextOrder { static constexpr ::std::uintptr_t rva = 0xE686B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextOrder"; using Fn = Fn_get_TextOrder; };
    ::System::UInt32 get_TextOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TEXTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TEXTORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextOrder = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TextOrder { static constexpr ::std::uintptr_t rva = 0xE686B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextOrder"; using Fn = Fn_set_TextOrder; };
    ::System::Void set_TextOrder(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TEXTORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TEXTORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitRemark = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitRemark { static constexpr ::std::uintptr_t rva = 0xE686B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitRemark"; using Fn = Fn_get_TraitRemark; };
    ::RPG::Client::TextID get_TraitRemark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TRAITREMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TRAITREMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitRemark = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TraitRemark { static constexpr ::std::uintptr_t rva = 0xE686B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitRemark"; using Fn = Fn_set_TraitRemark; };
    ::System::Void set_TraitRemark(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TRAITREMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TRAITREMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitSimpleRemark = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitSimpleRemark { static constexpr ::std::uintptr_t rva = 0xE686B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitSimpleRemark"; using Fn = Fn_get_TraitSimpleRemark; };
    ::RPG::Client::TextID get_TraitSimpleRemark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TRAITSIMPLEREMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TRAITSIMPLEREMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitSimpleRemark = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TraitSimpleRemark { static constexpr ::std::uintptr_t rva = 0xE686B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitSimpleRemark"; using Fn = Fn_set_TraitSimpleRemark; };
    ::System::Void set_TraitSimpleRemark(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TRAITSIMPLEREMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TRAITSIMPLEREMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamSource = ::RPG::GameCore::GridFightTraitParamSource (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamSource { static constexpr ::std::uintptr_t rva = 0xE686B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamSource"; using Fn = Fn_get_ParamSource; };
    ::RPG::GameCore::GridFightTraitParamSource get_ParamSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_PARAMSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitParamSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_PARAMSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamSource = ::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitParamSource, const ::MethodInfo*);
    struct Hook_set_ParamSource { static constexpr ::std::uintptr_t rva = 0xE686B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamSource"; using Fn = Fn_set_ParamSource; };
    ::System::Void set_ParamSource(::RPG::GameCore::GridFightTraitParamSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_PARAMSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitParamSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_PARAMSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConditionType = ::RPG::GameCore::GridFightTraitRemarkActiveType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionType { static constexpr ::std::uintptr_t rva = 0xE686B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionType"; using Fn = Fn_get_ConditionType; };
    ::RPG::GameCore::GridFightTraitRemarkActiveType get_ConditionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_CONDITIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitRemarkActiveType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_CONDITIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitRemarkActiveType, const ::MethodInfo*);
    struct Hook_set_ConditionType { static constexpr ::std::uintptr_t rva = 0xE686BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionType"; using Fn = Fn_set_ConditionType; };
    ::System::Void set_ConditionType(::RPG::GameCore::GridFightTraitRemarkActiveType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_CONDITIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitRemarkActiveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_CONDITIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConditionParamList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionParamList { static constexpr ::std::uintptr_t rva = 0xE686BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionParamList"; using Fn = Fn_get_ConditionParamList; };
    ::Il2CppArray<::System::UInt32>* get_ConditionParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_CONDITIONPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_CONDITIONPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionParamList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ConditionParamList { static constexpr ::std::uintptr_t rva = 0xE686BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionParamList"; using Fn = Fn_set_ConditionParamList; };
    ::System::Void set_ConditionParamList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_CONDITIONPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_CONDITIONPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitRemarkParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitRemarkParamList { static constexpr ::std::uintptr_t rva = 0xE686BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitRemarkParamList"; using Fn = Fn_get_TraitRemarkParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_TraitRemarkParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TRAITREMARKPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_TRAITREMARKPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitRemarkParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_TraitRemarkParamList { static constexpr ::std::uintptr_t rva = 0xE686BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitRemarkParamList"; using Fn = Fn_set_TraitRemarkParamList; };
    ::System::Void set_TraitRemarkParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TRAITREMARKPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_TRAITREMARKPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExpert = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpert { static constexpr ::std::uintptr_t rva = 0xE686BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpert"; using Fn = Fn_get_IsExpert; };
    ::System::Boolean get_IsExpert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_ISEXPERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_ISEXPERT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsExpert = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsExpert { static constexpr ::std::uintptr_t rva = 0xE686C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsExpert"; using Fn = Fn_set_IsExpert; };
    ::System::Void set_IsExpert(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_ISEXPERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_ISEXPERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInBook = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInBook { static constexpr ::std::uintptr_t rva = 0xE686C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInBook"; using Fn = Fn_get_IsInBook; };
    ::System::Boolean get_IsInBook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_ISINBOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GET_ISINBOOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInBook = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInBook { static constexpr ::std::uintptr_t rva = 0xE686C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInBook"; using Fn = Fn_set_IsInBook; };
    ::System::Void set_IsInBook(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_ISINBOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_SET_ISINBOOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStaticRemarkParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStaticRemarkParamList { static constexpr ::std::uintptr_t rva = 0xE686C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticRemarkParamList"; using Fn = Fn_GetStaticRemarkParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* GetStaticRemarkParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETSTATICREMARKPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETSTATICREMARKPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVariableCompiler = ::RPG::Client::GridFightRichTextNodeCompiler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVariableCompiler { static constexpr ::std::uintptr_t rva = 0xE687070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVariableCompiler"; using Fn = Fn_GetVariableCompiler; };
    ::RPG::Client::GridFightRichTextNodeCompiler* GetVariableCompiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETVARIABLECOMPILER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRichTextNodeCompiler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETVARIABLECOMPILER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllLayerParamList = ::Il2CppList<::Il2CppArray<::RPG::GameCore::FixPoint>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllLayerParamList { static constexpr ::std::uintptr_t rva = 0xE6870C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllLayerParamList"; using Fn = Fn_GetAllLayerParamList; };
    ::Il2CppList<::Il2CppArray<::RPG::GameCore::FixPoint>*>* GetAllLayerParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETALLLAYERPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppArray<::RPG::GameCore::FixPoint>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETALLLAYERPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllLayerParamList_2 = ::Il2CppList<::Il2CppArray<::RPG::GameCore::FixPoint>*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAllLayerParamList_2 { static constexpr ::std::uintptr_t rva = 0xE687220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllLayerParamList"; using Fn = Fn_GetAllLayerParamList_2; };
    ::Il2CppList<::Il2CppArray<::RPG::GameCore::FixPoint>*>* GetAllLayerParamList_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETALLLAYERPARAMLIST_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppArray<::RPG::GameCore::FixPoint>*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETALLLAYERPARAMLIST_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLayerIncluded = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsLayerIncluded { static constexpr ::std::uintptr_t rva = 0xE687990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLayerIncluded"; using Fn = Fn_IsLayerIncluded; };
    ::System::Boolean IsLayerIncluded(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_ISLAYERINCLUDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_ISLAYERINCLUDED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayerParamCompiler = ::RPG::Client::GridFightRichTextNodeCompiler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLayerParamCompiler { static constexpr ::std::uintptr_t rva = 0xE687BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerParamCompiler"; using Fn = Fn_GetLayerParamCompiler; };
    ::RPG::Client::GridFightRichTextNodeCompiler* GetLayerParamCompiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETLAYERPARAMCOMPILER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRichTextNodeCompiler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETLAYERPARAMCOMPILER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRemarkCompilers = ::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRemarkCompilers { static constexpr ::std::uintptr_t rva = 0xE687C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemarkCompilers"; using Fn = Fn_GetRemarkCompilers; };
    ::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* GetRemarkCompilers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETREMARKCOMPILERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETREMARKCOMPILERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLayerParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*);
    struct Hook_m_GetLayerParamList { static constexpr ::std::uintptr_t rva = 0xE687AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLayerParamList"; using Fn = Fn_m_GetLayerParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_GetLayerParamList(::RPG::Client::GridFightTraitLayerConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETLAYERPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETLAYERPARAMLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMazeBuffParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMazeBuffParamList { static constexpr ::std::uintptr_t rva = 0xE686CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMazeBuffParamList"; using Fn = Fn_m_GetMazeBuffParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_GetMazeBuffParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETMAZEBUFFPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETMAZEBUFFPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMazeBuffPlusParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMazeBuffPlusParamList { static constexpr ::std::uintptr_t rva = 0xE686E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMazeBuffPlusParamList"; using Fn = Fn_m_GetMazeBuffPlusParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_GetMazeBuffPlusParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETMAZEBUFFPLUSPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINECONFIG_GETMAZEBUFFPLUSPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitRemarkLineConfig) == 0x58, "GridFightTraitRemarkLineConfig size mismatch");
static_assert(offsetof(GridFightTraitRemarkLineConfig, m_ConditionParamList_k_u_BackingField) == 0x10, "GridFightTraitRemarkLineConfig.m_ConditionParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineConfig, m_TraitRemarkParamList_k_u_BackingField) == 0x18, "GridFightTraitRemarkLineConfig.m_TraitRemarkParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineConfig, m_TraitRemark_k_u_BackingField) == 0x20, "GridFightTraitRemarkLineConfig.m_TraitRemark_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineConfig, m_TraitID_k_u_BackingField) == 0x30, "GridFightTraitRemarkLineConfig.m_TraitID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineConfig, m_ConditionType_k_u_BackingField) == 0x34, "GridFightTraitRemarkLineConfig.m_ConditionType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineConfig, m_TraitSimpleRemark_k_u_BackingField) == 0x38, "GridFightTraitRemarkLineConfig.m_TraitSimpleRemark_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineConfig, m_ParamSource_k_u_BackingField) == 0x48, "GridFightTraitRemarkLineConfig.m_ParamSource_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineConfig, m_Position_k_u_BackingField) == 0x4C, "GridFightTraitRemarkLineConfig.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineConfig, m_TextOrder_k_u_BackingField) == 0x50, "GridFightTraitRemarkLineConfig.m_TextOrder_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineConfig, m_IsExpert_k_u_BackingField) == 0x54, "GridFightTraitRemarkLineConfig.m_IsExpert_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineConfig, m_IsInBook_k_u_BackingField) == 0x55, "GridFightTraitRemarkLineConfig.m_IsInBook_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
