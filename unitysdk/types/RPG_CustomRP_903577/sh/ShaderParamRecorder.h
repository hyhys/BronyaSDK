#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ma/MaterialParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_SHADERPARAMRECORDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC87410)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_GET_ISRECORDINGPARAM_OFFSET UNITYSDK_OFFSET(0x1EC865D0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_GET_ISCAPTURING_OFFSET UNITYSDK_OFFSET(0x1EC86630)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_PROPERTYTOID_OFFSET UNITYSDK_OFFSET(0x1EC86690)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_STARTCAPTURE_OFFSET UNITYSDK_OFFSET(0x1EC866A0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_ENDCAPTURE_OFFSET UNITYSDK_OFFSET(0x1EC868C0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_STARTSESSION_OFFSET UNITYSDK_OFFSET(0x1EC86920)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_ENDSESSION_OFFSET UNITYSDK_OFFSET(0x1EC86A80)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EC86710)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_GETDRAWCALLPARAMS_OFFSET UNITYSDK_OFFSET(0x1EC86AE0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_GET_GLOBALPARAMS_OFFSET UNITYSDK_OFFSET(0x1EC86BC0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETCOLORANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC86C30)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETFLOATANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC86C60)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETFLOATARRAYANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC86C80)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETFLOATARRAYANDRECORD_OFFSET_2 UNITYSDK_OFFSET(0x1EC86CB0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETINTANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC86D30)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETMATRIXANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC86D60)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETMATRIXARRAYANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC86DB0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETMATRIXARRAYANDRECORD_OFFSET_2 UNITYSDK_OFFSET(0x1EC86DE0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETRENDERSTATEANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC86E60)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETTEXTUREANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC86E80)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETTEXTUREANDRECORD_OFFSET_2 UNITYSDK_OFFSET(0x1EC86EA0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETVECTORANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC86EC0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETVECTORARRAYANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC86EF0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETVECTORARRAYANDRECORD_OFFSET_2 UNITYSDK_OFFSET(0x1EC86F20)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_DISABLEKEYWORDANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC86FA0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_ENABLEKEYWORDANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC86FC0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWMESHANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC86FE0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWRENDERERANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC87090)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWRENDERERANDRECORD_OFFSET_2 UNITYSDK_OFFSET(0x1EC870E0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWRENDERERANDRECORD_OFFSET_3 UNITYSDK_OFFSET(0x1EC87140)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWRENDERERANDRECORD_OFFSET_4 UNITYSDK_OFFSET(0x1EC87190)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALFLOATANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC871E0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALVECTORANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC87200)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALCOLORANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC87220)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALMATRIXANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC87240)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALVECTORARRAYANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC87260)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALTEXTUREANDRECORD_OFFSET UNITYSDK_OFFSET(0x1EC872C0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALTEXTUREANDRECORD_OFFSET_2 UNITYSDK_OFFSET(0x1EC873C0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_RECORDMPBPARAM_OFFSET UNITYSDK_OFFSET(0x1EC873E0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_RECORDGLOBALPARAM_OFFSET UNITYSDK_OFFSET(0x1EC873F0)
#define RPG_CUSTOMRP_SHADERPARAMRECORDER_RECORDDRAWCALL_OFFSET UNITYSDK_OFFSET(0x1EC87400)

