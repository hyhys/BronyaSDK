#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cp/CPPCaptureData.h"
#include "unitysdk/types/RPG_CustomRP_903577/fr/FramePassCaptureData.h"
#include "unitysdk/types/RPG_CustomRP_903577/qa/QACaptureData.h"

#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC412E0)
#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC41640)
#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_GET_ISCAPTUREENDED_OFFSET UNITYSDK_OFFSET(0x1EC412F0)
#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_GET_CAPTUREDDATA_OFFSET UNITYSDK_OFFSET(0x1EC41300)
#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_GET_QACAPTUREDDATA_OFFSET UNITYSDK_OFFSET(0x1EC41320)
#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_GET_CPPCAPTUREDDATA_OFFSET UNITYSDK_OFFSET(0x1EC41350)
#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_CAPTUREFRAMEANDPARAMS_OFFSET UNITYSDK_OFFSET(0x1EC41360)
#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_QACAPTUREALL_OFFSET UNITYSDK_OFFSET(0x1EC413C0)
#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_QACAPTUREPARAM_OFFSET UNITYSDK_OFFSET(0x1EC41420)
#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_STARTCAPTUREFRAMEANDPARAMS_OFFSET UNITYSDK_OFFSET(0x1EC41470)
#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_CAPTURECB_OFFSET UNITYSDK_OFFSET(0x1EC414D0)
#define RPG_CUSTOMRP_FRAMEPASSCAPTURER_LOADIMAGE_OFFSET UNITYSDK_OFFSET(0x1EC41560)

