#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_RSTOrder.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_TransformEuler.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_XYZOrder.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_Handle__HEU_HandleType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_HANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8A9F80)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLENAME_OFFSET UNITYSDK_OFFSET(0x1D8A8D00)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLETYPE_OFFSET UNITYSDK_OFFSET(0x1D8A8D10)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GET_RSTORDER_OFFSET UNITYSDK_OFFSET(0x1D8A8D20)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GET_XYZORDER_OFFSET UNITYSDK_OFFSET(0x1D8A8D30)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GET_CONVERTEDTRANSFORMEULER_OFFSET UNITYSDK_OFFSET(0x1D8A8D40)
#define HOUDINIENGINEUNITY_HEU_HANDLE_HASTRANSLATEHANDLE_OFFSET UNITYSDK_OFFSET(0x1D8A8D70)
#define HOUDINIENGINEUNITY_HEU_HANDLE_HASROTATEHANDLE_OFFSET UNITYSDK_OFFSET(0x1D8A8D80)
#define HOUDINIENGINEUNITY_HEU_HANDLE_HASSCALEHANDLE_OFFSET UNITYSDK_OFFSET(0x1D8A8D90)
#define HOUDINIENGINEUNITY_HEU_HANDLE_ISTRANSLATEHANDLEDISABLED_OFFSET UNITYSDK_OFFSET(0x1D8A8DA0)
#define HOUDINIENGINEUNITY_HEU_HANDLE_ISROTATEHANDLEDISABLED_OFFSET UNITYSDK_OFFSET(0x1D8A8DC0)
#define HOUDINIENGINEUNITY_HEU_HANDLE_ISSCALEHANDLEDISABLED_OFFSET UNITYSDK_OFFSET(0x1D8A8DE0)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GETTRANSLATEBINDING_OFFSET UNITYSDK_OFFSET(0x1D8A8E00)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GETROTATEBINDING_OFFSET UNITYSDK_OFFSET(0x1D8A8E10)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GETSCALEBINDING_OFFSET UNITYSDK_OFFSET(0x1D8A8E20)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLEPOSITION_OFFSET UNITYSDK_OFFSET(0x1D8A8E30)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLEROTATION_OFFSET UNITYSDK_OFFSET(0x1D8A8E50)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLESCALE_OFFSET UNITYSDK_OFFSET(0x1D8A8E60)
#define HOUDINIENGINEUNITY_HEU_HANDLE_SETUPHANDLE_OFFSET UNITYSDK_OFFSET(0x1D88CDB0)
#define HOUDINIENGINEUNITY_HEU_HANDLE_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1D8A94E0)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GENERATETRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D8A8EB0)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GETUPDATEDPOSITION_OFFSET UNITYSDK_OFFSET(0x1D8A9510)
#define HOUDINIENGINEUNITY_HEU_HANDLE_GETUPDATEDROTATION_OFFSET UNITYSDK_OFFSET(0x1D8A9710)
#define HOUDINIENGINEUNITY_HEU_HANDLE_ISSPECIALRSTORDER_OFFSET UNITYSDK_OFFSET(0x1D8A94F0)
#define HOUDINIENGINEUNITY_HEU_HANDLE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D8A9A80)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Handle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42159u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__handleName = 0x18u;
    static constexpr ::std::size_t kField__handleType = 0x20u;
    static constexpr ::std::size_t kField__handleIndex = 0x24u;
    static constexpr ::std::size_t kField__handleParamTranslateBinding = 0x28u;
    static constexpr ::std::size_t kField__handleParamRotateBinding = 0x30u;
    static constexpr ::std::size_t kField__handleParamScaleBinding = 0x38u;
    static constexpr ::std::size_t kField__handlePosition = 0x40u;
    static constexpr ::std::size_t kField__handleRotation = 0x4Cu;
    static constexpr ::std::size_t kField__handleScale = 0x5Cu;
    static constexpr ::std::size_t kField__rstOrder = 0x68u;
    static constexpr ::std::size_t kField__xyzOrder = 0x6Cu;
    static constexpr ::std::size_t kField__convertedTransformEuler = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8A9F80u;
    static constexpr ::std::uintptr_t kRva_get_HandleName = 0x1D8A8D00u;
    static constexpr ::std::uintptr_t kRva_get_HandleType = 0x1D8A8D10u;
    static constexpr ::std::uintptr_t kRva_get_RSTOrder = 0x1D8A8D20u;
    static constexpr ::std::uintptr_t kRva_get_XYZOrder = 0x1D8A8D30u;
    static constexpr ::std::uintptr_t kRva_get_ConvertedTransformEuler = 0x1D8A8D40u;
    static constexpr ::std::uintptr_t kRva_HasTranslateHandle = 0x1D8A8D70u;
    static constexpr ::std::uintptr_t kRva_HasRotateHandle = 0x1D8A8D80u;
    static constexpr ::std::uintptr_t kRva_HasScaleHandle = 0x1D8A8D90u;
    static constexpr ::std::uintptr_t kRva_IsTranslateHandleDisabled = 0x1D8A8DA0u;
    static constexpr ::std::uintptr_t kRva_IsRotateHandleDisabled = 0x1D8A8DC0u;
    static constexpr ::std::uintptr_t kRva_IsScaleHandleDisabled = 0x1D8A8DE0u;
    static constexpr ::std::uintptr_t kRva_GetTranslateBinding = 0x1D8A8E00u;
    static constexpr ::std::uintptr_t kRva_GetRotateBinding = 0x1D8A8E10u;
    static constexpr ::std::uintptr_t kRva_GetScaleBinding = 0x1D8A8E20u;
    static constexpr ::std::uintptr_t kRva_get_HandlePosition = 0x1D8A8E30u;
    static constexpr ::std::uintptr_t kRva_get_HandleRotation = 0x1D8A8E50u;
    static constexpr ::std::uintptr_t kRva_get_HandleScale = 0x1D8A8E60u;
    static constexpr ::std::uintptr_t kRva_SetupHandle = 0x1D88CDB0u;
    static constexpr ::std::uintptr_t kRva_CleanUp = 0x1D8A94E0u;
    static constexpr ::std::uintptr_t kRva_GenerateTransform = 0x1D8A8EB0u;
    static constexpr ::std::uintptr_t kRva_GetUpdatedPosition = 0x1D8A9510u;
    static constexpr ::std::uintptr_t kRva_GetUpdatedRotation = 0x1D8A9710u;
    static constexpr ::std::uintptr_t kRva_IsSpecialRSTOrder = 0x1D8A94F0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D8A9A80u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Handle_TypeDefinitionIndex = 42159u;