namespace RPG::CustomRP {
namespace offsets {
struct ShaderParamRecorder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39520u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_SessionName = 0x5F10u;
    static constexpr ::std::uint32_t kStatic_m_SessionParams = 0x5F18u;
    static constexpr ::std::uint32_t kStatic_m_MatParams = 0x5F20u;
    static constexpr ::std::uint32_t kStatic_m_CurrentSessionParams = 0x5F28u;
    static constexpr ::std::uint32_t kStatic_m_Id2Name = 0x5F30u;
    static constexpr ::std::uint32_t kStatic_m_MpbParams = 0x5F38u;
    static constexpr ::std::uint32_t kStatic_m_GlobalParams = 0x5F40u;
    static constexpr ::std::uint32_t kStatic_m_IsCapturing = 0x3700u;
    static constexpr ::std::uint32_t kStatic_m_IsRecordingParam = 0x3701u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC87410u;
    static constexpr ::std::uintptr_t kRva_get_IsRecordingParam = 0x1EC865D0u;
    static constexpr ::std::uintptr_t kRva_get_IsCapturing = 0x1EC86630u;
    static constexpr ::std::uintptr_t kRva_PropertyToID = 0x1EC86690u;
    static constexpr ::std::uintptr_t kRva_StartCapture = 0x1EC866A0u;
    static constexpr ::std::uintptr_t kRva_EndCapture = 0x1EC868C0u;
    static constexpr ::std::uintptr_t kRva_StartSession = 0x1EC86920u;
    static constexpr ::std::uintptr_t kRva_EndSession = 0x1EC86A80u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EC86710u;
    static constexpr ::std::uintptr_t kRva_GetDrawCallParams = 0x1EC86AE0u;
    static constexpr ::std::uintptr_t kRva_get_GlobalParams = 0x1EC86BC0u;
    static constexpr ::std::uintptr_t kRva_SetColorAndRecord = 0x1EC86C30u;
    static constexpr ::std::uintptr_t kRva_SetFloatAndRecord = 0x1EC86C60u;
    static constexpr ::std::uintptr_t kRva_SetFloatArrayAndRecord = 0x1EC86C80u;
    static constexpr ::std::uintptr_t kRva_SetFloatArrayAndRecord_2 = 0x1EC86CB0u;
    static constexpr ::std::uintptr_t kRva_SetIntAndRecord = 0x1EC86D30u;
    static constexpr ::std::uintptr_t kRva_SetMatrixAndRecord = 0x1EC86D60u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArrayAndRecord = 0x1EC86DB0u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArrayAndRecord_2 = 0x1EC86DE0u;
    static constexpr ::std::uintptr_t kRva_SetRenderStateAndRecord = 0x1EC86E60u;
    static constexpr ::std::uintptr_t kRva_SetTextureAndRecord = 0x1EC86E80u;
    static constexpr ::std::uintptr_t kRva_SetTextureAndRecord_2 = 0x1EC86EA0u;
    static constexpr ::std::uintptr_t kRva_SetVectorAndRecord = 0x1EC86EC0u;
    static constexpr ::std::uintptr_t kRva_SetVectorArrayAndRecord = 0x1EC86EF0u;
    static constexpr ::std::uintptr_t kRva_SetVectorArrayAndRecord_2 = 0x1EC86F20u;
    static constexpr ::std::uintptr_t kRva_DisableKeywordAndRecord = 0x1EC86FA0u;
    static constexpr ::std::uintptr_t kRva_EnableKeywordAndRecord = 0x1EC86FC0u;
    static constexpr ::std::uintptr_t kRva_DrawMeshAndRecord = 0x1EC86FE0u;
    static constexpr ::std::uintptr_t kRva_DrawRendererAndRecord = 0x1EC87090u;
    static constexpr ::std::uintptr_t kRva_DrawRendererAndRecord_2 = 0x1EC870E0u;
    static constexpr ::std::uintptr_t kRva_DrawRendererAndRecord_3 = 0x1EC87140u;
    static constexpr ::std::uintptr_t kRva_DrawRendererAndRecord_4 = 0x1EC87190u;
    static constexpr ::std::uintptr_t kRva_SetGlobalFloatAndRecord = 0x1EC871E0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalVectorAndRecord = 0x1EC87200u;
    static constexpr ::std::uintptr_t kRva_SetGlobalColorAndRecord = 0x1EC87220u;
    static constexpr ::std::uintptr_t kRva_SetGlobalMatrixAndRecord = 0x1EC87240u;
    static constexpr ::std::uintptr_t kRva_SetGlobalVectorArrayAndRecord = 0x1EC87260u;
    static constexpr ::std::uintptr_t kRva_SetGlobalTextureAndRecord = 0x1EC872C0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalTextureAndRecord_2 = 0x1EC873C0u;
    static constexpr ::std::uintptr_t kRva_m_RecordMpbParam = 0x1EC873E0u;
    static constexpr ::std::uintptr_t kRva_m_RecordGlobalParam = 0x1EC873F0u;
    static constexpr ::std::uintptr_t kRva_m_RecordDrawCall = 0x1EC87400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderParamRecorder_TypeDefinitionIndex = 39520u;
#pragma pack(push, 1)
class ShaderParamRecorder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_SessionName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderParamRecorder_TypeDefinitionIndex, 0x5F10u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppList<::RPG::CustomRP::DrawCallParams>*>** StaticGet_m_SessionParams() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppList<::RPG::CustomRP::DrawCallParams>*>**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderParamRecorder_TypeDefinitionIndex, 0x5F18u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Material*, ::RPG::CustomRP::MaterialParams>** StaticGet_m_MatParams() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Material*, ::RPG::CustomRP::MaterialParams>**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderParamRecorder_TypeDefinitionIndex, 0x5F20u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::CustomRP::DrawCallParams>** StaticGet_m_CurrentSessionParams() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::CustomRP::DrawCallParams>**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderParamRecorder_TypeDefinitionIndex, 0x5F28u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::String*>** StaticGet_m_Id2Name() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderParamRecorder_TypeDefinitionIndex, 0x5F30u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::MaterialPropertyBlock*, ::RPG::CustomRP::ParamTable>** StaticGet_m_MpbParams() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::MaterialPropertyBlock*, ::RPG::CustomRP::ParamTable>**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderParamRecorder_TypeDefinitionIndex, 0x5F38u));
    }
    [[nodiscard]] static ::RPG::CustomRP::MaterialParams* StaticGet_m_GlobalParams() noexcept {
        return reinterpret_cast<::RPG::CustomRP::MaterialParams*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderParamRecorder_TypeDefinitionIndex, 0x5F40u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsCapturing() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderParamRecorder_TypeDefinitionIndex, 0x3700u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsRecordingParam() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderParamRecorder_TypeDefinitionIndex, 0x3701u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC87410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsRecordingParam = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsRecordingParam { static constexpr ::std::uintptr_t rva = 0x1EC865D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecordingParam"; using Fn = Fn_get_IsRecordingParam; };
    static ::System::Boolean get_IsRecordingParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_GET_ISRECORDINGPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_GET_ISRECORDINGPARAM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsCapturing = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsCapturing { static constexpr ::std::uintptr_t rva = 0x1EC86630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCapturing"; using Fn = Fn_get_IsCapturing; };
    static ::System::Boolean get_IsCapturing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_GET_ISCAPTURING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_GET_ISCAPTURING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PropertyToID = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PropertyToID { static constexpr ::std::uintptr_t rva = 0x1EC86690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PropertyToID"; using Fn = Fn_PropertyToID; };
    static ::System::Int32 PropertyToID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_PROPERTYTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_PROPERTYTOID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartCapture = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StartCapture { static constexpr ::std::uintptr_t rva = 0x1EC866A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCapture"; using Fn = Fn_StartCapture; };
    static ::System::Void StartCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_STARTCAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_STARTCAPTURE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EndCapture = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndCapture { static constexpr ::std::uintptr_t rva = 0x1EC868C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndCapture"; using Fn = Fn_EndCapture; };
    static ::System::Void EndCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_ENDCAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_ENDCAPTURE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StartSession = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StartSession { static constexpr ::std::uintptr_t rva = 0x1EC86920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartSession"; using Fn = Fn_StartSession; };
    static ::System::Void StartSession(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_STARTSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_STARTSESSION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EndSession = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndSession { static constexpr ::std::uintptr_t rva = 0x1EC86A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndSession"; using Fn = Fn_EndSession; };
    static ::System::Void EndSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_ENDSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_ENDSESSION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EC86710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    static ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_CLEAR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDrawCallParams = ::Il2CppList<::RPG::CustomRP::DrawCallParams>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetDrawCallParams { static constexpr ::std::uintptr_t rva = 0x1EC86AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDrawCallParams"; using Fn = Fn_GetDrawCallParams; };
    static ::Il2CppList<::RPG::CustomRP::DrawCallParams>* GetDrawCallParams(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_GETDRAWCALLPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::CustomRP::DrawCallParams>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_GETDRAWCALLPARAMS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_GlobalParams = ::RPG::CustomRP::MaterialParams (*)(const ::MethodInfo*);
    struct Hook_get_GlobalParams { static constexpr ::std::uintptr_t rva = 0x1EC86BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalParams"; using Fn = Fn_get_GlobalParams; };
    static ::RPG::CustomRP::MaterialParams get_GlobalParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_GET_GLOBALPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::MaterialParams (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_GET_GLOBALPARAMS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetColorAndRecord = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColorAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC86C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorAndRecord"; using Fn = Fn_SetColorAndRecord; };
    static ::System::Void SetColorAndRecord(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETCOLORANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETCOLORANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFloatAndRecord = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloatAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC86C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatAndRecord"; using Fn = Fn_SetFloatAndRecord; };
    static ::System::Void SetFloatAndRecord(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETFLOATANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETFLOATANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFloatArrayAndRecord = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetFloatArrayAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC86C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArrayAndRecord"; using Fn = Fn_SetFloatArrayAndRecord; };
    static ::System::Void SetFloatArrayAndRecord(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETFLOATARRAYANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETFLOATARRAYANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFloatArrayAndRecord_2 = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetFloatArrayAndRecord_2 { static constexpr ::std::uintptr_t rva = 0x1EC86CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArrayAndRecord"; using Fn = Fn_SetFloatArrayAndRecord_2; };
    static ::System::Void SetFloatArrayAndRecord_2(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::Il2CppList<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETFLOATARRAYANDRECORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETFLOATARRAYANDRECORD_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetIntAndRecord = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetIntAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC86D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIntAndRecord"; using Fn = Fn_SetIntAndRecord; };
    static ::System::Void SetIntAndRecord(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETINTANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETINTANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatrixAndRecord = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetMatrixAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC86D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixAndRecord"; using Fn = Fn_SetMatrixAndRecord; };
    static ::System::Void SetMatrixAndRecord(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETMATRIXANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETMATRIXANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatrixArrayAndRecord = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_SetMatrixArrayAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC86DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArrayAndRecord"; using Fn = Fn_SetMatrixArrayAndRecord; };
    static ::System::Void SetMatrixArrayAndRecord(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::Matrix4x4>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETMATRIXARRAYANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETMATRIXARRAYANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatrixArrayAndRecord_2 = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_SetMatrixArrayAndRecord_2 { static constexpr ::std::uintptr_t rva = 0x1EC86DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArrayAndRecord"; using Fn = Fn_SetMatrixArrayAndRecord_2; };
    static ::System::Void SetMatrixArrayAndRecord_2(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::Il2CppList<::UnityEngine::Matrix4x4>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETMATRIXARRAYANDRECORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETMATRIXARRAYANDRECORD_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetRenderStateAndRecord = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::RenderStateBlock*, const ::MethodInfo*);
    struct Hook_SetRenderStateAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC86E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderStateAndRecord"; using Fn = Fn_SetRenderStateAndRecord; };
    static ::System::Void SetRenderStateAndRecord(::UnityEngine::MaterialPropertyBlock* a1, ::UnityEngine::Rendering::RenderStateBlock* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETRENDERSTATEANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::RenderStateBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETRENDERSTATEANDRECORD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetTextureAndRecord = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*);
    struct Hook_SetTextureAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC86E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureAndRecord"; using Fn = Fn_SetTextureAndRecord; };
    static ::System::Void SetTextureAndRecord(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::UnityEngine::RenderTexture* a3, ::UnityEngine::Rendering::RenderTextureSubElement a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETTEXTUREANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETTEXTUREANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetTextureAndRecord_2 = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetTextureAndRecord_2 { static constexpr ::std::uintptr_t rva = 0x1EC86EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureAndRecord"; using Fn = Fn_SetTextureAndRecord_2; };
    static ::System::Void SetTextureAndRecord_2(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::UnityEngine::Texture* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETTEXTUREANDRECORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETTEXTUREANDRECORD_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVectorAndRecord = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetVectorAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC86EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorAndRecord"; using Fn = Fn_SetVectorAndRecord; };
    static ::System::Void SetVectorAndRecord(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETVECTORANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETVECTORANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVectorArrayAndRecord = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetVectorArrayAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC86EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArrayAndRecord"; using Fn = Fn_SetVectorArrayAndRecord; };
    static ::System::Void SetVectorArrayAndRecord(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::Vector4>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETVECTORARRAYANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETVECTORARRAYANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVectorArrayAndRecord_2 = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetVectorArrayAndRecord_2 { static constexpr ::std::uintptr_t rva = 0x1EC86F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArrayAndRecord"; using Fn = Fn_SetVectorArrayAndRecord_2; };
    static ::System::Void SetVectorArrayAndRecord_2(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::Il2CppList<::UnityEngine::Vector4>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETVECTORARRAYANDRECORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETVECTORARRAYANDRECORD_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DisableKeywordAndRecord = ::System::Void (*)(::UnityEngine::Material*, ::System::String*, const ::MethodInfo*);
    struct Hook_DisableKeywordAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC86FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableKeywordAndRecord"; using Fn = Fn_DisableKeywordAndRecord; };
    static ::System::Void DisableKeywordAndRecord(::UnityEngine::Material* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_DISABLEKEYWORDANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_DISABLEKEYWORDANDRECORD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EnableKeywordAndRecord = ::System::Void (*)(::UnityEngine::Material*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnableKeywordAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC86FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableKeywordAndRecord"; using Fn = Fn_EnableKeywordAndRecord; };
    static ::System::Void EnableKeywordAndRecord(::UnityEngine::Material* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_ENABLEKEYWORDANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_ENABLEKEYWORDANDRECORD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawMeshAndRecord = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawMeshAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC86FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMeshAndRecord"; using Fn = Fn_DrawMeshAndRecord; };
    static ::System::Void DrawMeshAndRecord(::UnityEngine::Rendering::CommandBuffer* a1, ::System::String* a2, ::UnityEngine::Mesh* a3, ::UnityEngine::Matrix4x4 a4, ::UnityEngine::Material* a5, ::System::Int32 a6, ::System::Int32 a7, ::UnityEngine::MaterialPropertyBlock* a8, ::Il2CppArray<::System::String*>* a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWMESHANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWMESHANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_DrawRendererAndRecord = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_DrawRendererAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC87090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRendererAndRecord"; using Fn = Fn_DrawRendererAndRecord; };
    static ::System::Void DrawRendererAndRecord(::UnityEngine::Rendering::CommandBuffer* a1, ::System::String* a2, ::UnityEngine::Renderer* a3, ::UnityEngine::Material* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWRENDERERANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWRENDERERANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawRendererAndRecord_2 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawRendererAndRecord_2 { static constexpr ::std::uintptr_t rva = 0x1EC870E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRendererAndRecord"; using Fn = Fn_DrawRendererAndRecord_2; };
    static ::System::Void DrawRendererAndRecord_2(::UnityEngine::Rendering::CommandBuffer* a1, ::System::String* a2, ::UnityEngine::Renderer* a3, ::UnityEngine::Material* a4, ::System::Int32 a5, ::System::Int32 a6, ::Il2CppArray<::System::String*>* a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWRENDERERANDRECORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWRENDERERANDRECORD_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DrawRendererAndRecord_3 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawRendererAndRecord_3 { static constexpr ::std::uintptr_t rva = 0x1EC87140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRendererAndRecord"; using Fn = Fn_DrawRendererAndRecord_3; };
    static ::System::Void DrawRendererAndRecord_3(::UnityEngine::Rendering::CommandBuffer* a1, ::System::String* a2, ::UnityEngine::Renderer* a3, ::UnityEngine::Material* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWRENDERERANDRECORD_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWRENDERERANDRECORD_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DrawRendererAndRecord_4 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawRendererAndRecord_4 { static constexpr ::std::uintptr_t rva = 0x1EC87190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRendererAndRecord"; using Fn = Fn_DrawRendererAndRecord_4; };
    static ::System::Void DrawRendererAndRecord_4(::UnityEngine::Rendering::CommandBuffer* a1, ::System::String* a2, ::UnityEngine::Renderer* a3, ::UnityEngine::Material* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWRENDERERANDRECORD_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_DRAWRENDERERANDRECORD_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetGlobalFloatAndRecord = ::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetGlobalFloatAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC871E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalFloatAndRecord"; using Fn = Fn_SetGlobalFloatAndRecord; };
    static ::System::Void SetGlobalFloatAndRecord(::UnityEngine::Rendering::CommandBufferExt* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALFLOATANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALFLOATANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetGlobalVectorAndRecord = ::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_SetGlobalVectorAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC87200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalVectorAndRecord"; using Fn = Fn_SetGlobalVectorAndRecord; };
    static ::System::Void SetGlobalVectorAndRecord(::UnityEngine::Rendering::CommandBufferExt* a1, ::System::Int32 a2, ::UnityEngine::Vector4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALVECTORANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALVECTORANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetGlobalColorAndRecord = ::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_SetGlobalColorAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC87220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalColorAndRecord"; using Fn = Fn_SetGlobalColorAndRecord; };
    static ::System::Void SetGlobalColorAndRecord(::UnityEngine::Rendering::CommandBufferExt* a1, ::System::Int32 a2, ::UnityEngine::Color* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALCOLORANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALCOLORANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetGlobalMatrixAndRecord = ::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_SetGlobalMatrixAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC87240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalMatrixAndRecord"; using Fn = Fn_SetGlobalMatrixAndRecord; };
    static ::System::Void SetGlobalMatrixAndRecord(::UnityEngine::Rendering::CommandBufferExt* a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALMATRIXANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALMATRIXANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetGlobalVectorArrayAndRecord = ::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetGlobalVectorArrayAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC87260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalVectorArrayAndRecord"; using Fn = Fn_SetGlobalVectorArrayAndRecord; };
    static ::System::Void SetGlobalVectorArrayAndRecord(::UnityEngine::Rendering::CommandBufferExt* a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::Vector4>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALVECTORARRAYANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALVECTORARRAYANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetGlobalTextureAndRecord = ::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::Texture*, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetGlobalTextureAndRecord { static constexpr ::std::uintptr_t rva = 0x1EC872C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalTextureAndRecord"; using Fn = Fn_SetGlobalTextureAndRecord; };
    static ::System::Void SetGlobalTextureAndRecord(::UnityEngine::Rendering::CommandBufferExt* a1, ::System::Int32 a2, ::UnityEngine::Texture* a3, ::System::Int16 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALTEXTUREANDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::Texture*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALTEXTUREANDRECORD_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetGlobalTextureAndRecord_2 = ::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetGlobalTextureAndRecord_2 { static constexpr ::std::uintptr_t rva = 0x1EC873C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalTextureAndRecord"; using Fn = Fn_SetGlobalTextureAndRecord_2; };
    static ::System::Void SetGlobalTextureAndRecord_2(::UnityEngine::Rendering::CommandBufferExt* a1, ::System::Int32 a2, ::UnityEngine::Rendering::RenderTargetIdentifier* a3, ::System::Int16 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALTEXTUREANDRECORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_SETGLOBALTEXTUREANDRECORD_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_RecordMpbParam = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RecordMpbParam { static constexpr ::std::uintptr_t rva = 0x1EC873E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordMpbParam"; using Fn = Fn_m_RecordMpbParam; };
    static ::System::Void m_RecordMpbParam(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_RECORDMPBPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_RECORDMPBPARAM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RecordGlobalParam = ::System::Void (*)(::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RecordGlobalParam { static constexpr ::std::uintptr_t rva = 0x1EC873F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordGlobalParam"; using Fn = Fn_m_RecordGlobalParam; };
    static ::System::Void m_RecordGlobalParam(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_RECORDGLOBALPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_RECORDGLOBALPARAM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_RecordDrawCall = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RecordDrawCall { static constexpr ::std::uintptr_t rva = 0x1EC87400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordDrawCall"; using Fn = Fn_m_RecordDrawCall; };
    static ::System::Void m_RecordDrawCall(::UnityEngine::Rendering::CommandBuffer* a1, ::System::String* a2, ::UnityEngine::Material* a3, ::UnityEngine::MaterialPropertyBlock* a4, ::Il2CppArray<::System::String*>* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERPARAMRECORDER_RECORDDRAWCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERPARAMRECORDER_RECORDDRAWCALL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderParamRecorder) == 0x10, "ShaderParamRecorder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
