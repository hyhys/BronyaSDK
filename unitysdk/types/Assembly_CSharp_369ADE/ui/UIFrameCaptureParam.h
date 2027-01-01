#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fr/FrameCaptureManager__CaptureUsage.h"
#include "unitysdk/types/RPG_CustomRP_903577/fr/FrameCapture__CaptureFeature.h"
#include "unitysdk/types/RPG_CustomRP_903577/fr/FrameCapture__CaptureType.h"

#define RPG_CLIENT_UIFRAMECAPTUREPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF80EE70)
#define RPG_CLIENT_UIFRAMECAPTUREPARAM_CREATEDEFAULTCAPTUREPARAM_OFFSET UNITYSDK_OFFSET(0xF80ECF0)
#define RPG_CLIENT_UIFRAMECAPTUREPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0xF80E8B0)

namespace RPG::Client {
namespace offsets {
struct UIFrameCaptureParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76410u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CaptureUsage = 0x10u;
    static constexpr ::std::size_t kField_CaptureFeature = 0x14u;
    static constexpr ::std::size_t kField_RenderScale = 0x18u;
    static constexpr ::std::size_t kField_CaptureType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF80EE70u;
    static constexpr ::std::uintptr_t kRva_CreateDefaultCaptureParam = 0xF80ECF0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF80E8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIFrameCaptureParam_TypeDefinitionIndex = 76410u;
#pragma pack(push, 1)
class UIFrameCaptureParam : public ::Il2CppObject {
public:
    ::RPG::Client::FrameCaptureManager__CaptureUsage CaptureUsage; // 0x10
    ::RPG::CustomRP::FrameCapture__CaptureFeature CaptureFeature; // 0x14
    ::std::uint8_t RenderScale[0x8]; // 0x18 (opaque: System.Nullable<System.Single>)
    ::RPG::CustomRP::FrameCapture__CaptureType CaptureType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF80EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTUREPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTUREPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateDefaultCaptureParam = ::RPG::Client::UIFrameCaptureParam* (*)(::System::Boolean, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*);
    struct Hook_CreateDefaultCaptureParam { static constexpr ::std::uintptr_t rva = 0xF80ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefaultCaptureParam"; using Fn = Fn_CreateDefaultCaptureParam; };
    static ::RPG::Client::UIFrameCaptureParam* CreateDefaultCaptureParam(::System::Boolean a1, ::RPG::CustomRP::FrameCapture__CaptureFeature a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTUREPARAM_CREATEDEFAULTCAPTUREPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIFrameCaptureParam* (*)(::System::Boolean, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTUREPARAM_CREATEDEFAULTCAPTUREPARAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::UIFrameCaptureParam* (*)(::RPG::Client::UIFrameCaptureParam*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF80E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    static ::RPG::Client::UIFrameCaptureParam* Clone(::RPG::Client::UIFrameCaptureParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTUREPARAM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIFrameCaptureParam* (*)(::RPG::Client::UIFrameCaptureParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTUREPARAM_CLONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIFrameCaptureParam) == 0x28, "UIFrameCaptureParam size mismatch");
static_assert(offsetof(UIFrameCaptureParam, CaptureUsage) == 0x10, "UIFrameCaptureParam.CaptureUsage offset mismatch");
static_assert(offsetof(UIFrameCaptureParam, CaptureFeature) == 0x14, "UIFrameCaptureParam.CaptureFeature offset mismatch");
static_assert(offsetof(UIFrameCaptureParam, RenderScale) == 0x18, "UIFrameCaptureParam.RenderScale offset mismatch");
static_assert(offsetof(UIFrameCaptureParam, CaptureType) == 0x20, "UIFrameCaptureParam.CaptureType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
