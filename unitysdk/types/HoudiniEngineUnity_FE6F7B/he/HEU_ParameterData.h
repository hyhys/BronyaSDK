#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_ParmInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8FB470)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_PARMID_OFFSET UNITYSDK_OFFSET(0x1D8E7120)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_PARENTID_OFFSET UNITYSDK_OFFSET(0x1D8FA6D0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_CHILDINDEX_OFFSET UNITYSDK_OFFSET(0x1D8FA6E0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_PARMSIZE_OFFSET UNITYSDK_OFFSET(0x1D8FA6F0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISINT_OFFSET UNITYSDK_OFFSET(0x1D8FA700)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISFLOAT_OFFSET UNITYSDK_OFFSET(0x1D8FA710)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISSTRING_OFFSET UNITYSDK_OFFSET(0x1D8FA720)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISPATHFILE_OFFSET UNITYSDK_OFFSET(0x1D8FA730)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_HASMIN_OFFSET UNITYSDK_OFFSET(0x1D8FA740)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_HASMAX_OFFSET UNITYSDK_OFFSET(0x1D8FA750)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_HASUIMIN_OFFSET UNITYSDK_OFFSET(0x1D8FA760)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_HASUIMAX_OFFSET UNITYSDK_OFFSET(0x1D8FA770)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_INTMIN_OFFSET UNITYSDK_OFFSET(0x1D8FA780)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_INTMAX_OFFSET UNITYSDK_OFFSET(0x1D8FA840)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_INTUIMIN_OFFSET UNITYSDK_OFFSET(0x1D8FA900)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_INTUIMAX_OFFSET UNITYSDK_OFFSET(0x1D8FA9C0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_FLOATMIN_OFFSET UNITYSDK_OFFSET(0x1D8FAA80)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_FLOATMAX_OFFSET UNITYSDK_OFFSET(0x1D8FAA90)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_FLOATUIMIN_OFFSET UNITYSDK_OFFSET(0x1D8FAAA0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_FLOATUIMAX_OFFSET UNITYSDK_OFFSET(0x1D8FAAB0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISCONTAINER_OFFSET UNITYSDK_OFFSET(0x1D8FAAC0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISMULTIPARAM_OFFSET UNITYSDK_OFFSET(0x1D8FAAE0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISRAMP_OFFSET UNITYSDK_OFFSET(0x1D8FAAF0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISFLOATRAMP_OFFSET UNITYSDK_OFFSET(0x1D8FAB00)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISCOLORRAMP_OFFSET UNITYSDK_OFFSET(0x1D8FAB10)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISTOGGLE_OFFSET UNITYSDK_OFFSET(0x1D8FAB20)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISCOLOR_OFFSET UNITYSDK_OFFSET(0x1D8FAB30)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISFOLDER_OFFSET UNITYSDK_OFFSET(0x1D8FAB40)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISBUTTON_OFFSET UNITYSDK_OFFSET(0x1D8FAB50)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_TOVECTOR3_OFFSET UNITYSDK_OFFSET(0x1D8FAB60)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISASSETPATH_OFFSET UNITYSDK_OFFSET(0x1D8FABD0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D8FABE0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ParameterData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42180u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__unityIndex = 0x10u;
    static constexpr ::std::size_t kField__name = 0x18u;
    static constexpr ::std::size_t kField__labelName = 0x20u;
    static constexpr ::std::size_t kField__help = 0x28u;
    static constexpr ::std::size_t kField__childParameterIDs = 0x30u;
    static constexpr ::std::size_t kField__choiceValue = 0x38u;
    static constexpr ::std::size_t kField__intValues = 0x40u;
    static constexpr ::std::size_t kField__floatValues = 0x48u;
    static constexpr ::std::size_t kField__stringValues = 0x50u;
    static constexpr ::std::size_t kField__toggle = 0x58u;
    static constexpr ::std::size_t kField__color = 0x5Cu;
    static constexpr ::std::size_t kField__gradient = 0x70u;
    static constexpr ::std::size_t kField__animCurve = 0x78u;
    static constexpr ::std::size_t kField__choiceLabels = 0x80u;
    static constexpr ::std::size_t kField__choiceStringValues = 0x88u;
    static constexpr ::std::size_t kField__choiceIntValues = 0x90u;
    static constexpr ::std::size_t kField__parmInfo = 0x98u;
    static constexpr ::std::size_t kField__showChildren = 0x12Cu;
    static constexpr ::std::size_t kField__fileTypeInfo = 0x130u;
    static constexpr ::std::size_t kField__folderListChildrenProcessed = 0x138u;
    static constexpr ::std::size_t kField__tabSelectedIndex = 0x13Cu;
    static constexpr ::std::size_t kField__paramInputNode = 0x140u;
    static constexpr ::std::size_t kField__hasAssetPathTag = 0x148u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8FB470u;
    static constexpr ::std::uintptr_t kRva_get_ParmID = 0x1D8E7120u;
    static constexpr ::std::uintptr_t kRva_get_ParentID = 0x1D8FA6D0u;
    static constexpr ::std::uintptr_t kRva_get_ChildIndex = 0x1D8FA6E0u;
    static constexpr ::std::uintptr_t kRva_get_ParmSize = 0x1D8FA6F0u;
    static constexpr ::std::uintptr_t kRva_IsInt = 0x1D8FA700u;
    static constexpr ::std::uintptr_t kRva_IsFloat = 0x1D8FA710u;
    static constexpr ::std::uintptr_t kRva_IsString = 0x1D8FA720u;
    static constexpr ::std::uintptr_t kRva_IsPathFile = 0x1D8FA730u;
    static constexpr ::std::uintptr_t kRva_HasMin = 0x1D8FA740u;
    static constexpr ::std::uintptr_t kRva_HasMax = 0x1D8FA750u;
    static constexpr ::std::uintptr_t kRva_HasUIMin = 0x1D8FA760u;
    static constexpr ::std::uintptr_t kRva_HasUIMax = 0x1D8FA770u;
    static constexpr ::std::uintptr_t kRva_get_IntMin = 0x1D8FA780u;
    static constexpr ::std::uintptr_t kRva_get_IntMax = 0x1D8FA840u;
    static constexpr ::std::uintptr_t kRva_get_IntUIMin = 0x1D8FA900u;
    static constexpr ::std::uintptr_t kRva_get_IntUIMax = 0x1D8FA9C0u;
    static constexpr ::std::uintptr_t kRva_get_FloatMin = 0x1D8FAA80u;
    static constexpr ::std::uintptr_t kRva_get_FloatMax = 0x1D8FAA90u;
    static constexpr ::std::uintptr_t kRva_get_FloatUIMin = 0x1D8FAAA0u;
    static constexpr ::std::uintptr_t kRva_get_FloatUIMax = 0x1D8FAAB0u;
    static constexpr ::std::uintptr_t kRva_IsContainer = 0x1D8FAAC0u;
    static constexpr ::std::uintptr_t kRva_IsMultiParam = 0x1D8FAAE0u;
    static constexpr ::std::uintptr_t kRva_IsRamp = 0x1D8FAAF0u;
    static constexpr ::std::uintptr_t kRva_IsFloatRamp = 0x1D8FAB00u;
    static constexpr ::std::uintptr_t kRva_IsColorRamp = 0x1D8FAB10u;
    static constexpr ::std::uintptr_t kRva_IsToggle = 0x1D8FAB20u;
    static constexpr ::std::uintptr_t kRva_IsColor = 0x1D8FAB30u;
    static constexpr ::std::uintptr_t kRva_IsFolder = 0x1D8FAB40u;
    static constexpr ::std::uintptr_t kRva_IsButton = 0x1D8FAB50u;
    static constexpr ::std::uintptr_t kRva_ToVector3 = 0x1D8FAB60u;
    static constexpr ::std::uintptr_t kRva_IsAssetPath = 0x1D8FABD0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D8FABE0u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ParameterData_TypeDefinitionIndex = 42180u;
