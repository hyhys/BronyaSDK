#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SKINCOLORMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB2510)

namespace MiHoYo::SDK {
namespace offsets {
struct SkinColorModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7941u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_highlightborder = 0x10u;
    static constexpr ::std::size_t kField_highlighttext = 0x18u;
    static constexpr ::std::size_t kField_marketingtext = 0x20u;
    static constexpr ::std::size_t kField_amounttext = 0x28u;
    static constexpr ::std::size_t kField_tagbg = 0x30u;
    static constexpr ::std::size_t kField_backgroundColor = 0x38u;
    static constexpr ::std::size_t kField_verticalline = 0x40u;
    static constexpr ::std::size_t kField_modulefill = 0x48u;
    static constexpr ::std::size_t kField_liststroke = 0x50u;
    static constexpr ::std::size_t kField_toasttext = 0x58u;
    static constexpr ::std::size_t kField_warningtext = 0x60u;
    static constexpr ::std::size_t kField_ciphertext = 0x68u;
    static constexpr ::std::size_t kField_bodytext = 0x70u;
    static constexpr ::std::size_t kField_subtitletext = 0x78u;
    static constexpr ::std::size_t kField_titletext = 0x80u;
    static constexpr ::std::size_t kField_btntext_primaryconsole = 0x88u;
    static constexpr ::std::size_t kField_btntext_primaryconsole_d = 0x90u;
    static constexpr ::std::size_t kField_btntext_secondary_d = 0x98u;
    static constexpr ::std::size_t kField_btntext_secondary = 0xA0u;
    static constexpr ::std::size_t kField_btntext_primary_d = 0xA8u;
    static constexpr ::std::size_t kField_btntext_primary = 0xB0u;
    static constexpr ::std::size_t kField_text_ointeract = 0xB8u;
    static constexpr ::std::size_t kField_text_ointeract_p = 0xC0u;
    static constexpr ::std::size_t kField_text_ointeract_h = 0xC8u;
    static constexpr ::std::size_t kField_text_interact_d = 0xD0u;
    static constexpr ::std::size_t kField_text_interact_p = 0xD8u;
    static constexpr ::std::size_t kField_text_interact_h = 0xE0u;
    static constexpr ::std::size_t kField_text_interact = 0xE8u;
    static constexpr ::std::size_t kField_switch_on_bg = 0xF0u;
    static constexpr ::std::size_t kField_switch_on_bg_d = 0xF8u;
    static constexpr ::std::size_t kField_switch_off_bg = 0x100u;
    static constexpr ::std::size_t kField_switch_circle_icon = 0x108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB2510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkinColorModel_TypeDefinitionIndex = 7941u;
#pragma pack(push, 1)
class SkinColorModel : public ::Il2CppObject {
public:
    ::System::String* highlightborder; // 0x10
    ::System::String* highlighttext; // 0x18
    ::System::String* marketingtext; // 0x20
    ::System::String* amounttext; // 0x28
    ::System::String* tagbg; // 0x30
    ::System::String* backgroundColor; // 0x38
    ::System::String* verticalline; // 0x40
    ::System::String* modulefill; // 0x48
    ::System::String* liststroke; // 0x50
    ::System::String* toasttext; // 0x58
    ::System::String* warningtext; // 0x60
    ::System::String* ciphertext; // 0x68
    ::System::String* bodytext; // 0x70
    ::System::String* subtitletext; // 0x78
    ::System::String* titletext; // 0x80
    ::System::String* btntext_primaryconsole; // 0x88
    ::System::String* btntext_primaryconsole_d; // 0x90
    ::System::String* btntext_secondary_d; // 0x98
    ::System::String* btntext_secondary; // 0xA0
    ::System::String* btntext_primary_d; // 0xA8
    ::System::String* btntext_primary; // 0xB0
    ::System::String* text_ointeract; // 0xB8
    ::System::String* text_ointeract_p; // 0xC0
    ::System::String* text_ointeract_h; // 0xC8
    ::System::String* text_interact_d; // 0xD0
    ::System::String* text_interact_p; // 0xD8
    ::System::String* text_interact_h; // 0xE0
    ::System::String* text_interact; // 0xE8
    ::System::String* switch_on_bg; // 0xF0
    ::System::String* switch_on_bg_d; // 0xF8
    ::System::String* switch_off_bg; // 0x100
    ::System::String* switch_circle_icon; // 0x108
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SKINCOLORMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SKINCOLORMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkinColorModel) == 0x110, "SkinColorModel size mismatch");
static_assert(offsetof(SkinColorModel, highlightborder) == 0x10, "SkinColorModel.highlightborder offset mismatch");
static_assert(offsetof(SkinColorModel, highlighttext) == 0x18, "SkinColorModel.highlighttext offset mismatch");
static_assert(offsetof(SkinColorModel, marketingtext) == 0x20, "SkinColorModel.marketingtext offset mismatch");
static_assert(offsetof(SkinColorModel, amounttext) == 0x28, "SkinColorModel.amounttext offset mismatch");
static_assert(offsetof(SkinColorModel, tagbg) == 0x30, "SkinColorModel.tagbg offset mismatch");
static_assert(offsetof(SkinColorModel, backgroundColor) == 0x38, "SkinColorModel.backgroundColor offset mismatch");
static_assert(offsetof(SkinColorModel, verticalline) == 0x40, "SkinColorModel.verticalline offset mismatch");
static_assert(offsetof(SkinColorModel, modulefill) == 0x48, "SkinColorModel.modulefill offset mismatch");
static_assert(offsetof(SkinColorModel, liststroke) == 0x50, "SkinColorModel.liststroke offset mismatch");
static_assert(offsetof(SkinColorModel, toasttext) == 0x58, "SkinColorModel.toasttext offset mismatch");
static_assert(offsetof(SkinColorModel, warningtext) == 0x60, "SkinColorModel.warningtext offset mismatch");
static_assert(offsetof(SkinColorModel, ciphertext) == 0x68, "SkinColorModel.ciphertext offset mismatch");
static_assert(offsetof(SkinColorModel, bodytext) == 0x70, "SkinColorModel.bodytext offset mismatch");
static_assert(offsetof(SkinColorModel, subtitletext) == 0x78, "SkinColorModel.subtitletext offset mismatch");
static_assert(offsetof(SkinColorModel, titletext) == 0x80, "SkinColorModel.titletext offset mismatch");
static_assert(offsetof(SkinColorModel, btntext_primaryconsole) == 0x88, "SkinColorModel.btntext_primaryconsole offset mismatch");
static_assert(offsetof(SkinColorModel, btntext_primaryconsole_d) == 0x90, "SkinColorModel.btntext_primaryconsole_d offset mismatch");
static_assert(offsetof(SkinColorModel, btntext_secondary_d) == 0x98, "SkinColorModel.btntext_secondary_d offset mismatch");
static_assert(offsetof(SkinColorModel, btntext_secondary) == 0xA0, "SkinColorModel.btntext_secondary offset mismatch");
static_assert(offsetof(SkinColorModel, btntext_primary_d) == 0xA8, "SkinColorModel.btntext_primary_d offset mismatch");
static_assert(offsetof(SkinColorModel, btntext_primary) == 0xB0, "SkinColorModel.btntext_primary offset mismatch");
static_assert(offsetof(SkinColorModel, text_ointeract) == 0xB8, "SkinColorModel.text_ointeract offset mismatch");
static_assert(offsetof(SkinColorModel, text_ointeract_p) == 0xC0, "SkinColorModel.text_ointeract_p offset mismatch");
static_assert(offsetof(SkinColorModel, text_ointeract_h) == 0xC8, "SkinColorModel.text_ointeract_h offset mismatch");
static_assert(offsetof(SkinColorModel, text_interact_d) == 0xD0, "SkinColorModel.text_interact_d offset mismatch");
static_assert(offsetof(SkinColorModel, text_interact_p) == 0xD8, "SkinColorModel.text_interact_p offset mismatch");
static_assert(offsetof(SkinColorModel, text_interact_h) == 0xE0, "SkinColorModel.text_interact_h offset mismatch");
static_assert(offsetof(SkinColorModel, text_interact) == 0xE8, "SkinColorModel.text_interact offset mismatch");
static_assert(offsetof(SkinColorModel, switch_on_bg) == 0xF0, "SkinColorModel.switch_on_bg offset mismatch");
static_assert(offsetof(SkinColorModel, switch_on_bg_d) == 0xF8, "SkinColorModel.switch_on_bg_d offset mismatch");
static_assert(offsetof(SkinColorModel, switch_off_bg) == 0x100, "SkinColorModel.switch_off_bg offset mismatch");
static_assert(offsetof(SkinColorModel, switch_circle_icon) == 0x108, "SkinColorModel.switch_circle_icon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
