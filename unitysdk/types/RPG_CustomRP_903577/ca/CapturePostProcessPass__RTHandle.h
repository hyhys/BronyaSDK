#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_RTHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC1D790)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_RTHANDLE_GET_FILTERRT_OFFSET UNITYSDK_OFFSET(0x1EC1D7A0)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_RTHANDLE_SET_FILTERRT_OFFSET UNITYSDK_OFFSET(0x1EC1D7B0)

namespace RPG::CustomRP {
namespace offsets {
struct CapturePostProcessPass__RTHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39353u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FilterRT_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC1D790u;
    static constexpr ::std::uintptr_t kRva_get_FilterRT = 0x1EC1D7A0u;
    static constexpr ::std::uintptr_t kRva_set_FilterRT = 0x1EC1D7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CapturePostProcessPass__RTHandle_TypeDefinitionIndex = 39353u;
#pragma pack(push, 1)
class CapturePostProcessPass__RTHandle : public ::Il2CppObject {
public:
    ::UnityEngine::RenderTexture* m_FilterRT_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC1D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_RTHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_RTHANDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilterRT = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilterRT { static constexpr ::std::uintptr_t rva = 0x1EC1D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilterRT"; using Fn = Fn_get_FilterRT; };
    ::UnityEngine::RenderTexture* get_FilterRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_RTHANDLE_GET_FILTERRT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_RTHANDLE_GET_FILTERRT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FilterRT = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_set_FilterRT { static constexpr ::std::uintptr_t rva = 0x1EC1D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FilterRT"; using Fn = Fn_set_FilterRT; };
    ::System::Void set_FilterRT(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_RTHANDLE_SET_FILTERRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_RTHANDLE_SET_FILTERRT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CapturePostProcessPass__RTHandle) == 0x18, "CapturePostProcessPass__RTHandle size mismatch");
static_assert(offsetof(CapturePostProcessPass__RTHandle, m_FilterRT_k_u_BackingField) == 0x10, "CapturePostProcessPass__RTHandle.m_FilterRT_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
