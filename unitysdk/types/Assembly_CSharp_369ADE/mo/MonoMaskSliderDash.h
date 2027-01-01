#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sl/Slider__Direction.h"

#define RPG_CLIENT_MONOMASKSLIDERDASH_CTOR_OFFSET UNITYSDK_OFFSET(0xEC54080)
#define RPG_CLIENT_MONOMASKSLIDERDASH_UPDATEVALUE_OFFSET UNITYSDK_OFFSET(0xEC53BC0)
#define RPG_CLIENT_MONOMASKSLIDERDASH_GETRATIO_OFFSET UNITYSDK_OFFSET(0xEC53F30)
#define RPG_CLIENT_MONOMASKSLIDERDASH_REFRESHANIM_OFFSET UNITYSDK_OFFSET(0xEC53FA0)

namespace RPG::Client {
namespace offsets {
struct MonoMaskSliderDash_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75882u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maskRect = 0x18u;
    static constexpr ::std::size_t kField_fillRect = 0x20u;
    static constexpr ::std::size_t kField_dashRect = 0x28u;
    static constexpr ::std::size_t kField_dirction = 0x30u;
    static constexpr ::std::size_t kField_minValue = 0x34u;
    static constexpr ::std::size_t kField_value = 0x38u;
    static constexpr ::std::size_t kField_maxValue = 0x3Cu;
    static constexpr ::std::size_t kField_onValueChanged = 0x40u;
    static constexpr ::std::size_t kField_anim = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC54080u;
    static constexpr ::std::uintptr_t kRva_UpdateValue = 0xEC53BC0u;
    static constexpr ::std::uintptr_t kRva_GetRatio = 0xEC53F30u;
    static constexpr ::std::uintptr_t kRva_RefreshAnim = 0xEC53FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMaskSliderDash_TypeDefinitionIndex = 75882u;
#pragma pack(push, 1)
class MonoMaskSliderDash : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* maskRect; // 0x18
    ::UnityEngine::RectTransform* fillRect; // 0x20
    ::UnityEngine::RectTransform* dashRect; // 0x28
    ::UnityEngine::UI::Slider__Direction dirction; // 0x30
    ::System::Single minValue; // 0x34
    ::System::Single value; // 0x38
    ::System::Single maxValue; // 0x3C
    ::Il2CppObject* onValueChanged; // 0x40
    ::UnityEngine::Animation* anim; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC54080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDERDASH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDERDASH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateValue = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateValue { static constexpr ::std::uintptr_t rva = 0xEC53BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateValue"; using Fn = Fn_UpdateValue; };
    ::System::Void UpdateValue(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDERDASH_UPDATEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDERDASH_UPDATEVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetRatio { static constexpr ::std::uintptr_t rva = 0xEC53F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRatio"; using Fn = Fn_GetRatio; };
    ::System::Single GetRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDERDASH_GETRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDERDASH_GETRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAnim { static constexpr ::std::uintptr_t rva = 0xEC53FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAnim"; using Fn = Fn_RefreshAnim; };
    ::System::Void RefreshAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMASKSLIDERDASH_REFRESHANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMASKSLIDERDASH_REFRESHANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMaskSliderDash) == 0x50, "MonoMaskSliderDash size mismatch");
static_assert(offsetof(MonoMaskSliderDash, maskRect) == 0x18, "MonoMaskSliderDash.maskRect offset mismatch");
static_assert(offsetof(MonoMaskSliderDash, fillRect) == 0x20, "MonoMaskSliderDash.fillRect offset mismatch");
static_assert(offsetof(MonoMaskSliderDash, dashRect) == 0x28, "MonoMaskSliderDash.dashRect offset mismatch");
static_assert(offsetof(MonoMaskSliderDash, dirction) == 0x30, "MonoMaskSliderDash.dirction offset mismatch");
static_assert(offsetof(MonoMaskSliderDash, minValue) == 0x34, "MonoMaskSliderDash.minValue offset mismatch");
static_assert(offsetof(MonoMaskSliderDash, value) == 0x38, "MonoMaskSliderDash.value offset mismatch");
static_assert(offsetof(MonoMaskSliderDash, maxValue) == 0x3C, "MonoMaskSliderDash.maxValue offset mismatch");
static_assert(offsetof(MonoMaskSliderDash, onValueChanged) == 0x40, "MonoMaskSliderDash.onValueChanged offset mismatch");
static_assert(offsetof(MonoMaskSliderDash, anim) == 0x48, "MonoMaskSliderDash.anim offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
