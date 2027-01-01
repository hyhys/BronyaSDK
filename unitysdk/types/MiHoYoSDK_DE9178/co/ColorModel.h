#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_COLORMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBEC970)

namespace MiHoYo::SDK {
namespace offsets {
struct ColorModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7940u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_textButton = 0x10u;
    static constexpr ::std::size_t kField_imageTextButton = 0x18u;
    static constexpr ::std::size_t kField_button = 0x20u;
    static constexpr ::std::size_t kField_cancelButton = 0x28u;
    static constexpr ::std::size_t kField_buttonDefault = 0x30u;
    static constexpr ::std::size_t kField_buttonPressed = 0x38u;
    static constexpr ::std::size_t kField_userAgreementAcceptDisable = 0x40u;
    static constexpr ::std::size_t kField_QRAppTips = 0x48u;
    static constexpr ::std::size_t kField_textInput = 0x50u;
    static constexpr ::std::size_t kField_textPlaceholder = 0x58u;
    static constexpr ::std::size_t kField_linkText = 0x60u;
    static constexpr ::std::size_t kField_textTitle = 0x68u;
    static constexpr ::std::size_t kField_textContent = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBEC970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorModel_TypeDefinitionIndex = 7940u;
#pragma pack(push, 1)
class ColorModel : public ::Il2CppObject {
public:
    ::System::String* textButton; // 0x10
    ::System::String* imageTextButton; // 0x18
    ::System::String* button; // 0x20
    ::System::String* cancelButton; // 0x28
    ::System::String* buttonDefault; // 0x30
    ::System::String* buttonPressed; // 0x38
    ::System::String* userAgreementAcceptDisable; // 0x40
    ::System::String* QRAppTips; // 0x48
    ::System::String* textInput; // 0x50
    ::System::String* textPlaceholder; // 0x58
    ::System::String* linkText; // 0x60
    ::System::String* textTitle; // 0x68
    ::System::String* textContent; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBEC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COLORMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COLORMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorModel) == 0x78, "ColorModel size mismatch");
static_assert(offsetof(ColorModel, textButton) == 0x10, "ColorModel.textButton offset mismatch");
static_assert(offsetof(ColorModel, imageTextButton) == 0x18, "ColorModel.imageTextButton offset mismatch");
static_assert(offsetof(ColorModel, button) == 0x20, "ColorModel.button offset mismatch");
static_assert(offsetof(ColorModel, cancelButton) == 0x28, "ColorModel.cancelButton offset mismatch");
static_assert(offsetof(ColorModel, buttonDefault) == 0x30, "ColorModel.buttonDefault offset mismatch");
static_assert(offsetof(ColorModel, buttonPressed) == 0x38, "ColorModel.buttonPressed offset mismatch");
static_assert(offsetof(ColorModel, userAgreementAcceptDisable) == 0x40, "ColorModel.userAgreementAcceptDisable offset mismatch");
static_assert(offsetof(ColorModel, QRAppTips) == 0x48, "ColorModel.QRAppTips offset mismatch");
static_assert(offsetof(ColorModel, textInput) == 0x50, "ColorModel.textInput offset mismatch");
static_assert(offsetof(ColorModel, textPlaceholder) == 0x58, "ColorModel.textPlaceholder offset mismatch");
static_assert(offsetof(ColorModel, linkText) == 0x60, "ColorModel.linkText offset mismatch");
static_assert(offsetof(ColorModel, textTitle) == 0x68, "ColorModel.textTitle offset mismatch");
static_assert(offsetof(ColorModel, textContent) == 0x70, "ColorModel.textContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
