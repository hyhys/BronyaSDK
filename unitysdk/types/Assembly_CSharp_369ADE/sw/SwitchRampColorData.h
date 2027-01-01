#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/co/ColorMode.h"

#define RPG_CLIENT_UI_UISTATECTRL_SWITCHRAMPCOLORDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B4DF0)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct SwitchRampColorData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77441u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColorMode = 0x10u;
    static constexpr ::std::size_t kField_RampColorLeft = 0x14u;
    static constexpr ::std::size_t kField_RampColorRight = 0x24u;
    static constexpr ::std::size_t kField_RampColorLB = 0x34u;
    static constexpr ::std::size_t kField_RampColorRB = 0x44u;
    static constexpr ::std::size_t kField_RampRotation = 0x54u;
    static constexpr ::std::size_t kField_RampScale = 0x58u;
    static constexpr ::std::size_t kField_RampOffset = 0x5Cu;
    static constexpr ::std::size_t kField_Target = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B4DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchRampColorData_TypeDefinitionIndex = 77441u;
#pragma pack(push, 1)
class SwitchRampColorData : public ::Il2CppObject {
public:
    ::UnityEngine::UI::ColorMode ColorMode; // 0x10
    ::UnityEngine::Color RampColorLeft; // 0x14
    ::UnityEngine::Color RampColorRight; // 0x24
    ::UnityEngine::Color RampColorLB; // 0x34
    ::UnityEngine::Color RampColorRB; // 0x44
    ::System::Single RampRotation; // 0x54
    ::System::Single RampScale; // 0x58
    ::System::Single RampOffset; // 0x5C
    ::UnityEngine::Object* Target; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHRAMPCOLORDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHRAMPCOLORDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchRampColorData) == 0x68, "SwitchRampColorData size mismatch");
static_assert(offsetof(SwitchRampColorData, ColorMode) == 0x10, "SwitchRampColorData.ColorMode offset mismatch");
static_assert(offsetof(SwitchRampColorData, RampColorLeft) == 0x14, "SwitchRampColorData.RampColorLeft offset mismatch");
static_assert(offsetof(SwitchRampColorData, RampColorRight) == 0x24, "SwitchRampColorData.RampColorRight offset mismatch");
static_assert(offsetof(SwitchRampColorData, RampColorLB) == 0x34, "SwitchRampColorData.RampColorLB offset mismatch");
static_assert(offsetof(SwitchRampColorData, RampColorRB) == 0x44, "SwitchRampColorData.RampColorRB offset mismatch");
static_assert(offsetof(SwitchRampColorData, RampRotation) == 0x54, "SwitchRampColorData.RampRotation offset mismatch");
static_assert(offsetof(SwitchRampColorData, RampScale) == 0x58, "SwitchRampColorData.RampScale offset mismatch");
static_assert(offsetof(SwitchRampColorData, RampOffset) == 0x5C, "SwitchRampColorData.RampOffset offset mismatch");
static_assert(offsetof(SwitchRampColorData, Target) == 0x60, "SwitchRampColorData.Target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
