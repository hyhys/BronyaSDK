#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGMOTIONBLUR_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC6A900)
#define RPG_CUSTOMRP_RPGMOTIONBLUR_ONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1EC6A750)
#define RPG_CUSTOMRP_RPGMOTIONBLUR_ISACTIVEIMPL_OFFSET UNITYSDK_OFFSET(0x1EC6A870)

namespace RPG::CustomRP {
namespace offsets {
struct RPGMotionBlur_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39421u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MotionBlurMethod = 0x38u;
    static constexpr ::std::size_t kField_MotionBlurQuality = 0x40u;
    static constexpr ::std::size_t kField_MotionBlurAmount = 0x48u;
    static constexpr ::std::size_t kField_MotionBlurMax = 0x50u;
    static constexpr ::std::uint32_t kStatic_IsMotionBlurEnable = 0x2E80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC6A900u;
    static constexpr ::std::uintptr_t kRva_OnOverride = 0x1EC6A750u;
    static constexpr int kSlot_OnOverride = 7;
    static constexpr ::std::uintptr_t kRva_IsActiveImpl = 0x1EC6A870u;
    static constexpr int kSlot_IsActiveImpl = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGMotionBlur_TypeDefinitionIndex = 39421u;
#pragma pack(push, 1)
class RPGMotionBlur : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::RPG::CustomRP::MotionBlurMethodParameter* MotionBlurMethod; // 0x38
    ::RPG::CustomRP::MotionBlurQualityParameter* MotionBlurQuality; // 0x40
    ::UnityEngine::Rendering::FloatParameter* MotionBlurAmount; // 0x48
    ::UnityEngine::Rendering::IntParameter* MotionBlurMax; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_IsMotionBlurEnable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPGMotionBlur_TypeDefinitionIndex, 0x2E80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC6A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGMOTIONBLUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGMOTIONBLUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnOverride = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnOverride { static constexpr ::std::uintptr_t rva = 0x1EC6A750u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnOverride"; using Fn = Fn_OnOverride; };
    ::System::Void OnOverride(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGMOTIONBLUR_ONOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGMOTIONBLUR_ONOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnOverride(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_IsActiveImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActiveImpl { static constexpr ::std::uintptr_t rva = 0x1EC6A870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsActiveImpl"; using Fn = Fn_IsActiveImpl; };
    ::System::Boolean IsActiveImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGMOTIONBLUR_ISACTIVEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGMOTIONBLUR_ISACTIVEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActiveImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGMotionBlur) == 0x58, "RPGMotionBlur size mismatch");
static_assert(offsetof(RPGMotionBlur, MotionBlurMethod) == 0x38, "RPGMotionBlur.MotionBlurMethod offset mismatch");
static_assert(offsetof(RPGMotionBlur, MotionBlurQuality) == 0x40, "RPGMotionBlur.MotionBlurQuality offset mismatch");
static_assert(offsetof(RPGMotionBlur, MotionBlurAmount) == 0x48, "RPGMotionBlur.MotionBlurAmount offset mismatch");
static_assert(offsetof(RPGMotionBlur, MotionBlurMax) == 0x50, "RPGMotionBlur.MotionBlurMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
