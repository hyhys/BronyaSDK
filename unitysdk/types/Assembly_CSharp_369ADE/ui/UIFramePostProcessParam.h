#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ca/CapturePostProcessPass__EPostProcess.h"

#define RPG_CLIENT_UIFRAMEPOSTPROCESSPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF80EF00)
#define RPG_CLIENT_UIFRAMEPOSTPROCESSPARAM_CREATEBLURPOSTPROCESSPARAM_OFFSET UNITYSDK_OFFSET(0xF80EE80)
#define RPG_CLIENT_UIFRAMEPOSTPROCESSPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0xF80EB30)

namespace RPG::Client {
namespace offsets {
struct UIFramePostProcessParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76411u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PostProcessMat = 0x10u;
    static constexpr ::std::size_t kField_PostProcessFeature = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF80EF00u;
    static constexpr ::std::uintptr_t kRva_CreateBlurPostProcessParam = 0xF80EE80u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF80EB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIFramePostProcessParam_TypeDefinitionIndex = 76411u;
#pragma pack(push, 1)
class UIFramePostProcessParam : public ::Il2CppObject {
public:
    ::UnityEngine::Material* PostProcessMat; // 0x10
    ::RPG::CustomRP::CapturePostProcessPass__EPostProcess PostProcessFeature; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF80EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMEPOSTPROCESSPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMEPOSTPROCESSPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateBlurPostProcessParam = ::RPG::Client::UIFramePostProcessParam* (*)(const ::MethodInfo*);
    struct Hook_CreateBlurPostProcessParam { static constexpr ::std::uintptr_t rva = 0xF80EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBlurPostProcessParam"; using Fn = Fn_CreateBlurPostProcessParam; };
    static ::RPG::Client::UIFramePostProcessParam* CreateBlurPostProcessParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMEPOSTPROCESSPARAM_CREATEBLURPOSTPROCESSPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIFramePostProcessParam* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMEPOSTPROCESSPARAM_CREATEBLURPOSTPROCESSPARAM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::UIFramePostProcessParam* (*)(::RPG::Client::UIFramePostProcessParam*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF80EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    static ::RPG::Client::UIFramePostProcessParam* Clone(::RPG::Client::UIFramePostProcessParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMEPOSTPROCESSPARAM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIFramePostProcessParam* (*)(::RPG::Client::UIFramePostProcessParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMEPOSTPROCESSPARAM_CLONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIFramePostProcessParam) == 0x20, "UIFramePostProcessParam size mismatch");
static_assert(offsetof(UIFramePostProcessParam, PostProcessMat) == 0x10, "UIFramePostProcessParam.PostProcessMat offset mismatch");
static_assert(offsetof(UIFramePostProcessParam, PostProcessFeature) == 0x18, "UIFramePostProcessParam.PostProcessFeature offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