#pragma pack(push, 1)
class HEU_ParameterData : public ::Il2CppObject {
public:
    ::System::Int32 _unityIndex; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* _name; // 0x18
    ::System::String* _labelName; // 0x20
    ::System::String* _help; // 0x28
    ::Il2CppList<::System::Int32>* _childParameterIDs; // 0x30
    ::System::Int32 _choiceValue; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::System::Int32>* _intValues; // 0x40
    ::Il2CppArray<::System::Single>* _floatValues; // 0x48
    ::Il2CppArray<::System::String*>* _stringValues; // 0x50
    ::System::Boolean _toggle; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::UnityEngine::Color _color; // 0x5C
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::Gradient* _gradient; // 0x70
    ::UnityEngine::AnimationCurve* _animCurve; // 0x78
    ::Il2CppArray<::UnityEngine::GUIContent*>* _choiceLabels; // 0x80
    ::Il2CppArray<::System::String*>* _choiceStringValues; // 0x88
    ::Il2CppArray<::System::Int32>* _choiceIntValues; // 0x90
    ::HoudiniEngineUnity::HAPI_ParmInfo _parmInfo; // 0x98
    ::System::Boolean _showChildren; // 0x12C
    ::std::uint8_t _pad_0x12D[0x3];
    ::System::String* _fileTypeInfo; // 0x130
    ::System::Int32 _folderListChildrenProcessed; // 0x138
    ::System::Int32 _tabSelectedIndex; // 0x13C
    ::HoudiniEngineUnity::HEU_InputNode* _paramInputNode; // 0x140
    ::System::Boolean _hasAssetPathTag; // 0x148
    ::std::uint8_t _tail_pad_0x149[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8FB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParmID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParmID { static constexpr ::std::uintptr_t rva = 0x1D8E7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParmID"; using Fn = Fn_get_ParmID; };
    ::System::Int32 get_ParmID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_PARMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_PARMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentID { static constexpr ::std::uintptr_t rva = 0x1D8FA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentID"; using Fn = Fn_get_ParentID; };
    ::System::Int32 get_ParentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_PARENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_PARENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChildIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildIndex { static constexpr ::std::uintptr_t rva = 0x1D8FA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChildIndex"; using Fn = Fn_get_ChildIndex; };
    ::System::Int32 get_ChildIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_CHILDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_CHILDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParmSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParmSize { static constexpr ::std::uintptr_t rva = 0x1D8FA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParmSize"; using Fn = Fn_get_ParmSize; };
    ::System::Int32 get_ParmSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_PARMSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_PARMSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInt { static constexpr ::std::uintptr_t rva = 0x1D8FA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInt"; using Fn = Fn_IsInt; };
    ::System::Boolean IsInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFloat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFloat { static constexpr ::std::uintptr_t rva = 0x1D8FA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFloat"; using Fn = Fn_IsFloat; };
    ::System::Boolean IsFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsString = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsString { static constexpr ::std::uintptr_t rva = 0x1D8FA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsString"; using Fn = Fn_IsString; };
    ::System::Boolean IsString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPathFile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPathFile { static constexpr ::std::uintptr_t rva = 0x1D8FA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPathFile"; using Fn = Fn_IsPathFile; };
    ::System::Boolean IsPathFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISPATHFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISPATHFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasMin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMin { static constexpr ::std::uintptr_t rva = 0x1D8FA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMin"; using Fn = Fn_HasMin; };
    ::System::Boolean HasMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_HASMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_HASMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMax { static constexpr ::std::uintptr_t rva = 0x1D8FA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMax"; using Fn = Fn_HasMax; };
    ::System::Boolean HasMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_HASMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_HASMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUIMin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUIMin { static constexpr ::std::uintptr_t rva = 0x1D8FA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUIMin"; using Fn = Fn_HasUIMin; };
    ::System::Boolean HasUIMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_HASUIMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_HASUIMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUIMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUIMax { static constexpr ::std::uintptr_t rva = 0x1D8FA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUIMax"; using Fn = Fn_HasUIMax; };
    ::System::Boolean HasUIMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_HASUIMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_HASUIMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntMin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntMin { static constexpr ::std::uintptr_t rva = 0x1D8FA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntMin"; using Fn = Fn_get_IntMin; };
    ::System::Int32 get_IntMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_INTMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_INTMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntMax = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntMax { static constexpr ::std::uintptr_t rva = 0x1D8FA840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntMax"; using Fn = Fn_get_IntMax; };
    ::System::Int32 get_IntMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_INTMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_INTMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntUIMin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntUIMin { static constexpr ::std::uintptr_t rva = 0x1D8FA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntUIMin"; using Fn = Fn_get_IntUIMin; };
    ::System::Int32 get_IntUIMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_INTUIMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_INTUIMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntUIMax = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntUIMax { static constexpr ::std::uintptr_t rva = 0x1D8FA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntUIMax"; using Fn = Fn_get_IntUIMax; };
    ::System::Int32 get_IntUIMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_INTUIMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_INTUIMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloatMin = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloatMin { static constexpr ::std::uintptr_t rva = 0x1D8FAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloatMin"; using Fn = Fn_get_FloatMin; };
    ::System::Single get_FloatMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_FLOATMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_FLOATMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloatMax = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloatMax { static constexpr ::std::uintptr_t rva = 0x1D8FAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloatMax"; using Fn = Fn_get_FloatMax; };
    ::System::Single get_FloatMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_FLOATMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_FLOATMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloatUIMin = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloatUIMin { static constexpr ::std::uintptr_t rva = 0x1D8FAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloatUIMin"; using Fn = Fn_get_FloatUIMin; };
    ::System::Single get_FloatUIMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_FLOATUIMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_FLOATUIMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloatUIMax = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloatUIMax { static constexpr ::std::uintptr_t rva = 0x1D8FAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloatUIMax"; using Fn = Fn_get_FloatUIMax; };
    ::System::Single get_FloatUIMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_FLOATUIMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_GET_FLOATUIMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsContainer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsContainer { static constexpr ::std::uintptr_t rva = 0x1D8FAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainer"; using Fn = Fn_IsContainer; };
    ::System::Boolean IsContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISCONTAINER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMultiParam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMultiParam { static constexpr ::std::uintptr_t rva = 0x1D8FAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMultiParam"; using Fn = Fn_IsMultiParam; };
    ::System::Boolean IsMultiParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISMULTIPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISMULTIPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRamp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRamp { static constexpr ::std::uintptr_t rva = 0x1D8FAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRamp"; using Fn = Fn_IsRamp; };
    ::System::Boolean IsRamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISRAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISRAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFloatRamp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFloatRamp { static constexpr ::std::uintptr_t rva = 0x1D8FAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFloatRamp"; using Fn = Fn_IsFloatRamp; };
    ::System::Boolean IsFloatRamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISFLOATRAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISFLOATRAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsColorRamp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsColorRamp { static constexpr ::std::uintptr_t rva = 0x1D8FAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsColorRamp"; using Fn = Fn_IsColorRamp; };
    ::System::Boolean IsColorRamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISCOLORRAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISCOLORRAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsToggle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsToggle { static constexpr ::std::uintptr_t rva = 0x1D8FAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsToggle"; using Fn = Fn_IsToggle; };
    ::System::Boolean IsToggle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISTOGGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISTOGGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsColor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsColor { static constexpr ::std::uintptr_t rva = 0x1D8FAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsColor"; using Fn = Fn_IsColor; };
    ::System::Boolean IsColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFolder = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFolder { static constexpr ::std::uintptr_t rva = 0x1D8FAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFolder"; using Fn = Fn_IsFolder; };
    ::System::Boolean IsFolder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISFOLDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISFOLDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsButton { static constexpr ::std::uintptr_t rva = 0x1D8FAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsButton"; using Fn = Fn_IsButton; };
    ::System::Boolean IsButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToVector3 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_ToVector3 { static constexpr ::std::uintptr_t rva = 0x1D8FAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToVector3"; using Fn = Fn_ToVector3; };
    ::UnityEngine::Vector3 ToVector3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_TOVECTOR3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_TOVECTOR3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAssetPath = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAssetPath { static constexpr ::std::uintptr_t rva = 0x1D8FABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAssetPath"; using Fn = Fn_IsAssetPath; };
    ::System::Boolean IsAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISASSETPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ParameterData*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D8FABE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_ParameterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ParameterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERDATA_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_ParameterData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ParameterData) == 0x150, "HEU_ParameterData size mismatch");
static_assert(offsetof(HEU_ParameterData, _unityIndex) == 0x10, "HEU_ParameterData._unityIndex offset mismatch");
static_assert(offsetof(HEU_ParameterData, _name) == 0x18, "HEU_ParameterData._name offset mismatch");
static_assert(offsetof(HEU_ParameterData, _labelName) == 0x20, "HEU_ParameterData._labelName offset mismatch");
static_assert(offsetof(HEU_ParameterData, _help) == 0x28, "HEU_ParameterData._help offset mismatch");
static_assert(offsetof(HEU_ParameterData, _childParameterIDs) == 0x30, "HEU_ParameterData._childParameterIDs offset mismatch");
static_assert(offsetof(HEU_ParameterData, _choiceValue) == 0x38, "HEU_ParameterData._choiceValue offset mismatch");
static_assert(offsetof(HEU_ParameterData, _intValues) == 0x40, "HEU_ParameterData._intValues offset mismatch");
static_assert(offsetof(HEU_ParameterData, _floatValues) == 0x48, "HEU_ParameterData._floatValues offset mismatch");
static_assert(offsetof(HEU_ParameterData, _stringValues) == 0x50, "HEU_ParameterData._stringValues offset mismatch");
static_assert(offsetof(HEU_ParameterData, _toggle) == 0x58, "HEU_ParameterData._toggle offset mismatch");
static_assert(offsetof(HEU_ParameterData, _color) == 0x5C, "HEU_ParameterData._color offset mismatch");
static_assert(offsetof(HEU_ParameterData, _gradient) == 0x70, "HEU_ParameterData._gradient offset mismatch");
static_assert(offsetof(HEU_ParameterData, _animCurve) == 0x78, "HEU_ParameterData._animCurve offset mismatch");
static_assert(offsetof(HEU_ParameterData, _choiceLabels) == 0x80, "HEU_ParameterData._choiceLabels offset mismatch");
static_assert(offsetof(HEU_ParameterData, _choiceStringValues) == 0x88, "HEU_ParameterData._choiceStringValues offset mismatch");
static_assert(offsetof(HEU_ParameterData, _choiceIntValues) == 0x90, "HEU_ParameterData._choiceIntValues offset mismatch");
static_assert(offsetof(HEU_ParameterData, _parmInfo) == 0x98, "HEU_ParameterData._parmInfo offset mismatch");
static_assert(offsetof(HEU_ParameterData, _showChildren) == 0x12C, "HEU_ParameterData._showChildren offset mismatch");
static_assert(offsetof(HEU_ParameterData, _fileTypeInfo) == 0x130, "HEU_ParameterData._fileTypeInfo offset mismatch");
static_assert(offsetof(HEU_ParameterData, _folderListChildrenProcessed) == 0x138, "HEU_ParameterData._folderListChildrenProcessed offset mismatch");
static_assert(offsetof(HEU_ParameterData, _tabSelectedIndex) == 0x13C, "HEU_ParameterData._tabSelectedIndex offset mismatch");
static_assert(offsetof(HEU_ParameterData, _paramInputNode) == 0x140, "HEU_ParameterData._paramInputNode offset mismatch");
static_assert(offsetof(HEU_ParameterData, _hasAssetPathTag) == 0x148, "HEU_ParameterData._hasAssetPathTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
