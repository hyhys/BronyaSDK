#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_ChoiceListType.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_NodeFlags.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_NodeType.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_ParmType.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_Permissions.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_PrmScriptType.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_RampType.h"

#define HOUDINIENGINEUNITY_HAPI_PARMINFO_ISINT_OFFSET UNITYSDK_OFFSET(0x3259D10)
#define HOUDINIENGINEUNITY_HAPI_PARMINFO_ISFLOAT_OFFSET UNITYSDK_OFFSET(0x3259D30)
#define HOUDINIENGINEUNITY_HAPI_PARMINFO_ISSTRING_OFFSET UNITYSDK_OFFSET(0x3259D40)
#define HOUDINIENGINEUNITY_HAPI_PARMINFO_ISPATH_OFFSET UNITYSDK_OFFSET(0x3259D60)
#define HOUDINIENGINEUNITY_HAPI_PARMINFO_ISNODE_OFFSET UNITYSDK_OFFSET(0x3259D80)
#define HOUDINIENGINEUNITY_HAPI_PARMINFO_ISNONVALUE_OFFSET UNITYSDK_OFFSET(0x3259D90)

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_ParmInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42132u;
    static constexpr ::std::size_t kSize = 0x94u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x0u;
    static constexpr ::std::size_t kField_parentId = 0x4u;
    static constexpr ::std::size_t kField_childIndex = 0x8u;
    static constexpr ::std::size_t kField_type = 0xCu;
    static constexpr ::std::size_t kField_scriptType = 0x10u;
    static constexpr ::std::size_t kField_typeInfoSH = 0x14u;
    static constexpr ::std::size_t kField_permissions = 0x18u;
    static constexpr ::std::size_t kField_tagCount = 0x1Cu;
    static constexpr ::std::size_t kField_size = 0x20u;
    static constexpr ::std::size_t kField_choiceListType = 0x24u;
    static constexpr ::std::size_t kField_choiceCount = 0x28u;
    static constexpr ::std::size_t kField_nameSH = 0x2Cu;
    static constexpr ::std::size_t kField_labelSH = 0x30u;
    static constexpr ::std::size_t kField_templateNameSH = 0x34u;
    static constexpr ::std::size_t kField_helpSH = 0x38u;
    static constexpr ::std::size_t kField_hasMin = 0x3Cu;
    static constexpr ::std::size_t kField_hasMax = 0x3Du;
    static constexpr ::std::size_t kField_hasUIMin = 0x3Eu;
    static constexpr ::std::size_t kField_hasUIMax = 0x3Fu;
    static constexpr ::std::size_t kField_min_ = 0x40u;
    static constexpr ::std::size_t kField_max_ = 0x44u;
    static constexpr ::std::size_t kField_UIMin = 0x48u;
    static constexpr ::std::size_t kField_UIMax = 0x4Cu;
    static constexpr ::std::size_t kField_invisible = 0x50u;
    static constexpr ::std::size_t kField_disabled = 0x51u;
    static constexpr ::std::size_t kField_spare = 0x52u;
    static constexpr ::std::size_t kField_joinNext = 0x53u;
    static constexpr ::std::size_t kField_labelNone = 0x54u;
    static constexpr ::std::size_t kField_intValuesIndex = 0x58u;
    static constexpr ::std::size_t kField_floatValuesIndex = 0x5Cu;
    static constexpr ::std::size_t kField_stringValuesIndex = 0x60u;
    static constexpr ::std::size_t kField_choiceIndex = 0x64u;
    static constexpr ::std::size_t kField_inputNodeType = 0x68u;
    static constexpr ::std::size_t kField_inputNodeFlag = 0x6Cu;
    static constexpr ::std::size_t kField_isChildOfMultiParm = 0x70u;
    static constexpr ::std::size_t kField_instanceNum = 0x74u;
    static constexpr ::std::size_t kField_instanceLength = 0x78u;
    static constexpr ::std::size_t kField_instanceCount = 0x7Cu;
    static constexpr ::std::size_t kField_instanceStartOffset = 0x80u;
    static constexpr ::std::size_t kField_rampType = 0x84u;
    static constexpr ::std::size_t kField_visibilityConditionSH = 0x88u;
    static constexpr ::std::size_t kField_disabledConditionSH = 0x8Cu;
    static constexpr ::std::size_t kField_useMenuItemTokenAsValue = 0x90u;
    static constexpr ::std::uintptr_t kRva_isInt = 0x3259D10u;
    static constexpr ::std::uintptr_t kRva_isFloat = 0x3259D30u;
    static constexpr ::std::uintptr_t kRva_isString = 0x3259D40u;
    static constexpr ::std::uintptr_t kRva_isPath = 0x3259D60u;
    static constexpr ::std::uintptr_t kRva_isNode = 0x3259D80u;
    static constexpr ::std::uintptr_t kRva_isNonValue = 0x3259D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_ParmInfo_TypeDefinitionIndex = 42132u;