namespace RPG::CustomRP {
namespace offsets {
struct FramePassCapturer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39209u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__qaCaptureData = 0x26B0u;
    static constexpr ::std::uint32_t kStatic__captureData = 0x26E0u;
    static constexpr ::std::uint32_t kStatic__cppCaptureData = 0x26F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC412E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC41640u;
    static constexpr ::std::uintptr_t kRva_get_IsCaptureEnded = 0x1EC412F0u;
    static constexpr ::std::uintptr_t kRva_get_CapturedData = 0x1EC41300u;
    static constexpr ::std::uintptr_t kRva_get_QACapturedData = 0x1EC41320u;
    static constexpr ::std::uintptr_t kRva_get_cppCapturedData = 0x1EC41350u;
    static constexpr ::std::uintptr_t kRva_CaptureFrameAndParams = 0x1EC41360u;
    static constexpr ::std::uintptr_t kRva_QACaptureAll = 0x1EC413C0u;
    static constexpr ::std::uintptr_t kRva_QACaptureParam = 0x1EC41420u;
    static constexpr ::std::uintptr_t kRva_m_StartCaptureFrameAndParams = 0x1EC41470u;
    static constexpr ::std::uintptr_t kRva_m_CaptureCb = 0x1EC414D0u;
    static constexpr ::std::uintptr_t kRva_m_LoadImage = 0x1EC41560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FramePassCapturer_TypeDefinitionIndex = 39209u;
#pragma pack(push, 1)
class FramePassCapturer : public ::Il2CppObject {
public:
    using CaptureTarget = ::RPG::CustomRP::FramePassCapturer__CaptureTarget;
    using ImageCompareResult = ::RPG::CustomRP::FramePassCapturer__ImageCompareResult;
    using ImageCompareCallBack = ::RPG::CustomRP::FramePassCapturer__ImageCompareCallBack;
    using u_u_c_u_DisplayClass15_0 = ::RPG::CustomRP::FramePassCapturer__u_u_c_u_DisplayClass15_0;
    using m_CaptureFrameAndParams_d_u_12 = ::RPG::CustomRP::FramePassCapturer__m_CaptureFrameAndParams_d_u_12;
    using m_QACaptureAll_d_u_13 = ::RPG::CustomRP::FramePassCapturer__m_QACaptureAll_d_u_13;
    using m_QACaptureParam_d_u_14 = ::RPG::CustomRP::FramePassCapturer__m_QACaptureParam_d_u_14;
    using u_u_StartCaptureFrameAndParams_d_u_15 = ::RPG::CustomRP::FramePassCapturer__u_u_StartCaptureFrameAndParams_d_u_15;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::QACaptureData* StaticGet__qaCaptureData() noexcept {
        return reinterpret_cast<::RPG::CustomRP::QACaptureData*>(::Il2CppClass::GetStaticFieldFromIndex(FramePassCapturer_TypeDefinitionIndex, 0x26B0u));
    }
    [[nodiscard]] static ::RPG::CustomRP::FramePassCaptureData* StaticGet__captureData() noexcept {
        return reinterpret_cast<::RPG::CustomRP::FramePassCaptureData*>(::Il2CppClass::GetStaticFieldFromIndex(FramePassCapturer_TypeDefinitionIndex, 0x26E0u));
    }
    [[nodiscard]] static ::RPG::CustomRP::CPPCaptureData* StaticGet__cppCaptureData() noexcept {
        return reinterpret_cast<::RPG::CustomRP::CPPCaptureData*>(::Il2CppClass::GetStaticFieldFromIndex(FramePassCapturer_TypeDefinitionIndex, 0x26F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC412E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC41640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCaptureEnded = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsCaptureEnded { static constexpr ::std::uintptr_t rva = 0x1EC412F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCaptureEnded"; using Fn = Fn_get_IsCaptureEnded; };
    static ::System::Boolean get_IsCaptureEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_GET_ISCAPTUREENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_GET_ISCAPTUREENDED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CapturedData = ::RPG::CustomRP::FramePassCaptureData (*)(const ::MethodInfo*);
    struct Hook_get_CapturedData { static constexpr ::std::uintptr_t rva = 0x1EC41300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CapturedData"; using Fn = Fn_get_CapturedData; };
    static ::RPG::CustomRP::FramePassCaptureData get_CapturedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_GET_CAPTUREDDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::FramePassCaptureData (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_GET_CAPTUREDDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_QACapturedData = ::RPG::CustomRP::QACaptureData (*)(const ::MethodInfo*);
    struct Hook_get_QACapturedData { static constexpr ::std::uintptr_t rva = 0x1EC41320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QACapturedData"; using Fn = Fn_get_QACapturedData; };
    static ::RPG::CustomRP::QACaptureData get_QACapturedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_GET_QACAPTUREDDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::QACaptureData (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_GET_QACAPTUREDDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_cppCapturedData = ::RPG::CustomRP::CPPCaptureData (*)(const ::MethodInfo*);
    struct Hook_get_cppCapturedData { static constexpr ::std::uintptr_t rva = 0x1EC41350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cppCapturedData"; using Fn = Fn_get_cppCapturedData; };
    static ::RPG::CustomRP::CPPCaptureData get_cppCapturedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_GET_CPPCAPTUREDDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CPPCaptureData (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_GET_CPPCAPTUREDDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CaptureFrameAndParams = ::System::Collections::IEnumerator* (*)(::RPG::CustomRP::FramePassCapturer__CaptureTarget, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CaptureFrameAndParams { static constexpr ::std::uintptr_t rva = 0x1EC41360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureFrameAndParams"; using Fn = Fn_CaptureFrameAndParams; };
    static ::System::Collections::IEnumerator* CaptureFrameAndParams(::RPG::CustomRP::FramePassCapturer__CaptureTarget a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_CAPTUREFRAMEANDPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::RPG::CustomRP::FramePassCapturer__CaptureTarget, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_CAPTUREFRAMEANDPARAMS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_QACaptureAll = ::System::Collections::IEnumerator* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_QACaptureAll { static constexpr ::std::uintptr_t rva = 0x1EC413C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QACaptureAll"; using Fn = Fn_QACaptureAll; };
    static ::System::Collections::IEnumerator* QACaptureAll(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_QACAPTUREALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_QACAPTUREALL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_QACaptureParam = ::System::Collections::IEnumerator* (*)(const ::MethodInfo*);
    struct Hook_QACaptureParam { static constexpr ::std::uintptr_t rva = 0x1EC41420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QACaptureParam"; using Fn = Fn_QACaptureParam; };
    static ::System::Collections::IEnumerator* QACaptureParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_QACAPTUREPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_QACAPTUREPARAM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_StartCaptureFrameAndParams = ::System::Collections::IEnumerator* (*)(::RPG::CustomRP::FramePassCapturer__CaptureTarget, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_StartCaptureFrameAndParams { static constexpr ::std::uintptr_t rva = 0x1EC41470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartCaptureFrameAndParams"; using Fn = Fn_m_StartCaptureFrameAndParams; };
    static ::System::Collections::IEnumerator* m_StartCaptureFrameAndParams(::RPG::CustomRP::FramePassCapturer__CaptureTarget a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_STARTCAPTUREFRAMEANDPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::RPG::CustomRP::FramePassCapturer__CaptureTarget, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_STARTCAPTUREFRAMEANDPARAMS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CaptureCb = ::System::Void (*)(::Il2CppObject**, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CaptureCb { static constexpr ::std::uintptr_t rva = 0x1EC414D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CaptureCb"; using Fn = Fn_m_CaptureCb; };
    static ::System::Void m_CaptureCb(::Il2CppObject** a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_CAPTURECB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_CAPTURECB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_LoadImage = ::UnityEngine::Texture2D* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadImage { static constexpr ::std::uintptr_t rva = 0x1EC41560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadImage"; using Fn = Fn_m_LoadImage; };
    static ::UnityEngine::Texture2D* m_LoadImage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTURER_LOADIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTURER_LOADIMAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FramePassCapturer) == 0x10, "FramePassCapturer size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
