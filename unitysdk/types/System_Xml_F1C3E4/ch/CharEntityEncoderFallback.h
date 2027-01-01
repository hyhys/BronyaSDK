#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/en/EncoderFallback.h"

#define SYSTEM_XML_CHARENTITYENCODERFALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0x2103E520)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACK_CREATEFALLBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x2103E530)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACK_GET_MAXCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x2103E5C0)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACK_SET_STARTOFFSET_OFFSET UNITYSDK_OFFSET(0x2103E5D0)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACK_RESET_OFFSET UNITYSDK_OFFSET(0x2103E5E0)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACK_CANREPLACEAT_OFFSET UNITYSDK_OFFSET(0x2103E5F0)

namespace System::Xml {
namespace offsets {
struct CharEntityEncoderFallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1796u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fallbackBuffer = 0x18u;
    static constexpr ::std::size_t kField_textContentMarks = 0x20u;
    static constexpr ::std::size_t kField_endMarkPos = 0x28u;
    static constexpr ::std::size_t kField_curMarkPos = 0x2Cu;
    static constexpr ::std::size_t kField_startOffset = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2103E520u;
    static constexpr ::std::uintptr_t kRva_CreateFallbackBuffer = 0x2103E530u;
    static constexpr int kSlot_CreateFallbackBuffer = 4;
    static constexpr ::std::uintptr_t kRva_get_MaxCharCount = 0x2103E5C0u;
    static constexpr int kSlot_get_MaxCharCount = 5;
    static constexpr ::std::uintptr_t kRva_set_StartOffset = 0x2103E5D0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x2103E5E0u;
    static constexpr ::std::uintptr_t kRva_CanReplaceAt = 0x2103E5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharEntityEncoderFallback_TypeDefinitionIndex = 1796u;
#pragma pack(push, 1)
class CharEntityEncoderFallback : public ::System::Text::EncoderFallback {
public:
    ::System::Xml::CharEntityEncoderFallbackBuffer* fallbackBuffer; // 0x18
    ::Il2CppArray<::System::Int32>* textContentMarks; // 0x20
    ::System::Int32 endMarkPos; // 0x28
    ::System::Int32 curMarkPos; // 0x2C
    ::System::Int32 startOffset; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2103E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateFallbackBuffer = ::System::Text::EncoderFallbackBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateFallbackBuffer { static constexpr ::std::uintptr_t rva = 0x2103E530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateFallbackBuffer"; using Fn = Fn_CreateFallbackBuffer; };
    ::System::Text::EncoderFallbackBuffer* CreateFallbackBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACK_CREATEFALLBACKBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::EncoderFallbackBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACK_CREATEFALLBACKBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::EncoderFallbackBuffer* CallVirtual_CreateFallbackBuffer() {
        return ::unitysdk::invoke_virtual<::System::Text::EncoderFallbackBuffer*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MaxCharCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCharCount { static constexpr ::std::uintptr_t rva = 0x2103E5C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MaxCharCount"; using Fn = Fn_get_MaxCharCount; };
    ::System::Int32 get_MaxCharCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACK_GET_MAXCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACK_GET_MAXCHARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MaxCharCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_StartOffset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StartOffset { static constexpr ::std::uintptr_t rva = 0x2103E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartOffset"; using Fn = Fn_set_StartOffset; };
    ::System::Void set_StartOffset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACK_SET_STARTOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACK_SET_STARTOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x2103E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACK_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACK_RESET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanReplaceAt = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CanReplaceAt { static constexpr ::std::uintptr_t rva = 0x2103E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanReplaceAt"; using Fn = Fn_CanReplaceAt; };
    ::System::Boolean CanReplaceAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACK_CANREPLACEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACK_CANREPLACEAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharEntityEncoderFallback) == 0x38, "CharEntityEncoderFallback size mismatch");
static_assert(offsetof(CharEntityEncoderFallback, fallbackBuffer) == 0x18, "CharEntityEncoderFallback.fallbackBuffer offset mismatch");
static_assert(offsetof(CharEntityEncoderFallback, textContentMarks) == 0x20, "CharEntityEncoderFallback.textContentMarks offset mismatch");
static_assert(offsetof(CharEntityEncoderFallback, endMarkPos) == 0x28, "CharEntityEncoderFallback.endMarkPos offset mismatch");
static_assert(offsetof(CharEntityEncoderFallback, curMarkPos) == 0x2C, "CharEntityEncoderFallback.curMarkPos offset mismatch");
static_assert(offsetof(CharEntityEncoderFallback, startOffset) == 0x30, "CharEntityEncoderFallback.startOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
