#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonContainerType.h"

#define NEWTONSOFT_JSON_JSONPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC22A0)
#define NEWTONSOFT_JSON_JSONPOSITION_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E35E450)
#define NEWTONSOFT_JSON_JSONPOSITION_CALCULATELENGTH_OFFSET UNITYSDK_OFFSET(0x3EC22F0)
#define NEWTONSOFT_JSON_JSONPOSITION_WRITETO_OFFSET UNITYSDK_OFFSET(0x3EC2300)
#define NEWTONSOFT_JSON_JSONPOSITION_TYPEHASINDEX_OFFSET UNITYSDK_OFFSET(0x1E35D9A0)
#define NEWTONSOFT_JSON_JSONPOSITION_BUILDPATH_OFFSET UNITYSDK_OFFSET(0x1E35DD80)
#define NEWTONSOFT_JSON_JSONPOSITION_FORMATMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E35DFF0)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9728u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x0u;
    static constexpr ::std::size_t kField_Position = 0x4u;
    static constexpr ::std::size_t kField_PropertyName = 0x8u;
    static constexpr ::std::size_t kField_HasIndex = 0x10u;
    static constexpr ::std::uint32_t kStatic_SpecialCharacters = 0x2ABD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC22A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E35E450u;
    static constexpr ::std::uintptr_t kRva_CalculateLength = 0x3EC22F0u;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x3EC2300u;
    static constexpr ::std::uintptr_t kRva_TypeHasIndex = 0x1E35D9A0u;
    static constexpr ::std::uintptr_t kRva_BuildPath = 0x1E35DD80u;
    static constexpr ::std::uintptr_t kRva_FormatMessage_ = 0x1E35DFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonPosition_TypeDefinitionIndex = 9728u;
#pragma pack(push, 1)
struct JsonPosition {
    ::Newtonsoft::Json::JsonContainerType Type; // 0x0
    ::System::Int32 Position; // 0x4
    ::System::String* PropertyName; // 0x8
    ::System::Boolean HasIndex; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_SpecialCharacters() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(JsonPosition_TypeDefinitionIndex, 0x2ABD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Newtonsoft::Json::JsonContainerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPOSITION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E35E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPOSITION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPOSITION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CalculateLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLength { static constexpr ::std::uintptr_t rva = 0x3EC22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateLength"; using Fn = Fn_CalculateLength; };
    ::System::Int32 CalculateLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPOSITION_CALCULATELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPOSITION_CALCULATELENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x3EC2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPOSITION_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPOSITION_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TypeHasIndex = ::System::Boolean (*)(::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*);
    struct Hook_TypeHasIndex { static constexpr ::std::uintptr_t rva = 0x1E35D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TypeHasIndex"; using Fn = Fn_TypeHasIndex; };
    static ::System::Boolean TypeHasIndex(::Newtonsoft::Json::JsonContainerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPOSITION_TYPEHASINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPOSITION_TYPEHASINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildPath = ::System::String* (*)(::Il2CppList<::Newtonsoft::Json::JsonPosition>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BuildPath { static constexpr ::std::uintptr_t rva = 0x1E35DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildPath"; using Fn = Fn_BuildPath; };
    static ::System::String* BuildPath(::Il2CppList<::Newtonsoft::Json::JsonPosition>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPOSITION_BUILDPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppList<::Newtonsoft::Json::JsonPosition>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPOSITION_BUILDPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FormatMessage_ = ::System::String* (*)(::Newtonsoft::Json::IJsonLineInfo*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FormatMessage_ { static constexpr ::std::uintptr_t rva = 0x1E35DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatMessage"; using Fn = Fn_FormatMessage_; };
    static ::System::String* FormatMessage_(::Newtonsoft::Json::IJsonLineInfo* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPOSITION_FORMATMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Newtonsoft::Json::IJsonLineInfo*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPOSITION_FORMATMESSAGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonPosition) == 0x18, "JsonPosition size mismatch");
static_assert(offsetof(JsonPosition, Type) == 0x0, "JsonPosition.Type offset mismatch");
static_assert(offsetof(JsonPosition, Position) == 0x4, "JsonPosition.Position offset mismatch");
static_assert(offsetof(JsonPosition, PropertyName) == 0x8, "JsonPosition.PropertyName offset mismatch");
static_assert(offsetof(JsonPosition, HasIndex) == 0x10, "JsonPosition.HasIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
