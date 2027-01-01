#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureDescriptor.h"

#define RPG_CUSTOMRP_FRAMECAPTURE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC40940)
#define RPG_CUSTOMRP_FRAMECAPTURE_GETIMMEDIATELYTEXDESC_OFFSET UNITYSDK_OFFSET(0x1EC3F880)
#define RPG_CUSTOMRP_FRAMECAPTURE_GETIMMEDIATELYCAPTURE_OFFSET UNITYSDK_OFFSET(0x1EC3FD00)
#define RPG_CUSTOMRP_FRAMECAPTURE_GETCAPTURE_OFFSET UNITYSDK_OFFSET(0x1EC3FE70)
#define RPG_CUSTOMRP_FRAMECAPTURE_HASFEATURE_OFFSET UNITYSDK_OFFSET(0x1EC40210)
#define RPG_CUSTOMRP_FRAMECAPTURE_HASFEATURE_OFFSET_2 UNITYSDK_OFFSET(0x1EC3FE60)
#define RPG_CUSTOMRP_FRAMECAPTURE_RELEASECAPTUREFROMIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x1EC404E0)
#define RPG_CUSTOMRP_FRAMECAPTURE_RELEASECAPTURE_OFFSET UNITYSDK_OFFSET(0x1EC40550)
#define RPG_CUSTOMRP_FRAMECAPTURE_GETTARGET_OFFSET UNITYSDK_OFFSET(0x1EC40750)
#define RPG_CUSTOMRP_FRAMECAPTURE_GETCAPTURERTDESC_OFFSET UNITYSDK_OFFSET(0x1EC40780)
#define RPG_CUSTOMRP_FRAMECAPTURE_CAPTUREFRAME_OFFSET UNITYSDK_OFFSET(0x1EC40870)
#define RPG_CUSTOMRP_FRAMECAPTURE_CAPTUREBOUNDARY_OFFSET UNITYSDK_OFFSET(0x1EC40880)
#define RPG_CUSTOMRP_FRAMECAPTURE_CPPUPDATECAPTURERT_OFFSET UNITYSDK_OFFSET(0x1EC40240)
#define RPG_CUSTOMRP_FRAMECAPTURE_UPDATERTDESC_OFFSET UNITYSDK_OFFSET(0x1EC3FA00)
#define RPG_CUSTOMRP_FRAMECAPTURE_CREATERT_OFFSET UNITYSDK_OFFSET(0x1EC40390)
#define RPG_CUSTOMRP_FRAMECAPTURE_GET_FLAGFROMIMMEDIATELYTASK_OFFSET UNITYSDK_OFFSET(0x1EC40890)
#define RPG_CUSTOMRP_FRAMECAPTURE_GET_ISNEARIMMEDIATELYCAPFRAME_OFFSET UNITYSDK_OFFSET(0x1EC408D0)

