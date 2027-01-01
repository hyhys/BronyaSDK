#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C91F0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKUIElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48756u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_updateTextAction = 0x10u;
    static constexpr ::std::size_t kField_id = 0x18u;
    static constexpr ::std::size_t kField_hintText = 0x20u;
    static constexpr ::std::size_t kField_text = 0x28u;
    static constexpr ::std::size_t kField_invocation = 0x30u;
    static constexpr ::std::size_t kField_isChecked = 0x38u;
    static constexpr ::std::size_t kField_visible = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C91F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUIElement_TypeDefinitionIndex = 48756u;
#pragma pack(push, 1)
class MiHoYoSDKUIElement : public ::Il2CppObject {
public:
    ::Il2CppObject* updateTextAction; // 0x10
    ::System::String* id; // 0x18
    ::System::String* hintText; // 0x20
    ::System::String* text; // 0x28
    ::Il2CppObject* invocation; // 0x30
    ::System::Boolean isChecked; // 0x38
    ::System::Boolean visible; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUIElement) == 0x40, "MiHoYoSDKUIElement size mismatch");
static_assert(offsetof(MiHoYoSDKUIElement, updateTextAction) == 0x10, "MiHoYoSDKUIElement.updateTextAction offset mismatch");
static_assert(offsetof(MiHoYoSDKUIElement, id) == 0x18, "MiHoYoSDKUIElement.id offset mismatch");
static_assert(offsetof(MiHoYoSDKUIElement, hintText) == 0x20, "MiHoYoSDKUIElement.hintText offset mismatch");
static_assert(offsetof(MiHoYoSDKUIElement, text) == 0x28, "MiHoYoSDKUIElement.text offset mismatch");
static_assert(offsetof(MiHoYoSDKUIElement, invocation) == 0x30, "MiHoYoSDKUIElement.invocation offset mismatch");
static_assert(offsetof(MiHoYoSDKUIElement, isChecked) == 0x38, "MiHoYoSDKUIElement.isChecked offset mismatch");
static_assert(offsetof(MiHoYoSDKUIElement, visible) == 0x39, "MiHoYoSDKUIElement.visible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
