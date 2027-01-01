#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StyleKeyword.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/StylePropertyID.h"

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET UNITYSDK_OFFSET(0x2166B4E0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x2166B4A0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET_3 UNITYSDK_OFFSET(0x2166B440)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET_4 UNITYSDK_OFFSET(0x2166B470)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET_5 UNITYSDK_OFFSET(0x2166B4C0)

namespace UnityEngine::UIElements::StyleSheets {
namespace offsets {
struct StyleValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6036u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x0u;
    static constexpr ::std::size_t kField_keyword = 0x4u;
    static constexpr ::std::size_t kField_number = 0x8u;
    static constexpr ::std::size_t kField_length = 0x8u;
    static constexpr ::std::size_t kField_color = 0x8u;
    static constexpr ::std::size_t kField_resource = 0x8u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2166B4E0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x2166B4A0u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0x2166B440u;
    static constexpr ::std::uintptr_t kRva_Create_4 = 0x2166B470u;
    static constexpr ::std::uintptr_t kRva_Create_5 = 0x2166B4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StyleValue_TypeDefinitionIndex = 6036u;
#pragma pack(push, 1)
struct StyleValue {
    ::UnityEngine::UIElements::StyleSheets::StylePropertyID id; // 0x0
    ::UnityEngine::UIElements::StyleKeyword keyword; // 0x4
    ::System::Single number; // 0x8
    ::std::uint8_t _tail_pad_0xC[0xC];
    [[nodiscard]] ::UnityEngine::UIElements::Length& length() noexcept { return *reinterpret_cast<::UnityEngine::UIElements::Length*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::UnityEngine::UIElements::Length const& length() const noexcept { return *reinterpret_cast<::UnityEngine::UIElements::Length const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::UnityEngine::Color& color() noexcept { return *reinterpret_cast<::UnityEngine::Color*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::UnityEngine::Color const& color() const noexcept { return *reinterpret_cast<::UnityEngine::Color const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Runtime::InteropServices::GCHandle& resource() noexcept { return *reinterpret_cast<::System::Runtime::InteropServices::GCHandle*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Runtime::InteropServices::GCHandle const& resource() const noexcept { return *reinterpret_cast<::System::Runtime::InteropServices::GCHandle const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::UnityEngine::UIElements::StyleSheets::StyleValue (*)(::UnityEngine::UIElements::StyleSheets::StylePropertyID, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2166B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::UIElements::StyleSheets::StyleValue Create(::UnityEngine::UIElements::StyleSheets::StylePropertyID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleSheets::StyleValue (*)(::UnityEngine::UIElements::StyleSheets::StylePropertyID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::UnityEngine::UIElements::StyleSheets::StyleValue (*)(::UnityEngine::UIElements::StyleSheets::StylePropertyID, ::UnityEngine::UIElements::StyleKeyword, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x2166B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::UnityEngine::UIElements::StyleSheets::StyleValue Create_2(::UnityEngine::UIElements::StyleSheets::StylePropertyID a1, ::UnityEngine::UIElements::StyleKeyword a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleSheets::StyleValue (*)(::UnityEngine::UIElements::StyleSheets::StylePropertyID, ::UnityEngine::UIElements::StyleKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_3 = ::UnityEngine::UIElements::StyleSheets::StyleValue (*)(::UnityEngine::UIElements::StyleSheets::StylePropertyID, ::System::Single, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0x2166B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::UnityEngine::UIElements::StyleSheets::StyleValue Create_3(::UnityEngine::UIElements::StyleSheets::StylePropertyID a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleSheets::StyleValue (*)(::UnityEngine::UIElements::StyleSheets::StylePropertyID, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_4 = ::UnityEngine::UIElements::StyleSheets::StyleValue (*)(::UnityEngine::UIElements::StyleSheets::StylePropertyID, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create_4 { static constexpr ::std::uintptr_t rva = 0x2166B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_4; };
    static ::UnityEngine::UIElements::StyleSheets::StyleValue Create_4(::UnityEngine::UIElements::StyleSheets::StylePropertyID a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleSheets::StyleValue (*)(::UnityEngine::UIElements::StyleSheets::StylePropertyID, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_5 = ::UnityEngine::UIElements::StyleSheets::StyleValue (*)(::UnityEngine::UIElements::StyleSheets::StylePropertyID, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_Create_5 { static constexpr ::std::uintptr_t rva = 0x2166B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_5; };
    static ::UnityEngine::UIElements::StyleSheets::StyleValue Create_5(::UnityEngine::UIElements::StyleSheets::StylePropertyID a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleSheets::StyleValue (*)(::UnityEngine::UIElements::StyleSheets::StylePropertyID, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUE_CREATE_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StyleValue) == 0x18, "StyleValue size mismatch");
static_assert(offsetof(StyleValue, id) == 0x0, "StyleValue.id offset mismatch");
static_assert(offsetof(StyleValue, keyword) == 0x4, "StyleValue.keyword offset mismatch");
static_assert(offsetof(StyleValue, number) == 0x8, "StyleValue.number offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements::StyleSheets