#pragma pack(push, 1)
struct HAPI_ParmInfo {
    ::System::Int32 id; // 0x0
    ::System::Int32 parentId; // 0x4
    ::System::Int32 childIndex; // 0x8
    ::HoudiniEngineUnity::HAPI_ParmType type; // 0xC
    ::HoudiniEngineUnity::HAPI_PrmScriptType scriptType; // 0x10
    ::System::Int32 typeInfoSH; // 0x14
    ::HoudiniEngineUnity::HAPI_Permissions permissions; // 0x18
    ::System::Int32 tagCount; // 0x1C
    ::System::Int32 size; // 0x20
    ::HoudiniEngineUnity::HAPI_ChoiceListType choiceListType; // 0x24
    ::System::Int32 choiceCount; // 0x28
    ::System::Int32 nameSH; // 0x2C
    ::System::Int32 labelSH; // 0x30
    ::System::Int32 templateNameSH; // 0x34
    ::System::Int32 helpSH; // 0x38
    ::System::Boolean hasMin; // 0x3C
    ::System::Boolean hasMax; // 0x3D
    ::System::Boolean hasUIMin; // 0x3E
    ::System::Boolean hasUIMax; // 0x3F
    ::System::Single min_; // 0x40
    ::System::Single max_; // 0x44
    ::System::Single UIMin; // 0x48
    ::System::Single UIMax; // 0x4C
    ::System::Boolean invisible; // 0x50
    ::System::Boolean disabled; // 0x51
    ::System::Boolean spare; // 0x52
    ::System::Boolean joinNext; // 0x53
    ::System::Boolean labelNone; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Int32 intValuesIndex; // 0x58
    ::System::Int32 floatValuesIndex; // 0x5C
    ::System::Int32 stringValuesIndex; // 0x60
    ::System::Int32 choiceIndex; // 0x64
    ::HoudiniEngineUnity::HAPI_NodeType inputNodeType; // 0x68
    ::HoudiniEngineUnity::HAPI_NodeFlags inputNodeFlag; // 0x6C
    ::System::Boolean isChildOfMultiParm; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::Int32 instanceNum; // 0x74
    ::System::Int32 instanceLength; // 0x78
    ::System::Int32 instanceCount; // 0x7C
    ::System::Int32 instanceStartOffset; // 0x80
    ::HoudiniEngineUnity::HAPI_RampType rampType; // 0x84
    ::System::Int32 visibilityConditionSH; // 0x88
    ::System::Int32 disabledConditionSH; // 0x8C
    ::System::Boolean useMenuItemTokenAsValue; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_isInt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_isInt { static constexpr ::std::uintptr_t rva = 0x3259D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isInt"; using Fn = Fn_isInt; };
    ::System::Boolean isInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARMINFO_ISINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARMINFO_ISINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_isFloat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_isFloat { static constexpr ::std::uintptr_t rva = 0x3259D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isFloat"; using Fn = Fn_isFloat; };
    ::System::Boolean isFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARMINFO_ISFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARMINFO_ISFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_isString = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_isString { static constexpr ::std::uintptr_t rva = 0x3259D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isString"; using Fn = Fn_isString; };
    ::System::Boolean isString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARMINFO_ISSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARMINFO_ISSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_isPath = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_isPath { static constexpr ::std::uintptr_t rva = 0x3259D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isPath"; using Fn = Fn_isPath; };
    ::System::Boolean isPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARMINFO_ISPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARMINFO_ISPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_isNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_isNode { static constexpr ::std::uintptr_t rva = 0x3259D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isNode"; using Fn = Fn_isNode; };
    ::System::Boolean isNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARMINFO_ISNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARMINFO_ISNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_isNonValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_isNonValue { static constexpr ::std::uintptr_t rva = 0x3259D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isNonValue"; using Fn = Fn_isNonValue; };
    ::System::Boolean isNonValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARMINFO_ISNONVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARMINFO_ISNONVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_ParmInfo) == 0x94, "HAPI_ParmInfo size mismatch");
static_assert(offsetof(HAPI_ParmInfo, id) == 0x0, "HAPI_ParmInfo.id offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, parentId) == 0x4, "HAPI_ParmInfo.parentId offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, childIndex) == 0x8, "HAPI_ParmInfo.childIndex offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, type) == 0xC, "HAPI_ParmInfo.type offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, scriptType) == 0x10, "HAPI_ParmInfo.scriptType offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, typeInfoSH) == 0x14, "HAPI_ParmInfo.typeInfoSH offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, permissions) == 0x18, "HAPI_ParmInfo.permissions offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, tagCount) == 0x1C, "HAPI_ParmInfo.tagCount offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, size) == 0x20, "HAPI_ParmInfo.size offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, choiceListType) == 0x24, "HAPI_ParmInfo.choiceListType offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, choiceCount) == 0x28, "HAPI_ParmInfo.choiceCount offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, nameSH) == 0x2C, "HAPI_ParmInfo.nameSH offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, labelSH) == 0x30, "HAPI_ParmInfo.labelSH offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, templateNameSH) == 0x34, "HAPI_ParmInfo.templateNameSH offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, helpSH) == 0x38, "HAPI_ParmInfo.helpSH offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, hasMin) == 0x3C, "HAPI_ParmInfo.hasMin offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, hasMax) == 0x3D, "HAPI_ParmInfo.hasMax offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, hasUIMin) == 0x3E, "HAPI_ParmInfo.hasUIMin offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, hasUIMax) == 0x3F, "HAPI_ParmInfo.hasUIMax offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, min_) == 0x40, "HAPI_ParmInfo.min_ offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, max_) == 0x44, "HAPI_ParmInfo.max_ offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, UIMin) == 0x48, "HAPI_ParmInfo.UIMin offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, UIMax) == 0x4C, "HAPI_ParmInfo.UIMax offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, invisible) == 0x50, "HAPI_ParmInfo.invisible offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, disabled) == 0x51, "HAPI_ParmInfo.disabled offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, spare) == 0x52, "HAPI_ParmInfo.spare offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, joinNext) == 0x53, "HAPI_ParmInfo.joinNext offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, labelNone) == 0x54, "HAPI_ParmInfo.labelNone offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, intValuesIndex) == 0x58, "HAPI_ParmInfo.intValuesIndex offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, floatValuesIndex) == 0x5C, "HAPI_ParmInfo.floatValuesIndex offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, stringValuesIndex) == 0x60, "HAPI_ParmInfo.stringValuesIndex offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, choiceIndex) == 0x64, "HAPI_ParmInfo.choiceIndex offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, inputNodeType) == 0x68, "HAPI_ParmInfo.inputNodeType offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, inputNodeFlag) == 0x6C, "HAPI_ParmInfo.inputNodeFlag offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, isChildOfMultiParm) == 0x70, "HAPI_ParmInfo.isChildOfMultiParm offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, instanceNum) == 0x74, "HAPI_ParmInfo.instanceNum offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, instanceLength) == 0x78, "HAPI_ParmInfo.instanceLength offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, instanceCount) == 0x7C, "HAPI_ParmInfo.instanceCount offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, instanceStartOffset) == 0x80, "HAPI_ParmInfo.instanceStartOffset offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, rampType) == 0x84, "HAPI_ParmInfo.rampType offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, visibilityConditionSH) == 0x88, "HAPI_ParmInfo.visibilityConditionSH offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, disabledConditionSH) == 0x8C, "HAPI_ParmInfo.disabledConditionSH offset mismatch");
static_assert(offsetof(HAPI_ParmInfo, useMenuItemTokenAsValue) == 0x90, "HAPI_ParmInfo.useMenuItemTokenAsValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
