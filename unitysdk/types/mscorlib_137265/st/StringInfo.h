#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_GLOBALIZATION_STRINGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1FD560)
#define SYSTEM_GLOBALIZATION_STRINGINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1FD5E0)
#define SYSTEM_GLOBALIZATION_STRINGINFO_ONDESERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E1FD6E0)
#define SYSTEM_GLOBALIZATION_STRINGINFO_ONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E1FD700)
#define SYSTEM_GLOBALIZATION_STRINGINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E1FD730)
#define SYSTEM_GLOBALIZATION_STRINGINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E1FD7D0)
#define SYSTEM_GLOBALIZATION_STRINGINFO_SET_STRING_OFFSET UNITYSDK_OFFSET(0x1E1FD660)
#define SYSTEM_GLOBALIZATION_STRINGINFO_GETCURRENTTEXTELEMENTLEN_OFFSET UNITYSDK_OFFSET(0x1E1FD860)
#define SYSTEM_GLOBALIZATION_STRINGINFO_GETTEXTELEMENTENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E1FDA00)
#define SYSTEM_GLOBALIZATION_STRINGINFO_GETTEXTELEMENTENUMERATOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1FDA10)

namespace System::Globalization {
namespace offsets {
struct StringInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 763u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_indexes = 0x10u;
    static constexpr ::std::size_t kField_m_str = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1FD560u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1FD5E0u;
    static constexpr ::std::uintptr_t kRva_OnDeserializing = 0x1E1FD6E0u;
    static constexpr ::std::uintptr_t kRva_OnDeserialized = 0x1E1FD700u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E1FD730u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E1FD7D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_set_String = 0x1E1FD660u;
    static constexpr ::std::uintptr_t kRva_GetCurrentTextElementLen = 0x1E1FD860u;
    static constexpr ::std::uintptr_t kRva_GetTextElementEnumerator = 0x1E1FDA00u;
    static constexpr ::std::uintptr_t kRva_GetTextElementEnumerator_2 = 0x1E1FDA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringInfo_TypeDefinitionIndex = 763u;
#pragma pack(push, 1)
class StringInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* m_indexes; // 0x10
    ::System::String* m_str; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1FD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_STRINGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_STRINGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1FD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_STRINGINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_STRINGINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeserializing = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserializing { static constexpr ::std::uintptr_t rva = 0x1E1FD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserializing"; using Fn = Fn_OnDeserializing; };
    ::System::Void OnDeserializing(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_STRINGINFO_ONDESERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_STRINGINFO_ONDESERIALIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeserialized = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E1FD700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserialized"; using Fn = Fn_OnDeserialized; };
    ::System::Void OnDeserialized(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_STRINGINFO_ONDESERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_STRINGINFO_ONDESERIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E1FD730u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_STRINGINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_STRINGINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E1FD7D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_STRINGINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_STRINGINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_set_String = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_String { static constexpr ::std::uintptr_t rva = 0x1E1FD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_String"; using Fn = Fn_set_String; };
    ::System::Void set_String(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_STRINGINFO_SET_STRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_STRINGINFO_SET_STRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentTextElementLen = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::UnicodeCategory*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetCurrentTextElementLen { static constexpr ::std::uintptr_t rva = 0x1E1FD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentTextElementLen"; using Fn = Fn_GetCurrentTextElementLen; };
    static ::System::Int32 GetCurrentTextElementLen(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Globalization::UnicodeCategory* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_STRINGINFO_GETCURRENTTEXTELEMENTLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::UnicodeCategory*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_STRINGINFO_GETCURRENTTEXTELEMENTLEN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetTextElementEnumerator = ::System::Globalization::TextElementEnumerator* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetTextElementEnumerator { static constexpr ::std::uintptr_t rva = 0x1E1FDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextElementEnumerator"; using Fn = Fn_GetTextElementEnumerator; };
    static ::System::Globalization::TextElementEnumerator* GetTextElementEnumerator(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_STRINGINFO_GETTEXTELEMENTENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::TextElementEnumerator* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_STRINGINFO_GETTEXTELEMENTENUMERATOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTextElementEnumerator_2 = ::System::Globalization::TextElementEnumerator* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTextElementEnumerator_2 { static constexpr ::std::uintptr_t rva = 0x1E1FDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextElementEnumerator"; using Fn = Fn_GetTextElementEnumerator_2; };
    static ::System::Globalization::TextElementEnumerator* GetTextElementEnumerator_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_STRINGINFO_GETTEXTELEMENTENUMERATOR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::TextElementEnumerator* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_STRINGINFO_GETTEXTELEMENTENUMERATOR_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringInfo) == 0x20, "StringInfo size mismatch");
static_assert(offsetof(StringInfo, m_indexes) == 0x10, "StringInfo.m_indexes offset mismatch");
static_assert(offsetof(StringInfo, m_str) == 0x18, "StringInfo.m_str offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
