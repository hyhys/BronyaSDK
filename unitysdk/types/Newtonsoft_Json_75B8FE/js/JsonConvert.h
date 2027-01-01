#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define NEWTONSOFT_JSON_JSONCONVERT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E35BF60)
#define NEWTONSOFT_JSON_JSONCONVERT_GET_DEFAULTSETTINGS_OFFSET UNITYSDK_OFFSET(0x1E35BEF0)
#define NEWTONSOFT_JSON_JSONCONVERT_SET_DEFAULTSETTINGS_OFFSET UNITYSDK_OFFSET(0x1E35BF20)
#define NEWTONSOFT_JSON_JSONCONVERT_GETDEFAULTSETTINGS_OFFSET UNITYSDK_OFFSET(0x1E35C220)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E35C250)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E35C290)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x1E35C420)
#define NEWTONSOFT_JSON_JSONCONVERT_ENSUREFLOATFORMAT_OFFSET UNITYSDK_OFFSET(0x1E35C580)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_4 UNITYSDK_OFFSET(0x1E35C700)
#define NEWTONSOFT_JSON_JSONCONVERT_ENSUREDECIMALPLACE_OFFSET UNITYSDK_OFFSET(0x1E35C4B0)
#define NEWTONSOFT_JSON_JSONCONVERT_ENSUREDECIMALPLACE_OFFSET_2 UNITYSDK_OFFSET(0x1E35C790)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_5 UNITYSDK_OFFSET(0x1E35C800)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_6 UNITYSDK_OFFSET(0x1E35C390)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_7 UNITYSDK_OFFSET(0x1E35C8C0)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_8 UNITYSDK_OFFSET(0x1E35C900)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E35C9B0)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x1E35CA70)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_3 UNITYSDK_OFFSET(0x1E35CB00)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_4 UNITYSDK_OFFSET(0x1E35CA10)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_5 UNITYSDK_OFFSET(0x1E35CAC0)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_6 UNITYSDK_OFFSET(0x1E35CF80)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E35CBB0)
#define NEWTONSOFT_JSON_JSONCONVERT_DESERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E35D210)
#define NEWTONSOFT_JSON_JSONCONVERT_DESERIALIZEOBJECT_OFFSET_4 UNITYSDK_OFFSET(0x1E35D250)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonConvert_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9755u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_True = 0x2AA50u;
    static constexpr ::std::uint32_t kStatic_PositiveInfinity = 0x2AA58u;
    static constexpr ::std::uint32_t kStatic_m_DefaultSettings_k_u_BackingField = 0x2AA60u;
    static constexpr ::std::uint32_t kStatic_InitialSerializerSettings = 0x2AA68u;
    static constexpr ::std::uint32_t kStatic_Undefined = 0x2AA70u;
    static constexpr ::std::uint32_t kStatic_Null = 0x2AA78u;
    static constexpr ::std::uint32_t kStatic_NegativeInfinity = 0x2AA80u;
    static constexpr ::std::uint32_t kStatic_False = 0x2AA88u;
    static constexpr ::std::uint32_t kStatic_NaN = 0x2AA90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E35BF60u;
    static constexpr ::std::uintptr_t kRva_get_DefaultSettings = 0x1E35BEF0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultSettings = 0x1E35BF20u;
    static constexpr ::std::uintptr_t kRva_GetDefaultSettings = 0x1E35C220u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E35C250u;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1E35C290u;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x1E35C420u;
    static constexpr ::std::uintptr_t kRva_EnsureFloatFormat = 0x1E35C580u;
    static constexpr ::std::uintptr_t kRva_ToString_4 = 0x1E35C700u;
    static constexpr ::std::uintptr_t kRva_EnsureDecimalPlace = 0x1E35C4B0u;
    static constexpr ::std::uintptr_t kRva_EnsureDecimalPlace_2 = 0x1E35C790u;
    static constexpr ::std::uintptr_t kRva_ToString_5 = 0x1E35C800u;
    static constexpr ::std::uintptr_t kRva_ToString_6 = 0x1E35C390u;
    static constexpr ::std::uintptr_t kRva_ToString_7 = 0x1E35C8C0u;
    static constexpr ::std::uintptr_t kRva_ToString_8 = 0x1E35C900u;
    static constexpr ::std::uintptr_t kRva_SerializeObject = 0x1E35C9B0u;
    static constexpr ::std::uintptr_t kRva_SerializeObject_2 = 0x1E35CA70u;
    static constexpr ::std::uintptr_t kRva_SerializeObject_3 = 0x1E35CB00u;
    static constexpr ::std::uintptr_t kRva_SerializeObject_4 = 0x1E35CA10u;
    static constexpr ::std::uintptr_t kRva_SerializeObject_5 = 0x1E35CAC0u;
    static constexpr ::std::uintptr_t kRva_SerializeObject_6 = 0x1E35CF80u;
    static constexpr ::std::uintptr_t kRva_SerializeObjectInternal = 0x1E35CBB0u;
    static constexpr ::std::uintptr_t kRva_DeserializeObject = 0x1E35D210u;
    static constexpr ::std::uintptr_t kRva_DeserializeObject_4 = 0x1E35D250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonConvert_TypeDefinitionIndex = 9755u;
