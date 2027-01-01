#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_FONTSTYLESTACK_CLEAR_OFFSET UNITYSDK_OFFSET(0x3F05AE0)
#define TMPRO_TMP_FONTSTYLESTACK_ADD_OFFSET UNITYSDK_OFFSET(0x3F05AF0)
#define TMPRO_TMP_FONTSTYLESTACK_REMOVE_OFFSET UNITYSDK_OFFSET(0x3F05B00)

namespace TMPro {
namespace offsets {
struct TMP_FontStyleStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46570u;
    static constexpr ::std::size_t kSize = 0xAu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bold = 0x0u;
    static constexpr ::std::size_t kField_italic = 0x1u;
    static constexpr ::std::size_t kField_underline = 0x2u;
    static constexpr ::std::size_t kField_strikethrough = 0x3u;
    static constexpr ::std::size_t kField_highlight = 0x4u;
    static constexpr ::std::size_t kField_superscript = 0x5u;
    static constexpr ::std::size_t kField_subscript = 0x6u;
    static constexpr ::std::size_t kField_uppercase = 0x7u;
    static constexpr ::std::size_t kField_lowercase = 0x8u;
    static constexpr ::std::size_t kField_smallcaps = 0x9u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3F05AE0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x3F05AF0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x3F05B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_FontStyleStack_TypeDefinitionIndex = 46570u;
#pragma pack(push, 1)
struct TMP_FontStyleStack {
    ::System::Byte bold; // 0x0
    ::System::Byte italic; // 0x1
    ::System::Byte underline; // 0x2
    ::System::Byte strikethrough; // 0x3
    ::System::Byte highlight; // 0x4
    ::System::Byte superscript; // 0x5
    ::System::Byte subscript; // 0x6
    ::System::Byte uppercase; // 0x7
    ::System::Byte lowercase; // 0x8
    ::System::Byte smallcaps; // 0x9
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3F05AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTSTYLESTACK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTSTYLESTACK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Byte (*)(void*, ::TMPro::FontStyles, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x3F05AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Byte Add(::TMPro::FontStyles a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTSTYLESTACK_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::TMPro::FontStyles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTSTYLESTACK_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Byte (*)(void*, ::TMPro::FontStyles, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x3F05B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Byte Remove(::TMPro::FontStyles a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTSTYLESTACK_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::TMPro::FontStyles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTSTYLESTACK_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_FontStyleStack) == 0xA, "TMP_FontStyleStack size mismatch");
static_assert(offsetof(TMP_FontStyleStack, bold) == 0x0, "TMP_FontStyleStack.bold offset mismatch");
static_assert(offsetof(TMP_FontStyleStack, italic) == 0x1, "TMP_FontStyleStack.italic offset mismatch");
static_assert(offsetof(TMP_FontStyleStack, underline) == 0x2, "TMP_FontStyleStack.underline offset mismatch");
static_assert(offsetof(TMP_FontStyleStack, strikethrough) == 0x3, "TMP_FontStyleStack.strikethrough offset mismatch");
static_assert(offsetof(TMP_FontStyleStack, highlight) == 0x4, "TMP_FontStyleStack.highlight offset mismatch");
static_assert(offsetof(TMP_FontStyleStack, superscript) == 0x5, "TMP_FontStyleStack.superscript offset mismatch");
static_assert(offsetof(TMP_FontStyleStack, subscript) == 0x6, "TMP_FontStyleStack.subscript offset mismatch");
static_assert(offsetof(TMP_FontStyleStack, uppercase) == 0x7, "TMP_FontStyleStack.uppercase offset mismatch");
static_assert(offsetof(TMP_FontStyleStack, lowercase) == 0x8, "TMP_FontStyleStack.lowercase offset mismatch");
static_assert(offsetof(TMP_FontStyleStack, smallcaps) == 0x9, "TMP_FontStyleStack.smallcaps offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
