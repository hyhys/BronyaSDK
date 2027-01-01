#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_DROPDOWN_OPTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x21496D00)
#define TMPRO_TMP_DROPDOWN_OPTIONDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21497A30)
#define TMPRO_TMP_DROPDOWN_OPTIONDATA_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21497BB0)
#define TMPRO_TMP_DROPDOWN_OPTIONDATA_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x2149AB90)
#define TMPRO_TMP_DROPDOWN_OPTIONDATA_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x2149AB50)
#define TMPRO_TMP_DROPDOWN_OPTIONDATA_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x2149AB60)
#define TMPRO_TMP_DROPDOWN_OPTIONDATA_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0x2149AB70)
#define TMPRO_TMP_DROPDOWN_OPTIONDATA_SET_IMAGE_OFFSET UNITYSDK_OFFSET(0x2149AB80)

namespace TMPro {
namespace offsets {
struct TMP_Dropdown__OptionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46465u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Text = 0x10u;
    static constexpr ::std::size_t kField_m_Image = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21496D00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21497A30u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21497BB0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x2149AB90u;
    static constexpr ::std::uintptr_t kRva_get_text = 0x2149AB50u;
    static constexpr ::std::uintptr_t kRva_set_text = 0x2149AB60u;
    static constexpr ::std::uintptr_t kRva_get_image = 0x2149AB70u;
    static constexpr ::std::uintptr_t kRva_set_image = 0x2149AB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Dropdown__OptionData_TypeDefinitionIndex = 46465u;
#pragma pack(push, 1)
class TMP_Dropdown__OptionData : public ::Il2CppObject {
public:
    ::System::String* m_Text; // 0x10
    ::UnityEngine::Sprite* m_Image; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21496D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_OPTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_OPTIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21497A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_OPTIONDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_OPTIONDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21497BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_OPTIONDATA_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_OPTIONDATA_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x2149AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::UnityEngine::Sprite* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_OPTIONDATA_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_OPTIONDATA_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_text { static constexpr ::std::uintptr_t rva = 0x2149AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_text"; using Fn = Fn_get_text; };
    ::System::String* get_text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_OPTIONDATA_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_OPTIONDATA_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0x2149AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_OPTIONDATA_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_OPTIONDATA_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_image = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_image { static constexpr ::std::uintptr_t rva = 0x2149AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_image"; using Fn = Fn_get_image; };
    ::UnityEngine::Sprite* get_image(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_OPTIONDATA_GET_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_OPTIONDATA_GET_IMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_image = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_image { static constexpr ::std::uintptr_t rva = 0x2149AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_image"; using Fn = Fn_set_image; };
    ::System::Void set_image(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_OPTIONDATA_SET_IMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_OPTIONDATA_SET_IMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Dropdown__OptionData) == 0x20, "TMP_Dropdown__OptionData size mismatch");
static_assert(offsetof(TMP_Dropdown__OptionData, m_Text) == 0x10, "TMP_Dropdown__OptionData.m_Text offset mismatch");
static_assert(offsetof(TMP_Dropdown__OptionData, m_Image) == 0x18, "TMP_Dropdown__OptionData.m_Image offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
