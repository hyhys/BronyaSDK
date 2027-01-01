#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGDEPTHOFFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC529E0)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELD_ISACTIVEIMPL_OFFSET UNITYSDK_OFFSET(0x1EC52980)

namespace RPG::CustomRP {
namespace offsets {
struct RPGDepthOfField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39387u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Method = 0x38u;
    static constexpr ::std::size_t kField_FocusDistance = 0x40u;
    static constexpr ::std::size_t kField_CocMethodType = 0x48u;
    static constexpr ::std::size_t kField_NearFocalRegion = 0x50u;
    static constexpr ::std::size_t kField_FarFocalRegion = 0x58u;
    static constexpr ::std::size_t kField_NearTransitionRegion = 0x60u;
    static constexpr ::std::size_t kField_FarTransitionRegion = 0x68u;
    static constexpr ::std::size_t kField_CocBlurUnit = 0x70u;
    static constexpr ::std::size_t kField_DOFDebug = 0x78u;
    static constexpr ::std::size_t kField_fStop = 0x80u;
    static constexpr ::std::size_t kField_SensorWidth = 0x88u;
    static constexpr ::std::size_t kField_DepthBlurRadius = 0x90u;
    static constexpr ::std::size_t kField_DepthBlurAmount = 0x98u;
    static constexpr ::std::size_t kField_maxForegroundRadius = 0xA0u;
    static constexpr ::std::size_t kField_maxBackgroundRadius = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC529E0u;
    static constexpr ::std::uintptr_t kRva_IsActiveImpl = 0x1EC52980u;
    static constexpr int kSlot_IsActiveImpl = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGDepthOfField_TypeDefinitionIndex = 39387u;
#pragma pack(push, 1)
class RPGDepthOfField : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    using DOFMethod = ::RPG::CustomRP::RPGDepthOfField__DOFMethod;
    using DepthOfFieldMethodParameter = ::RPG::CustomRP::RPGDepthOfField__DepthOfFieldMethodParameter;
    using CoCMethod = ::RPG::CustomRP::RPGDepthOfField__CoCMethod;
    using DepthOfFieldDebugMethod = ::RPG::CustomRP::RPGDepthOfField__DepthOfFieldDebugMethod;
    using CoCDescriptor = ::RPG::CustomRP::RPGDepthOfField__CoCDescriptor;
    using CoCMethodParameter = ::RPG::CustomRP::RPGDepthOfField__CoCMethodParameter;
    using DepthOfFieldDebugMethodParameter = ::RPG::CustomRP::RPGDepthOfField__DepthOfFieldDebugMethodParameter;
    ::RPG::CustomRP::RPGDepthOfField__DepthOfFieldMethodParameter* Method; // 0x38
    ::UnityEngine::Rendering::FloatParameter* FocusDistance; // 0x40
    ::RPG::CustomRP::RPGDepthOfField__CoCMethodParameter* CocMethodType; // 0x48
    ::UnityEngine::Rendering::FloatParameter* NearFocalRegion; // 0x50
    ::UnityEngine::Rendering::FloatParameter* FarFocalRegion; // 0x58
    ::UnityEngine::Rendering::FloatParameter* NearTransitionRegion; // 0x60
    ::UnityEngine::Rendering::FloatParameter* FarTransitionRegion; // 0x68
    ::UnityEngine::Rendering::FloatParameter* CocBlurUnit; // 0x70
    ::RPG::CustomRP::RPGDepthOfField__DepthOfFieldDebugMethodParameter* DOFDebug; // 0x78
    ::UnityEngine::Rendering::FloatParameter* fStop; // 0x80
    ::UnityEngine::Rendering::FloatParameter* SensorWidth; // 0x88
    ::UnityEngine::Rendering::FloatParameter* DepthBlurRadius; // 0x90
    ::UnityEngine::Rendering::FloatParameter* DepthBlurAmount; // 0x98
    ::UnityEngine::Rendering::FloatParameter* maxForegroundRadius; // 0xA0
    ::UnityEngine::Rendering::FloatParameter* maxBackgroundRadius; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC529E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActiveImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActiveImpl { static constexpr ::std::uintptr_t rva = 0x1EC52980u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsActiveImpl"; using Fn = Fn_IsActiveImpl; };
    ::System::Boolean IsActiveImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELD_ISACTIVEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELD_ISACTIVEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActiveImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGDepthOfField) == 0xB0, "RPGDepthOfField size mismatch");
static_assert(offsetof(RPGDepthOfField, Method) == 0x38, "RPGDepthOfField.Method offset mismatch");
static_assert(offsetof(RPGDepthOfField, FocusDistance) == 0x40, "RPGDepthOfField.FocusDistance offset mismatch");
static_assert(offsetof(RPGDepthOfField, CocMethodType) == 0x48, "RPGDepthOfField.CocMethodType offset mismatch");
static_assert(offsetof(RPGDepthOfField, NearFocalRegion) == 0x50, "RPGDepthOfField.NearFocalRegion offset mismatch");
static_assert(offsetof(RPGDepthOfField, FarFocalRegion) == 0x58, "RPGDepthOfField.FarFocalRegion offset mismatch");
static_assert(offsetof(RPGDepthOfField, NearTransitionRegion) == 0x60, "RPGDepthOfField.NearTransitionRegion offset mismatch");
static_assert(offsetof(RPGDepthOfField, FarTransitionRegion) == 0x68, "RPGDepthOfField.FarTransitionRegion offset mismatch");
static_assert(offsetof(RPGDepthOfField, CocBlurUnit) == 0x70, "RPGDepthOfField.CocBlurUnit offset mismatch");
static_assert(offsetof(RPGDepthOfField, DOFDebug) == 0x78, "RPGDepthOfField.DOFDebug offset mismatch");
static_assert(offsetof(RPGDepthOfField, fStop) == 0x80, "RPGDepthOfField.fStop offset mismatch");
static_assert(offsetof(RPGDepthOfField, SensorWidth) == 0x88, "RPGDepthOfField.SensorWidth offset mismatch");
static_assert(offsetof(RPGDepthOfField, DepthBlurRadius) == 0x90, "RPGDepthOfField.DepthBlurRadius offset mismatch");
static_assert(offsetof(RPGDepthOfField, DepthBlurAmount) == 0x98, "RPGDepthOfField.DepthBlurAmount offset mismatch");
static_assert(offsetof(RPGDepthOfField, maxForegroundRadius) == 0xA0, "RPGDepthOfField.maxForegroundRadius offset mismatch");
static_assert(offsetof(RPGDepthOfField, maxBackgroundRadius) == 0xA8, "RPGDepthOfField.maxBackgroundRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
