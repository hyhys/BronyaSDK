#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETTOGGLE_OFFSET UNITYSDK_OFFSET(0x1D8FBB10)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETTOGGLE_OFFSET UNITYSDK_OFFSET(0x1D8FBFE0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETINT_OFFSET UNITYSDK_OFFSET(0x1D8FC4B0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETINT_OFFSET UNITYSDK_OFFSET(0x1D8FCC60)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x1D8FD410)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETFLOATS_OFFSET UNITYSDK_OFFSET(0x1D8FDBD0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x1D8FE180)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETFLOATS_OFFSET UNITYSDK_OFFSET(0x1D8FE940)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1D8FF220)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETSTRING_OFFSET UNITYSDK_OFFSET(0x1D8FF9E0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETCHOICE_OFFSET UNITYSDK_OFFSET(0x1D900190)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETCHOICE_OFFSET UNITYSDK_OFFSET(0x1D9008B0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETINPUTNODE_OFFSET UNITYSDK_OFFSET(0x1D900FD0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETINPUTNODE_OFFSET UNITYSDK_OFFSET(0x1D901540)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x1D901A30)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x1D901F10)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETPARAMETERINDEXFROMNAME_OFFSET UNITYSDK_OFFSET(0x1D902400)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETPARAMETERINDEXFROMNAMEORTAG_OFFSET UNITYSDK_OFFSET(0x1D8EB7F0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_FINDTEXTUREPARAMBYNAMEORTAG_OFFSET UNITYSDK_OFFSET(0x1D8EA660)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETPARAMETERFLOATVALUE_OFFSET UNITYSDK_OFFSET(0x1D8EB6A0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETPARAMETERCOLOR3VALUE_OFFSET UNITYSDK_OFFSET(0x1D8EB1B0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ParameterUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42184u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetToggle = 0x1D8FBB10u;
    static constexpr ::std::uintptr_t kRva_SetToggle = 0x1D8FBFE0u;
    static constexpr ::std::uintptr_t kRva_GetInt = 0x1D8FC4B0u;
    static constexpr ::std::uintptr_t kRva_SetInt = 0x1D8FCC60u;
    static constexpr ::std::uintptr_t kRva_GetFloat = 0x1D8FD410u;
    static constexpr ::std::uintptr_t kRva_GetFloats = 0x1D8FDBD0u;
    static constexpr ::std::uintptr_t kRva_SetFloat = 0x1D8FE180u;
    static constexpr ::std::uintptr_t kRva_SetFloats = 0x1D8FE940u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1D8FF220u;
    static constexpr ::std::uintptr_t kRva_SetString = 0x1D8FF9E0u;
    static constexpr ::std::uintptr_t kRva_SetChoice = 0x1D900190u;
    static constexpr ::std::uintptr_t kRva_GetChoice = 0x1D9008B0u;
    static constexpr ::std::uintptr_t kRva_SetInputNode = 0x1D900FD0u;
    static constexpr ::std::uintptr_t kRva_GetInputNode = 0x1D901540u;
    static constexpr ::std::uintptr_t kRva_GetColor = 0x1D901A30u;
    static constexpr ::std::uintptr_t kRva_SetColor = 0x1D901F10u;
    static constexpr ::std::uintptr_t kRva_GetParameterIndexFromName = 0x1D902400u;
    static constexpr ::std::uintptr_t kRva_GetParameterIndexFromNameOrTag = 0x1D8EB7F0u;
    static constexpr ::std::uintptr_t kRva_FindTextureParamByNameOrTag = 0x1D8EA660u;
    static constexpr ::std::uintptr_t kRva_GetParameterFloatValue = 0x1D8EB6A0u;
    static constexpr ::std::uintptr_t kRva_GetParameterColor3Value = 0x1D8EB1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ParameterUtility_TypeDefinitionIndex = 42184u;
