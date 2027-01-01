#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/un/UnicodeCategory.h"

#define SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1FDBC0)
#define SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1FE560)
#define SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_ONDESERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E1FE3C0)
#define SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_ONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E1FE3D0)
#define SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_ONSERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E1FE430)
#define SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E1FE440)
#define SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E1FE490)
#define SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_GETTEXTELEMENT_OFFSET UNITYSDK_OFFSET(0x1E1FE4A0)
#define SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E1FE370)

namespace System::Globalization {
namespace offsets {
struct TextElementEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 765u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_str = 0x10u;
    static constexpr ::std::size_t kField_endIndex = 0x18u;
    static constexpr ::std::size_t kField_startIndex = 0x1Cu;
    static constexpr ::std::size_t kField_nextTextElementLen = 0x20u;
    static constexpr ::std::size_t kField_uc = 0x24u;
    static constexpr ::std::size_t kField_strLen = 0x28u;
    static constexpr ::std::size_t kField_index = 0x2Cu;
    static constexpr ::std::size_t kField_charLen = 0x30u;
    static constexpr ::std::size_t kField_currTextElementLen = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1FDBC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1FE560u;
    static constexpr ::std::uintptr_t kRva_OnDeserializing = 0x1E1FE3C0u;
    static constexpr ::std::uintptr_t kRva_OnDeserialized = 0x1E1FE3D0u;
    static constexpr ::std::uintptr_t kRva_OnSerializing = 0x1E1FE430u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E1FE440u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1E1FE490u;
    static constexpr int kSlot_get_Current = 5;
    static constexpr ::std::uintptr_t kRva_GetTextElement = 0x1E1FE4A0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E1FE370u;
    static constexpr int kSlot_Reset = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextElementEnumerator_TypeDefinitionIndex = 765u;
#pragma pack(push, 1)
class TextElementEnumerator : public ::Il2CppObject {
public:
    ::System::String* str; // 0x10
    ::System::Int32 endIndex; // 0x18
    ::System::Int32 startIndex; // 0x1C
    ::System::Int32 nextTextElementLen; // 0x20
    ::System::Globalization::UnicodeCategory uc; // 0x24
    ::System::Int32 strLen; // 0x28
    ::System::Int32 index; // 0x2C
    ::System::Int32 charLen; // 0x30
    ::System::Int32 currTextElementLen; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1FDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1FE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeserializing = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserializing { static constexpr ::std::uintptr_t rva = 0x1E1FE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserializing"; using Fn = Fn_OnDeserializing; };
    ::System::Void OnDeserializing(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_ONDESERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_ONDESERIALIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeserialized = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E1FE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserialized"; using Fn = Fn_OnDeserialized; };
    ::System::Void OnDeserialized(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_ONDESERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_ONDESERIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSerializing = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnSerializing { static constexpr ::std::uintptr_t rva = 0x1E1FE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSerializing"; using Fn = Fn_OnSerializing; };
    ::System::Void OnSerializing(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_ONSERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_ONSERIALIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E1FE440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1E1FE490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Il2CppObject* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetTextElement = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextElement { static constexpr ::std::uintptr_t rva = 0x1E1FE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextElement"; using Fn = Fn_GetTextElement; };
    ::System::String* GetTextElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_GETTEXTELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_GETTEXTELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E1FE370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTELEMENTENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextElementEnumerator) == 0x38, "TextElementEnumerator size mismatch");
static_assert(offsetof(TextElementEnumerator, str) == 0x10, "TextElementEnumerator.str offset mismatch");
static_assert(offsetof(TextElementEnumerator, endIndex) == 0x18, "TextElementEnumerator.endIndex offset mismatch");
static_assert(offsetof(TextElementEnumerator, startIndex) == 0x1C, "TextElementEnumerator.startIndex offset mismatch");
static_assert(offsetof(TextElementEnumerator, nextTextElementLen) == 0x20, "TextElementEnumerator.nextTextElementLen offset mismatch");
static_assert(offsetof(TextElementEnumerator, uc) == 0x24, "TextElementEnumerator.uc offset mismatch");
static_assert(offsetof(TextElementEnumerator, strLen) == 0x28, "TextElementEnumerator.strLen offset mismatch");
static_assert(offsetof(TextElementEnumerator, index) == 0x2C, "TextElementEnumerator.index offset mismatch");
static_assert(offsetof(TextElementEnumerator, charLen) == 0x30, "TextElementEnumerator.charLen offset mismatch");
static_assert(offsetof(TextElementEnumerator, currTextElementLen) == 0x34, "TextElementEnumerator.currTextElementLen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
