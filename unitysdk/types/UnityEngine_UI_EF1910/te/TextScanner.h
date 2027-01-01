#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/te/TextPosition.h"

#define UNITYENGINE_UI_TEXTSCANNER_CTOR_OFFSET UNITYSDK_OFFSET(0x21704AB0)
#define UNITYENGINE_UI_TEXTSCANNER_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x21704A30)
#define UNITYENGINE_UI_TEXTSCANNER_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x21704A40)
#define UNITYENGINE_UI_TEXTSCANNER_RESET_OFFSET UNITYSDK_OFFSET(0x21704B10)
#define UNITYENGINE_UI_TEXTSCANNER_PEEK_OFFSET UNITYSDK_OFFSET(0x21704B40)
#define UNITYENGINE_UI_TEXTSCANNER_READ_OFFSET UNITYSDK_OFFSET(0x21704CD0)
#define UNITYENGINE_UI_TEXTSCANNER_SKIPWHITESPACE_OFFSET UNITYSDK_OFFSET(0x21704DE0)
#define UNITYENGINE_UI_TEXTSCANNER_ASSERT_OFFSET UNITYSDK_OFFSET(0x21704E20)
#define UNITYENGINE_UI_TEXTSCANNER_ASSERT_OFFSET_2 UNITYSDK_OFFSET(0x21704F60)

namespace UnityEngine::UI {
namespace offsets {
struct TextScanner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6781u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reader = 0x10u;
    static constexpr ::std::size_t kField_position = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21704AB0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x21704A30u;
    static constexpr ::std::uintptr_t kRva_get_CanRead = 0x21704A40u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x21704B10u;
    static constexpr ::std::uintptr_t kRva_Peek = 0x21704B40u;
    static constexpr ::std::uintptr_t kRva_Read = 0x21704CD0u;
    static constexpr ::std::uintptr_t kRva_SkipWhitespace = 0x21704DE0u;
    static constexpr ::std::uintptr_t kRva_Assert = 0x21704E20u;
    static constexpr ::std::uintptr_t kRva_Assert_2 = 0x21704F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextScanner_TypeDefinitionIndex = 6781u;
#pragma pack(push, 1)
class TextScanner : public ::Il2CppObject {
public:
    ::UnityEngine::UI::SimpleStringReader* reader; // 0x10
    ::UnityEngine::UI::TextPosition position; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21704AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXTSCANNER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXTSCANNER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::UI::TextPosition (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x21704A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::UI::TextPosition get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXTSCANNER_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::TextPosition (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXTSCANNER_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRead { static constexpr ::std::uintptr_t rva = 0x21704A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRead"; using Fn = Fn_get_CanRead; };
    ::System::Boolean get_CanRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXTSCANNER_GET_CANREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXTSCANNER_GET_CANREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x21704B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXTSCANNER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXTSCANNER_RESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Peek = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0x21704B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::System::Char Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXTSCANNER_PEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXTSCANNER_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Read = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x21704CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Char Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXTSCANNER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXTSCANNER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipWhitespace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipWhitespace { static constexpr ::std::uintptr_t rva = 0x21704DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipWhitespace"; using Fn = Fn_SkipWhitespace; };
    ::System::Void SkipWhitespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXTSCANNER_SKIPWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXTSCANNER_SKIPWHITESPACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Assert = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0x21704E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    ::System::Void Assert(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXTSCANNER_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXTSCANNER_ASSERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Assert_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Assert_2 { static constexpr ::std::uintptr_t rva = 0x21704F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert_2; };
    ::System::Void Assert_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXTSCANNER_ASSERT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXTSCANNER_ASSERT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextScanner) == 0x28, "TextScanner size mismatch");
static_assert(offsetof(TextScanner, reader) == 0x10, "TextScanner.reader offset mismatch");
static_assert(offsetof(TextScanner, position) == 0x18, "TextScanner.position offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
