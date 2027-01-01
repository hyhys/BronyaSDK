#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIFRAMECAPTURE_CTOR_OFFSET UNITYSDK_OFFSET(0xF80EC00)
#define RPG_CLIENT_UIFRAMECAPTURE_CAPTUREFRAME_OFFSET UNITYSDK_OFFSET(0xF80E370)
#define RPG_CLIENT_UIFRAMECAPTURE_CAPTUREFRAMEWITHPOSTPROCESS_OFFSET UNITYSDK_OFFSET(0xF80E950)
#define RPG_CLIENT_UIFRAMECAPTURE_RELEASECAPTURE_OFFSET UNITYSDK_OFFSET(0xF80E820)
#define RPG_CLIENT_UIFRAMECAPTURE_GET_CAPTUREMANAGER_OFFSET UNITYSDK_OFFSET(0xF80E5B0)
#define RPG_CLIENT_UIFRAMECAPTURE_GET_CAPTUREPARAM_OFFSET UNITYSDK_OFFSET(0xF80EBC0)
#define RPG_CLIENT_UIFRAMECAPTURE_SET_CAPTUREPARAM_OFFSET UNITYSDK_OFFSET(0xF80EBD0)
#define RPG_CLIENT_UIFRAMECAPTURE_GET_POSTPROCESSPARAM_OFFSET UNITYSDK_OFFSET(0xF80EBE0)
#define RPG_CLIENT_UIFRAMECAPTURE_SET_POSTPROCESSPARAM_OFFSET UNITYSDK_OFFSET(0xF80EBF0)

namespace RPG::Client {
namespace offsets {
struct UIFrameCapture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76412u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PostProcessParam_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CaptureParam_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF80EC00u;
    static constexpr ::std::uintptr_t kRva_CaptureFrame = 0xF80E370u;
    static constexpr ::std::uintptr_t kRva_CaptureFrameWithPostProcess = 0xF80E950u;
    static constexpr ::std::uintptr_t kRva_ReleaseCapture = 0xF80E820u;
    static constexpr ::std::uintptr_t kRva_get_CaptureManager = 0xF80E5B0u;
    static constexpr ::std::uintptr_t kRva_get_CaptureParam = 0xF80EBC0u;
    static constexpr ::std::uintptr_t kRva_set_CaptureParam = 0xF80EBD0u;
    static constexpr ::std::uintptr_t kRva_get_PostProcessParam = 0xF80EBE0u;
    static constexpr ::std::uintptr_t kRva_set_PostProcessParam = 0xF80EBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIFrameCapture_TypeDefinitionIndex = 76412u;
#pragma pack(push, 1)
class UIFrameCapture : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::UIFrameCapture__u_u_c_u_DisplayClass1_0;
    ::RPG::Client::UIFramePostProcessParam* m_PostProcessParam_k_u_BackingField; // 0x10
    ::RPG::Client::UIFrameCaptureParam* m_CaptureParam_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF80EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CaptureFrame = ::UnityEngine::Texture* (*)(void*, ::RPG::Client::UIFrameCaptureParam*, const ::MethodInfo*);
    struct Hook_CaptureFrame { static constexpr ::std::uintptr_t rva = 0xF80E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureFrame"; using Fn = Fn_CaptureFrame; };
    ::UnityEngine::Texture* CaptureFrame(::RPG::Client::UIFrameCaptureParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTURE_CAPTUREFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, ::RPG::Client::UIFrameCaptureParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTURE_CAPTUREFRAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaptureFrameWithPostProcess = ::Il2CppObject* (*)(void*, ::RPG::Client::UIFrameCaptureParam*, ::RPG::Client::UIFramePostProcessParam*, const ::MethodInfo*);
    struct Hook_CaptureFrameWithPostProcess { static constexpr ::std::uintptr_t rva = 0xF80E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureFrameWithPostProcess"; using Fn = Fn_CaptureFrameWithPostProcess; };
    ::Il2CppObject* CaptureFrameWithPostProcess(::RPG::Client::UIFrameCaptureParam* a1, ::RPG::Client::UIFramePostProcessParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTURE_CAPTUREFRAMEWITHPOSTPROCESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::UIFrameCaptureParam*, ::RPG::Client::UIFramePostProcessParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTURE_CAPTUREFRAMEWITHPOSTPROCESS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseCapture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseCapture { static constexpr ::std::uintptr_t rva = 0xF80E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCapture"; using Fn = Fn_ReleaseCapture; };
    ::System::Void ReleaseCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTURE_RELEASECAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTURE_RELEASECAPTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CaptureManager = ::RPG::Client::FrameCaptureManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CaptureManager { static constexpr ::std::uintptr_t rva = 0xF80E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaptureManager"; using Fn = Fn_get_CaptureManager; };
    ::RPG::Client::FrameCaptureManager* get_CaptureManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTURE_GET_CAPTUREMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FrameCaptureManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTURE_GET_CAPTUREMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CaptureParam = ::RPG::Client::UIFrameCaptureParam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CaptureParam { static constexpr ::std::uintptr_t rva = 0xF80EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaptureParam"; using Fn = Fn_get_CaptureParam; };
    ::RPG::Client::UIFrameCaptureParam* get_CaptureParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTURE_GET_CAPTUREPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIFrameCaptureParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTURE_GET_CAPTUREPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CaptureParam = ::System::Void (*)(void*, ::RPG::Client::UIFrameCaptureParam*, const ::MethodInfo*);
    struct Hook_set_CaptureParam { static constexpr ::std::uintptr_t rva = 0xF80EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CaptureParam"; using Fn = Fn_set_CaptureParam; };
    ::System::Void set_CaptureParam(::RPG::Client::UIFrameCaptureParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTURE_SET_CAPTUREPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIFrameCaptureParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTURE_SET_CAPTUREPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PostProcessParam = ::RPG::Client::UIFramePostProcessParam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostProcessParam { static constexpr ::std::uintptr_t rva = 0xF80EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostProcessParam"; using Fn = Fn_get_PostProcessParam; };
    ::RPG::Client::UIFramePostProcessParam* get_PostProcessParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTURE_GET_POSTPROCESSPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIFramePostProcessParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTURE_GET_POSTPROCESSPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostProcessParam = ::System::Void (*)(void*, ::RPG::Client::UIFramePostProcessParam*, const ::MethodInfo*);
    struct Hook_set_PostProcessParam { static constexpr ::std::uintptr_t rva = 0xF80EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostProcessParam"; using Fn = Fn_set_PostProcessParam; };
    ::System::Void set_PostProcessParam(::RPG::Client::UIFramePostProcessParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTURE_SET_POSTPROCESSPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIFramePostProcessParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTURE_SET_POSTPROCESSPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIFrameCapture) == 0x20, "UIFrameCapture size mismatch");
static_assert(offsetof(UIFrameCapture, m_PostProcessParam_k_u_BackingField) == 0x10, "UIFrameCapture.m_PostProcessParam_k_u_BackingField offset mismatch");
static_assert(offsetof(UIFrameCapture, m_CaptureParam_k_u_BackingField) == 0x18, "UIFrameCapture.m_CaptureParam_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