#pragma pack(push, 1)
class HEU_ParameterUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetToggle = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetToggle { static constexpr ::std::uintptr_t rva = 0x1D8FBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetToggle"; using Fn = Fn_GetToggle; };
    static ::System::Boolean GetToggle(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETTOGGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETTOGGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetToggle = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetToggle { static constexpr ::std::uintptr_t rva = 0x1D8FBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToggle"; using Fn = Fn_SetToggle; };
    static ::System::Boolean SetToggle(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETTOGGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETTOGGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInt = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetInt { static constexpr ::std::uintptr_t rva = 0x1D8FC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt"; using Fn = Fn_GetInt; };
    static ::System::Boolean GetInt(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetInt = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInt { static constexpr ::std::uintptr_t rva = 0x1D8FCC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInt"; using Fn = Fn_SetInt; };
    static ::System::Boolean SetInt(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFloat = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetFloat { static constexpr ::std::uintptr_t rva = 0x1D8FD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat; };
    static ::System::Boolean GetFloat(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETFLOAT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFloats = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*);
    struct Hook_GetFloats { static constexpr ::std::uintptr_t rva = 0x1D8FDBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloats"; using Fn = Fn_GetFloats; };
    static ::System::Boolean GetFloats(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::Il2CppArray<::System::Single>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETFLOATS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETFLOATS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFloat = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat { static constexpr ::std::uintptr_t rva = 0x1D8FE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat; };
    static ::System::Boolean SetFloat(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETFLOAT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFloats = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetFloats { static constexpr ::std::uintptr_t rva = 0x1D8FE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloats"; using Fn = Fn_SetFloats; };
    static ::System::Boolean SetFloats(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::Il2CppArray<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETFLOATS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETFLOATS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetString = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1D8FF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    static ::System::Boolean GetString(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetString = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetString { static constexpr ::std::uintptr_t rva = 0x1D8FF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetString"; using Fn = Fn_SetString; };
    static ::System::Boolean SetString(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetChoice = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetChoice { static constexpr ::std::uintptr_t rva = 0x1D900190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChoice"; using Fn = Fn_SetChoice; };
    static ::System::Boolean SetChoice(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETCHOICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETCHOICE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetChoice = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetChoice { static constexpr ::std::uintptr_t rva = 0x1D9008B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChoice"; using Fn = Fn_GetChoice; };
    static ::System::Boolean GetChoice(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETCHOICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETCHOICE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetInputNode = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInputNode { static constexpr ::std::uintptr_t rva = 0x1D900FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputNode"; using Fn = Fn_SetInputNode; };
    static ::System::Boolean SetInputNode(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::UnityEngine::GameObject* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETINPUTNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETINPUTNODE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetInputNode = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Int32, ::UnityEngine::GameObject**, const ::MethodInfo*);
    struct Hook_GetInputNode { static constexpr ::std::uintptr_t rva = 0x1D901540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputNode"; using Fn = Fn_GetInputNode; };
    static ::System::Boolean GetInputNode(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::System::Int32 a3, ::UnityEngine::GameObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETINPUTNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::System::Int32, ::UnityEngine::GameObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETINPUTNODE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetColor = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0x1D901A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    static ::System::Boolean GetColor(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::UnityEngine::Color* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETCOLOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColor = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColor { static constexpr ::std::uintptr_t rva = 0x1D901F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor; };
    static ::System::Boolean SetColor(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_SETCOLOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetParameterIndexFromName = ::System::Int32 (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetParameterIndexFromName { static constexpr ::std::uintptr_t rva = 0x1D902400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParameterIndexFromName"; using Fn = Fn_GetParameterIndexFromName; };
    static ::System::Int32 GetParameterIndexFromName(::HoudiniEngineUnity::HEU_SessionBase* a1, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETPARAMETERINDEXFROMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETPARAMETERINDEXFROMNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetParameterIndexFromNameOrTag = ::System::Int32 (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetParameterIndexFromNameOrTag { static constexpr ::std::uintptr_t rva = 0x1D8EB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParameterIndexFromNameOrTag"; using Fn = Fn_GetParameterIndexFromNameOrTag; };
    static ::System::Int32 GetParameterIndexFromNameOrTag(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETPARAMETERINDEXFROMNAMEORTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETPARAMETERINDEXFROMNAMEORTAG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FindTextureParamByNameOrTag = ::System::Int32 (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindTextureParamByNameOrTag { static constexpr ::std::uintptr_t rva = 0x1D8EA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTextureParamByNameOrTag"; using Fn = Fn_FindTextureParamByNameOrTag; };
    static ::System::Int32 FindTextureParamByNameOrTag(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_FINDTEXTUREPARAMBYNAMEORTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_FINDTEXTUREPARAMBYNAMEORTAG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetParameterFloatValue = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::String*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetParameterFloatValue { static constexpr ::std::uintptr_t rva = 0x1D8EB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParameterFloatValue"; using Fn = Fn_GetParameterFloatValue; };
    static ::System::Boolean GetParameterFloatValue(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>* a3, ::System::String* a4, ::System::Single a5, ::System::Single* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETPARAMETERFLOATVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::String*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETPARAMETERFLOATVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetParameterColor3Value = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::String*, ::UnityEngine::Color, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_GetParameterColor3Value { static constexpr ::std::uintptr_t rva = 0x1D8EB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParameterColor3Value"; using Fn = Fn_GetParameterColor3Value; };
    static ::System::Boolean GetParameterColor3Value(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>* a3, ::System::String* a4, ::UnityEngine::Color a5, ::UnityEngine::Color* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETPARAMETERCOLOR3VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::String*, ::UnityEngine::Color, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERUTILITY_GETPARAMETERCOLOR3VALUE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ParameterUtility) == 0x10, "HEU_ParameterUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