#pragma pack(push, 1)
class JsonConvert : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_True() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JsonConvert_TypeDefinitionIndex, 0x2AA50u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PositiveInfinity() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JsonConvert_TypeDefinitionIndex, 0x2AA58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_DefaultSettings_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JsonConvert_TypeDefinitionIndex, 0x2AA60u));
    }
    [[nodiscard]] static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_InitialSerializerSettings() noexcept {
        return reinterpret_cast<::Newtonsoft::Json::JsonSerializerSettings**>(::Il2CppClass::GetStaticFieldFromIndex(JsonConvert_TypeDefinitionIndex, 0x2AA68u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Undefined() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JsonConvert_TypeDefinitionIndex, 0x2AA70u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Null() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JsonConvert_TypeDefinitionIndex, 0x2AA78u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NegativeInfinity() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JsonConvert_TypeDefinitionIndex, 0x2AA80u));
    }
    [[nodiscard]] static ::System::String** StaticGet_False() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JsonConvert_TypeDefinitionIndex, 0x2AA88u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NaN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JsonConvert_TypeDefinitionIndex, 0x2AA90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E35BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_DefaultSettings = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultSettings { static constexpr ::std::uintptr_t rva = 0x1E35BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultSettings"; using Fn = Fn_get_DefaultSettings; };
    static ::Il2CppObject* get_DefaultSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_GET_DEFAULTSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_GET_DEFAULTSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_DefaultSettings = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DefaultSettings { static constexpr ::std::uintptr_t rva = 0x1E35BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultSettings"; using Fn = Fn_set_DefaultSettings; };
    static ::System::Void set_DefaultSettings(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_SET_DEFAULTSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_SET_DEFAULTSETTINGS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultSettings = ::Newtonsoft::Json::JsonSerializerSettings* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultSettings { static constexpr ::std::uintptr_t rva = 0x1E35C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultSettings"; using Fn = Fn_GetDefaultSettings; };
    static ::Newtonsoft::Json::JsonSerializerSettings* GetDefaultSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_GETDEFAULTSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonSerializerSettings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_GETDEFAULTSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E35C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    static ::System::String* ToString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_2 = ::System::String* (*)(::System::Char, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1E35C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    static ::System::String* ToString_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_3 = ::System::String* (*)(::System::Single, ::Newtonsoft::Json::FloatFormatHandling, ::System::Char, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x1E35C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    static ::System::String* ToString_3(::System::Single a1, ::Newtonsoft::Json::FloatFormatHandling a2, ::System::Char a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Single, ::Newtonsoft::Json::FloatFormatHandling, ::System::Char, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EnsureFloatFormat = ::System::String* (*)(::System::Double, ::System::String*, ::Newtonsoft::Json::FloatFormatHandling, ::System::Char, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnsureFloatFormat { static constexpr ::std::uintptr_t rva = 0x1E35C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureFloatFormat"; using Fn = Fn_EnsureFloatFormat; };
    static ::System::String* EnsureFloatFormat(::System::Double a1, ::System::String* a2, ::Newtonsoft::Json::FloatFormatHandling a3, ::System::Char a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_ENSUREFLOATFORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Double, ::System::String*, ::Newtonsoft::Json::FloatFormatHandling, ::System::Char, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_ENSUREFLOATFORMAT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ToString_4 = ::System::String* (*)(::System::Double, ::Newtonsoft::Json::FloatFormatHandling, ::System::Char, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString_4 { static constexpr ::std::uintptr_t rva = 0x1E35C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_4; };
    static ::System::String* ToString_4(::System::Double a1, ::Newtonsoft::Json::FloatFormatHandling a2, ::System::Char a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Double, ::Newtonsoft::Json::FloatFormatHandling, ::System::Char, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EnsureDecimalPlace = ::System::String* (*)(::System::Double, ::System::String*, const ::MethodInfo*);
    struct Hook_EnsureDecimalPlace { static constexpr ::std::uintptr_t rva = 0x1E35C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureDecimalPlace"; using Fn = Fn_EnsureDecimalPlace; };
    static ::System::String* EnsureDecimalPlace(::System::Double a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_ENSUREDECIMALPLACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Double, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_ENSUREDECIMALPLACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EnsureDecimalPlace_2 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EnsureDecimalPlace_2 { static constexpr ::std::uintptr_t rva = 0x1E35C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureDecimalPlace"; using Fn = Fn_EnsureDecimalPlace_2; };
    static ::System::String* EnsureDecimalPlace_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_ENSUREDECIMALPLACE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_ENSUREDECIMALPLACE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_5 = ::System::String* (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_ToString_5 { static constexpr ::std::uintptr_t rva = 0x1E35C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_5; };
    static ::System::String* ToString_5(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_6 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToString_6 { static constexpr ::std::uintptr_t rva = 0x1E35C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_6; };
    static ::System::String* ToString_6(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_7 = ::System::String* (*)(::System::String*, ::System::Char, const ::MethodInfo*);
    struct Hook_ToString_7 { static constexpr ::std::uintptr_t rva = 0x1E35C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_7; };
    static ::System::String* ToString_7(::System::String* a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_7);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString_8 = ::System::String* (*)(::System::String*, ::System::Char, ::Newtonsoft::Json::StringEscapeHandling, const ::MethodInfo*);
    struct Hook_ToString_8 { static constexpr ::std::uintptr_t rva = 0x1E35C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_8; };
    static ::System::String* ToString_8(::System::String* a1, ::System::Char a2, ::Newtonsoft::Json::StringEscapeHandling a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Char, ::Newtonsoft::Json::StringEscapeHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET_8);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SerializeObject = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SerializeObject { static constexpr ::std::uintptr_t rva = 0x1E35C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeObject"; using Fn = Fn_SerializeObject; };
    static ::System::String* SerializeObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SerializeObject_2 = ::System::String* (*)(::Il2CppObject*, ::Newtonsoft::Json::Formatting, const ::MethodInfo*);
    struct Hook_SerializeObject_2 { static constexpr ::std::uintptr_t rva = 0x1E35CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeObject"; using Fn = Fn_SerializeObject_2; };
    static ::System::String* SerializeObject_2(::Il2CppObject* a1, ::Newtonsoft::Json::Formatting a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::Newtonsoft::Json::Formatting, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SerializeObject_3 = ::System::String* (*)(::Il2CppObject*, ::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*);
    struct Hook_SerializeObject_3 { static constexpr ::std::uintptr_t rva = 0x1E35CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeObject"; using Fn = Fn_SerializeObject_3; };
    static ::System::String* SerializeObject_3(::Il2CppObject* a1, ::Newtonsoft::Json::JsonSerializerSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SerializeObject_4 = ::System::String* (*)(::Il2CppObject*, ::System::Type*, ::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*);
    struct Hook_SerializeObject_4 { static constexpr ::std::uintptr_t rva = 0x1E35CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeObject"; using Fn = Fn_SerializeObject_4; };
    static ::System::String* SerializeObject_4(::Il2CppObject* a1, ::System::Type* a2, ::Newtonsoft::Json::JsonSerializerSettings* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::System::Type*, ::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SerializeObject_5 = ::System::String* (*)(::Il2CppObject*, ::Newtonsoft::Json::Formatting, ::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*);
    struct Hook_SerializeObject_5 { static constexpr ::std::uintptr_t rva = 0x1E35CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeObject"; using Fn = Fn_SerializeObject_5; };
    static ::System::String* SerializeObject_5(::Il2CppObject* a1, ::Newtonsoft::Json::Formatting a2, ::Newtonsoft::Json::JsonSerializerSettings* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::Newtonsoft::Json::Formatting, ::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SerializeObject_6 = ::System::String* (*)(::Il2CppObject*, ::System::Type*, ::Newtonsoft::Json::Formatting, ::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*);
    struct Hook_SerializeObject_6 { static constexpr ::std::uintptr_t rva = 0x1E35CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeObject"; using Fn = Fn_SerializeObject_6; };
    static ::System::String* SerializeObject_6(::Il2CppObject* a1, ::System::Type* a2, ::Newtonsoft::Json::Formatting a3, ::Newtonsoft::Json::JsonSerializerSettings* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::System::Type*, ::Newtonsoft::Json::Formatting, ::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET_6);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SerializeObjectInternal = ::System::String* (*)(::Il2CppObject*, ::System::Type*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*);
    struct Hook_SerializeObjectInternal { static constexpr ::std::uintptr_t rva = 0x1E35CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeObjectInternal"; using Fn = Fn_SerializeObjectInternal; };
    static ::System::String* SerializeObjectInternal(::Il2CppObject* a1, ::System::Type* a2, ::Newtonsoft::Json::JsonSerializer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECTINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::System::Type*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECTINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DeserializeObject = ::Il2CppObject* (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_DeserializeObject { static constexpr ::std::uintptr_t rva = 0x1E35D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeObject"; using Fn = Fn_DeserializeObject; };
    static ::Il2CppObject* DeserializeObject(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_DESERIALIZEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_DESERIALIZEOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DeserializeObject_4 = ::Il2CppObject* (*)(::System::String*, ::System::Type*, ::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*);
    struct Hook_DeserializeObject_4 { static constexpr ::std::uintptr_t rva = 0x1E35D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeObject"; using Fn = Fn_DeserializeObject_4; };
    static ::Il2CppObject* DeserializeObject_4(::System::String* a1, ::System::Type* a2, ::Newtonsoft::Json::JsonSerializerSettings* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERT_DESERIALIZEOBJECT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::Type*, ::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERT_DESERIALIZEOBJECT_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonConvert) == 0x10, "JsonConvert size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