namespace RPG::CustomRP {
namespace offsets {
struct FrameCapture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39199u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_CaptureTarget = 0x2490u;
    static constexpr ::std::uint32_t kStatic_m_OP = 0x2498u;
    static constexpr ::std::uint32_t kStatic_m_ReleaseRT = 0x24A0u;
    static constexpr ::std::uint32_t kStatic_m_LastImmediatelyCapFrame = 0x13B0u;
    static constexpr ::std::uint32_t kStatic_m_LastCapFrame = 0x13B4u;
    static constexpr ::std::uint32_t kStatic_m_Type = 0x13B8u;
    static constexpr ::std::uint32_t kStatic_m_PrevBlendingWeight = 0x13BCu;
    static constexpr ::std::uint32_t kStatic_m_FlagFromImmediatelyTask = 0x13C0u;
    static constexpr ::std::uint32_t kStatic_m_Desc = 0x13C4u;
    static constexpr ::std::uint32_t kStatic_m_Feature = 0x13F4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC40940u;
    static constexpr ::std::uintptr_t kRva_GetImmediatelyTexDesc = 0x1EC3F880u;
    static constexpr ::std::uintptr_t kRva_GetImmediatelyCapture = 0x1EC3FD00u;
    static constexpr ::std::uintptr_t kRva_GetCapture = 0x1EC3FE70u;
    static constexpr ::std::uintptr_t kRva_HasFeature = 0x1EC40210u;
    static constexpr ::std::uintptr_t kRva_m_HasFeature = 0x1EC3FE60u;
    static constexpr ::std::uintptr_t kRva_ReleaseCaptureFromImmediately = 0x1EC404E0u;
    static constexpr ::std::uintptr_t kRva_ReleaseCapture = 0x1EC40550u;
    static constexpr ::std::uintptr_t kRva_GetTarget = 0x1EC40750u;
    static constexpr ::std::uintptr_t kRva_GetCaptureRTDesc = 0x1EC40780u;
    static constexpr ::std::uintptr_t kRva_CaptureFrame = 0x1EC40870u;
    static constexpr ::std::uintptr_t kRva_CaptureBoundary = 0x1EC40880u;
    static constexpr ::std::uintptr_t kRva_CPPUpdateCaptureRT = 0x1EC40240u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRTDesc = 0x1EC3FA00u;
    static constexpr ::std::uintptr_t kRva_m_CreateRT = 0x1EC40390u;
    static constexpr ::std::uintptr_t kRva_get_FlagFromImmediatelyTask = 0x1EC40890u;
    static constexpr ::std::uintptr_t kRva_get_IsNearImmediatelyCapFrame = 0x1EC408D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FrameCapture_TypeDefinitionIndex = 39199u;
#pragma pack(push, 1)
class FrameCapture : public ::Il2CppObject {
public:
    using CaptureType = ::RPG::CustomRP::FrameCapture__CaptureType;
    using CaptureFeature = ::RPG::CustomRP::FrameCapture__CaptureFeature;
    using IFrameCaptureEndOP = ::RPG::CustomRP::FrameCapture__IFrameCaptureEndOP;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::RenderTexture** StaticGet_m_CaptureTarget() noexcept {
        return reinterpret_cast<::UnityEngine::RenderTexture**>(::Il2CppClass::GetStaticFieldFromIndex(FrameCapture_TypeDefinitionIndex, 0x2490u));
    }
    [[nodiscard]] static ::RPG::CustomRP::FrameCapture__IFrameCaptureEndOP** StaticGet_m_OP() noexcept {
        return reinterpret_cast<::RPG::CustomRP::FrameCapture__IFrameCaptureEndOP**>(::Il2CppClass::GetStaticFieldFromIndex(FrameCapture_TypeDefinitionIndex, 0x2498u));
    }
    [[nodiscard]] static ::UnityEngine::RenderTexture** StaticGet_m_ReleaseRT() noexcept {
        return reinterpret_cast<::UnityEngine::RenderTexture**>(::Il2CppClass::GetStaticFieldFromIndex(FrameCapture_TypeDefinitionIndex, 0x24A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LastImmediatelyCapFrame() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FrameCapture_TypeDefinitionIndex, 0x13B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LastCapFrame() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FrameCapture_TypeDefinitionIndex, 0x13B4u));
    }
    [[nodiscard]] static ::RPG::CustomRP::FrameCapture__CaptureType* StaticGet_m_Type() noexcept {
        return reinterpret_cast<::RPG::CustomRP::FrameCapture__CaptureType*>(::Il2CppClass::GetStaticFieldFromIndex(FrameCapture_TypeDefinitionIndex, 0x13B8u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_PrevBlendingWeight() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(FrameCapture_TypeDefinitionIndex, 0x13BCu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_FlagFromImmediatelyTask() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(FrameCapture_TypeDefinitionIndex, 0x13C0u));
    }
    [[nodiscard]] static ::UnityEngine::RenderTextureDescriptor* StaticGet_m_Desc() noexcept {
        return reinterpret_cast<::UnityEngine::RenderTextureDescriptor*>(::Il2CppClass::GetStaticFieldFromIndex(FrameCapture_TypeDefinitionIndex, 0x13C4u));
    }
    [[nodiscard]] static ::RPG::CustomRP::FrameCapture__CaptureFeature* StaticGet_m_Feature() noexcept {
        return reinterpret_cast<::RPG::CustomRP::FrameCapture__CaptureFeature*>(::Il2CppClass::GetStaticFieldFromIndex(FrameCapture_TypeDefinitionIndex, 0x13F4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC40940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetImmediatelyTexDesc = ::UnityEngine::RenderTexture* (*)(::UnityEngine::Camera*, ::RPG::CustomRP::FrameCapture__CaptureType, ::System::Int32, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*);
    struct Hook_GetImmediatelyTexDesc { static constexpr ::std::uintptr_t rva = 0x1EC3F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetImmediatelyTexDesc"; using Fn = Fn_GetImmediatelyTexDesc; };
    static ::UnityEngine::RenderTexture* GetImmediatelyTexDesc(::UnityEngine::Camera* a1, ::RPG::CustomRP::FrameCapture__CaptureType a2, ::System::Int32 a3, ::RPG::CustomRP::FrameCapture__CaptureFeature a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_GETIMMEDIATELYTEXDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::UnityEngine::Camera*, ::RPG::CustomRP::FrameCapture__CaptureType, ::System::Int32, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_GETIMMEDIATELYTEXDESC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetImmediatelyCapture = ::UnityEngine::RenderTexture* (*)(::UnityEngine::Camera*, ::RPG::CustomRP::FrameCapture__CaptureType, ::System::Int32, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*);
    struct Hook_GetImmediatelyCapture { static constexpr ::std::uintptr_t rva = 0x1EC3FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetImmediatelyCapture"; using Fn = Fn_GetImmediatelyCapture; };
    static ::UnityEngine::RenderTexture* GetImmediatelyCapture(::UnityEngine::Camera* a1, ::RPG::CustomRP::FrameCapture__CaptureType a2, ::System::Int32 a3, ::RPG::CustomRP::FrameCapture__CaptureFeature a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_GETIMMEDIATELYCAPTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::UnityEngine::Camera*, ::RPG::CustomRP::FrameCapture__CaptureType, ::System::Int32, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_GETIMMEDIATELYCAPTURE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetCapture = ::UnityEngine::RenderTexture* (*)(::UnityEngine::Camera*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::CustomRP::FrameCapture__IFrameCaptureEndOP*, ::RPG::CustomRP::FrameCapture__CaptureFeature, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCapture { static constexpr ::std::uintptr_t rva = 0x1EC3FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCapture"; using Fn = Fn_GetCapture; };
    static ::UnityEngine::RenderTexture* GetCapture(::UnityEngine::Camera* a1, ::RPG::CustomRP::FrameCapture__CaptureType a2, ::RPG::CustomRP::FrameCapture__IFrameCaptureEndOP* a3, ::RPG::CustomRP::FrameCapture__CaptureFeature a4, ::System::Single a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_GETCAPTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::UnityEngine::Camera*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::CustomRP::FrameCapture__IFrameCaptureEndOP*, ::RPG::CustomRP::FrameCapture__CaptureFeature, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_GETCAPTURE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HasFeature = ::System::Boolean (*)(::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*);
    struct Hook_HasFeature { static constexpr ::std::uintptr_t rva = 0x1EC40210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFeature"; using Fn = Fn_HasFeature; };
    static ::System::Boolean HasFeature(::RPG::CustomRP::FrameCapture__CaptureFeature a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_HASFEATURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_HASFEATURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_HasFeature = ::System::Boolean (*)(::RPG::CustomRP::FrameCapture__CaptureFeature, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*);
    struct Hook_m_HasFeature { static constexpr ::std::uintptr_t rva = 0x1EC3FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasFeature"; using Fn = Fn_m_HasFeature; };
    static ::System::Boolean m_HasFeature(::RPG::CustomRP::FrameCapture__CaptureFeature a1, ::RPG::CustomRP::FrameCapture__CaptureFeature a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_HASFEATURE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::CustomRP::FrameCapture__CaptureFeature, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_HASFEATURE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReleaseCaptureFromImmediately = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReleaseCaptureFromImmediately { static constexpr ::std::uintptr_t rva = 0x1EC404E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCaptureFromImmediately"; using Fn = Fn_ReleaseCaptureFromImmediately; };
    static ::System::Void ReleaseCaptureFromImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_RELEASECAPTUREFROMIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_RELEASECAPTUREFROMIMMEDIATELY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseCapture = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReleaseCapture { static constexpr ::std::uintptr_t rva = 0x1EC40550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCapture"; using Fn = Fn_ReleaseCapture; };
    static ::System::Void ReleaseCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_RELEASECAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_RELEASECAPTURE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTarget = ::UnityEngine::RenderTexture* (*)(const ::MethodInfo*);
    struct Hook_GetTarget { static constexpr ::std::uintptr_t rva = 0x1EC40750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTarget"; using Fn = Fn_GetTarget; };
    static ::UnityEngine::RenderTexture* GetTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_GETTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_GETTARGET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCaptureRTDesc = ::UnityEngine::RenderTextureDescriptor (*)(::UnityEngine::Camera*, ::System::Single, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*);
    struct Hook_GetCaptureRTDesc { static constexpr ::std::uintptr_t rva = 0x1EC40780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaptureRTDesc"; using Fn = Fn_GetCaptureRTDesc; };
    static ::UnityEngine::RenderTextureDescriptor GetCaptureRTDesc(::UnityEngine::Camera* a1, ::System::Single a2, ::RPG::CustomRP::FrameCapture__CaptureFeature a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_GETCAPTURERTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureDescriptor (*)(::UnityEngine::Camera*, ::System::Single, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_GETCAPTURERTDESC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CaptureFrame = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::RPG::CustomRP::CaptureSetupCb*, ::RPG::CustomRP::CaptureSetupCb*, ::RPG::CustomRP::CaptureCb*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CaptureFrame { static constexpr ::std::uintptr_t rva = 0x1EC40870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureFrame"; using Fn = Fn_CaptureFrame; };
    static ::System::Void CaptureFrame(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::RPG::CustomRP::CaptureSetupCb* a5, ::RPG::CustomRP::CaptureSetupCb* a6, ::RPG::CustomRP::CaptureCb* a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_CAPTUREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::RPG::CustomRP::CaptureSetupCb*, ::RPG::CustomRP::CaptureSetupCb*, ::RPG::CustomRP::CaptureCb*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_CAPTUREFRAME_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_CaptureBoundary = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::RPG::CustomRP::CaptureSetupCb*, ::RPG::CustomRP::CaptureSetupCb*, ::RPG::CustomRP::CaptureCb*, ::System::Int32, ::RPG::CustomRP::FrameCaptureType, ::System::Single, ::System::Boolean, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, const ::MethodInfo*);
    struct Hook_CaptureBoundary { static constexpr ::std::uintptr_t rva = 0x1EC40880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureBoundary"; using Fn = Fn_CaptureBoundary; };
    static ::System::Void CaptureBoundary(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::RPG::CustomRP::CaptureSetupCb* a5, ::RPG::CustomRP::CaptureSetupCb* a6, ::RPG::CustomRP::CaptureCb* a7, ::System::Int32 a8, ::RPG::CustomRP::FrameCaptureType a9, ::System::Single a10, ::System::Boolean a11, ::UnityEngine::RenderTextureFormat a12, ::UnityEngine::RenderTextureReadWrite a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_CAPTUREBOUNDARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::RPG::CustomRP::CaptureSetupCb*, ::RPG::CustomRP::CaptureSetupCb*, ::RPG::CustomRP::CaptureCb*, ::System::Int32, ::RPG::CustomRP::FrameCaptureType, ::System::Single, ::System::Boolean, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_CAPTUREBOUNDARY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_CPPUpdateCaptureRT = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_CPPUpdateCaptureRT { static constexpr ::std::uintptr_t rva = 0x1EC40240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPPUpdateCaptureRT"; using Fn = Fn_CPPUpdateCaptureRT; };
    static ::System::Void CPPUpdateCaptureRT(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_CPPUPDATECAPTURERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_CPPUPDATECAPTURERT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_UpdateRTDesc = ::System::Void (*)(::UnityEngine::Camera*, ::System::Single, ::RPG::CustomRP::FrameCapture__CaptureFeature, ::UnityEngine::RenderTextureDescriptor*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_UpdateRTDesc { static constexpr ::std::uintptr_t rva = 0x1EC3FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRTDesc"; using Fn = Fn_m_UpdateRTDesc; };
    static ::System::Void m_UpdateRTDesc(::UnityEngine::Camera* a1, ::System::Single a2, ::RPG::CustomRP::FrameCapture__CaptureFeature a3, ::UnityEngine::RenderTextureDescriptor* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_UPDATERTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::System::Single, ::RPG::CustomRP::FrameCapture__CaptureFeature, ::UnityEngine::RenderTextureDescriptor*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_UPDATERTDESC_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CreateRT = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_CreateRT { static constexpr ::std::uintptr_t rva = 0x1EC40390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRT"; using Fn = Fn_m_CreateRT; };
    static ::System::Void m_CreateRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_CREATERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_CREATERT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_FlagFromImmediatelyTask = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_FlagFromImmediatelyTask { static constexpr ::std::uintptr_t rva = 0x1EC40890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlagFromImmediatelyTask"; using Fn = Fn_get_FlagFromImmediatelyTask; };
    static ::System::Boolean get_FlagFromImmediatelyTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_GET_FLAGFROMIMMEDIATELYTASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_GET_FLAGFROMIMMEDIATELYTASK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsNearImmediatelyCapFrame = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsNearImmediatelyCapFrame { static constexpr ::std::uintptr_t rva = 0x1EC408D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNearImmediatelyCapFrame"; using Fn = Fn_get_IsNearImmediatelyCapFrame; };
    static ::System::Boolean get_IsNearImmediatelyCapFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMECAPTURE_GET_ISNEARIMMEDIATELYCAPFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMECAPTURE_GET_ISNEARIMMEDIATELYCAPFRAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FrameCapture) == 0x10, "FrameCapture size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