#pragma pack(push, 1)
class HEU_Handle : public ::UnityEngine::ScriptableObject {
public:
    using HEU_HandleType = ::HoudiniEngineUnity::HEU_Handle__HEU_HandleType;
    ::System::String* _handleName; // 0x18
    ::HoudiniEngineUnity::HEU_Handle__HEU_HandleType _handleType; // 0x20
    ::System::Int32 _handleIndex; // 0x24
    ::HoudiniEngineUnity::HEU_HandleParamBinding* _handleParamTranslateBinding; // 0x28
    ::HoudiniEngineUnity::HEU_HandleParamBinding* _handleParamRotateBinding; // 0x30
    ::HoudiniEngineUnity::HEU_HandleParamBinding* _handleParamScaleBinding; // 0x38
    ::UnityEngine::Vector3 _handlePosition; // 0x40
    ::UnityEngine::Quaternion _handleRotation; // 0x4C
    ::UnityEngine::Vector3 _handleScale; // 0x5C
    ::HoudiniEngineUnity::HAPI_RSTOrder _rstOrder; // 0x68
    ::HoudiniEngineUnity::HAPI_XYZOrder _xyzOrder; // 0x6C
    ::HoudiniEngineUnity::HAPI_TransformEuler _convertedTransformEuler; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8A9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandleName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandleName { static constexpr ::std::uintptr_t rva = 0x1D8A8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandleName"; using Fn = Fn_get_HandleName; };
    ::System::String* get_HandleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandleType = ::HoudiniEngineUnity::HEU_Handle__HEU_HandleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandleType { static constexpr ::std::uintptr_t rva = 0x1D8A8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandleType"; using Fn = Fn_get_HandleType; };
    ::HoudiniEngineUnity::HEU_Handle__HEU_HandleType get_HandleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_Handle__HEU_HandleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RSTOrder = ::HoudiniEngineUnity::HAPI_RSTOrder (*)(void*, const ::MethodInfo*);
    struct Hook_get_RSTOrder { static constexpr ::std::uintptr_t rva = 0x1D8A8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RSTOrder"; using Fn = Fn_get_RSTOrder; };
    ::HoudiniEngineUnity::HAPI_RSTOrder get_RSTOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GET_RSTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_RSTOrder (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GET_RSTORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XYZOrder = ::HoudiniEngineUnity::HAPI_XYZOrder (*)(void*, const ::MethodInfo*);
    struct Hook_get_XYZOrder { static constexpr ::std::uintptr_t rva = 0x1D8A8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XYZOrder"; using Fn = Fn_get_XYZOrder; };
    ::HoudiniEngineUnity::HAPI_XYZOrder get_XYZOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GET_XYZORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_XYZOrder (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GET_XYZORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConvertedTransformEuler = ::HoudiniEngineUnity::HAPI_TransformEuler (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConvertedTransformEuler { static constexpr ::std::uintptr_t rva = 0x1D8A8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConvertedTransformEuler"; using Fn = Fn_get_ConvertedTransformEuler; };
    ::HoudiniEngineUnity::HAPI_TransformEuler get_ConvertedTransformEuler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GET_CONVERTEDTRANSFORMEULER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_TransformEuler (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GET_CONVERTEDTRANSFORMEULER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasTranslateHandle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTranslateHandle { static constexpr ::std::uintptr_t rva = 0x1D8A8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTranslateHandle"; using Fn = Fn_HasTranslateHandle; };
    ::System::Boolean HasTranslateHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_HASTRANSLATEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_HASTRANSLATEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasRotateHandle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRotateHandle { static constexpr ::std::uintptr_t rva = 0x1D8A8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRotateHandle"; using Fn = Fn_HasRotateHandle; };
    ::System::Boolean HasRotateHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_HASROTATEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_HASROTATEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasScaleHandle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasScaleHandle { static constexpr ::std::uintptr_t rva = 0x1D8A8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasScaleHandle"; using Fn = Fn_HasScaleHandle; };
    ::System::Boolean HasScaleHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_HASSCALEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_HASSCALEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTranslateHandleDisabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTranslateHandleDisabled { static constexpr ::std::uintptr_t rva = 0x1D8A8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTranslateHandleDisabled"; using Fn = Fn_IsTranslateHandleDisabled; };
    ::System::Boolean IsTranslateHandleDisabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_ISTRANSLATEHANDLEDISABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_ISTRANSLATEHANDLEDISABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRotateHandleDisabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRotateHandleDisabled { static constexpr ::std::uintptr_t rva = 0x1D8A8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRotateHandleDisabled"; using Fn = Fn_IsRotateHandleDisabled; };
    ::System::Boolean IsRotateHandleDisabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_ISROTATEHANDLEDISABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_ISROTATEHANDLEDISABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsScaleHandleDisabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsScaleHandleDisabled { static constexpr ::std::uintptr_t rva = 0x1D8A8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsScaleHandleDisabled"; using Fn = Fn_IsScaleHandleDisabled; };
    ::System::Boolean IsScaleHandleDisabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_ISSCALEHANDLEDISABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_ISSCALEHANDLEDISABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTranslateBinding = ::HoudiniEngineUnity::HEU_HandleParamBinding* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTranslateBinding { static constexpr ::std::uintptr_t rva = 0x1D8A8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTranslateBinding"; using Fn = Fn_GetTranslateBinding; };
    ::HoudiniEngineUnity::HEU_HandleParamBinding* GetTranslateBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GETTRANSLATEBINDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HandleParamBinding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GETTRANSLATEBINDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRotateBinding = ::HoudiniEngineUnity::HEU_HandleParamBinding* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRotateBinding { static constexpr ::std::uintptr_t rva = 0x1D8A8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotateBinding"; using Fn = Fn_GetRotateBinding; };
    ::HoudiniEngineUnity::HEU_HandleParamBinding* GetRotateBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GETROTATEBINDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HandleParamBinding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GETROTATEBINDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScaleBinding = ::HoudiniEngineUnity::HEU_HandleParamBinding* (*)(void*, const ::MethodInfo*);
    struct Hook_GetScaleBinding { static constexpr ::std::uintptr_t rva = 0x1D8A8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScaleBinding"; using Fn = Fn_GetScaleBinding; };
    ::HoudiniEngineUnity::HEU_HandleParamBinding* GetScaleBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GETSCALEBINDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HandleParamBinding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GETSCALEBINDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandlePosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandlePosition { static constexpr ::std::uintptr_t rva = 0x1D8A8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandlePosition"; using Fn = Fn_get_HandlePosition; };
    ::UnityEngine::Vector3 get_HandlePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandleRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandleRotation { static constexpr ::std::uintptr_t rva = 0x1D8A8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandleRotation"; using Fn = Fn_get_HandleRotation; };
    ::UnityEngine::Quaternion get_HandleRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLEROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLEROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandleScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandleScale { static constexpr ::std::uintptr_t rva = 0x1D8A8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandleScale"; using Fn = Fn_get_HandleScale; };
    ::UnityEngine::Vector3 get_HandleScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GET_HANDLESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupHandle = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HEU_Handle__HEU_HandleType, ::HoudiniEngineUnity::HAPI_HandleInfo*, ::HoudiniEngineUnity::HEU_Parameters*, const ::MethodInfo*);
    struct Hook_SetupHandle { static constexpr ::std::uintptr_t rva = 0x1D88CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupHandle"; using Fn = Fn_SetupHandle; };
    ::System::Boolean SetupHandle(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HEU_Handle__HEU_HandleType a5, ::HoudiniEngineUnity::HAPI_HandleInfo* a6, ::HoudiniEngineUnity::HEU_Parameters* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_SETUPHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HEU_Handle__HEU_HandleType, ::HoudiniEngineUnity::HAPI_HandleInfo*, ::HoudiniEngineUnity::HEU_Parameters*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_SETUPHANDLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CleanUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CleanUp { static constexpr ::std::uintptr_t rva = 0x1D8A94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanUp"; using Fn = Fn_CleanUp; };
    ::System::Void CleanUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateTransform = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_Parameters*, const ::MethodInfo*);
    struct Hook_GenerateTransform { static constexpr ::std::uintptr_t rva = 0x1D8A8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTransform"; using Fn = Fn_GenerateTransform; };
    ::System::Void GenerateTransform(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_Parameters* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GENERATETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_Parameters*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GENERATETRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUpdatedPosition = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetUpdatedPosition { static constexpr ::std::uintptr_t rva = 0x1D8A9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpdatedPosition"; using Fn = Fn_GetUpdatedPosition; };
    ::System::Boolean GetUpdatedPosition(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GETUPDATEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GETUPDATEDPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUpdatedRotation = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetUpdatedRotation { static constexpr ::std::uintptr_t rva = 0x1D8A9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpdatedRotation"; using Fn = Fn_GetUpdatedRotation; };
    ::System::Boolean GetUpdatedRotation(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_GETUPDATEDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_GETUPDATEDROTATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsSpecialRSTOrder = ::System::Boolean (*)(::HoudiniEngineUnity::HAPI_RSTOrder, const ::MethodInfo*);
    struct Hook_IsSpecialRSTOrder { static constexpr ::std::uintptr_t rva = 0x1D8A94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecialRSTOrder"; using Fn = Fn_IsSpecialRSTOrder; };
    static ::System::Boolean IsSpecialRSTOrder(::HoudiniEngineUnity::HAPI_RSTOrder a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_ISSPECIALRSTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HAPI_RSTOrder, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_ISSPECIALRSTORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Handle*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D8A9A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_Handle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLE_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Handle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLE_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_Handle* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Handle) == 0x98, "HEU_Handle size mismatch");
static_assert(offsetof(HEU_Handle, _handleName) == 0x18, "HEU_Handle._handleName offset mismatch");
static_assert(offsetof(HEU_Handle, _handleType) == 0x20, "HEU_Handle._handleType offset mismatch");
static_assert(offsetof(HEU_Handle, _handleIndex) == 0x24, "HEU_Handle._handleIndex offset mismatch");
static_assert(offsetof(HEU_Handle, _handleParamTranslateBinding) == 0x28, "HEU_Handle._handleParamTranslateBinding offset mismatch");
static_assert(offsetof(HEU_Handle, _handleParamRotateBinding) == 0x30, "HEU_Handle._handleParamRotateBinding offset mismatch");
static_assert(offsetof(HEU_Handle, _handleParamScaleBinding) == 0x38, "HEU_Handle._handleParamScaleBinding offset mismatch");
static_assert(offsetof(HEU_Handle, _handlePosition) == 0x40, "HEU_Handle._handlePosition offset mismatch");
static_assert(offsetof(HEU_Handle, _handleRotation) == 0x4C, "HEU_Handle._handleRotation offset mismatch");
static_assert(offsetof(HEU_Handle, _handleScale) == 0x5C, "HEU_Handle._handleScale offset mismatch");
static_assert(offsetof(HEU_Handle, _rstOrder) == 0x68, "HEU_Handle._rstOrder offset mismatch");
static_assert(offsetof(HEU_Handle, _xyzOrder) == 0x6C, "HEU_Handle._xyzOrder offset mismatch");
static_assert(offsetof(HEU_Handle, _convertedTransformEuler) == 0x70, "HEU_Handle._convertedTransformEuler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
