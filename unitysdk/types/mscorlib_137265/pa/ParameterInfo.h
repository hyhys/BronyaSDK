#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/pa/ParameterAttributes.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_REFLECTION_PARAMETERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E272EB0)
#define SYSTEM_REFLECTION_PARAMETERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E272EC0)
#define SYSTEM_REFLECTION_PARAMETERINFO_FORMATPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E273460)
#define SYSTEM_REFLECTION_PARAMETERINFO_GET_PARAMETERTYPE_OFFSET UNITYSDK_OFFSET(0x1E2739B0)
#define SYSTEM_REFLECTION_PARAMETERINFO_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E2739C0)
#define SYSTEM_REFLECTION_PARAMETERINFO_GET_ISIN_OFFSET UNITYSDK_OFFSET(0x1E2739D0)
#define SYSTEM_REFLECTION_PARAMETERINFO_GET_ISOPTIONAL_OFFSET UNITYSDK_OFFSET(0x1E273A50)
#define SYSTEM_REFLECTION_PARAMETERINFO_GET_ISOUT_OFFSET UNITYSDK_OFFSET(0x1E273AD0)
#define SYSTEM_REFLECTION_PARAMETERINFO_GET_ISRETVAL_OFFSET UNITYSDK_OFFSET(0x1E2733E0)
#define SYSTEM_REFLECTION_PARAMETERINFO_GET_MEMBER_OFFSET UNITYSDK_OFFSET(0x1E273B50)
#define SYSTEM_REFLECTION_PARAMETERINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E273B60)
#define SYSTEM_REFLECTION_PARAMETERINFO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1E273B70)
#define SYSTEM_REFLECTION_PARAMETERINFO_GETPSEUDOCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E273B80)
#define SYSTEM_REFLECTION_PARAMETERINFO_GETTYPEMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1E2713B0)
#define SYSTEM_REFLECTION_PARAMETERINFO_GETDEFAULTVALUEIMPL_OFFSET UNITYSDK_OFFSET(0x1E274260)
#define SYSTEM_REFLECTION_PARAMETERINFO_GET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x1E274270)
#define SYSTEM_REFLECTION_PARAMETERINFO_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E2742C0)
#define SYSTEM_REFLECTION_PARAMETERINFO_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E2742D0)
#define SYSTEM_REFLECTION_PARAMETERINFO_GETREALOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2742E0)
#define SYSTEM_REFLECTION_PARAMETERINFO_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E274330)
#define SYSTEM_REFLECTION_PARAMETERINFO_GETREQUIREDCUSTOMMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1E274340)
#define SYSTEM_REFLECTION_PARAMETERINFO_NEW_OFFSET UNITYSDK_OFFSET(0x1E271F60)
#define SYSTEM_REFLECTION_PARAMETERINFO_NEW_OFFSET_2 UNITYSDK_OFFSET(0x1E270CA0)

namespace System::Reflection {
namespace offsets {
struct ParameterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 636u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClassImpl = 0x10u;
    static constexpr ::std::size_t kField_DefaultValueImpl = 0x18u;
    static constexpr ::std::size_t kField_MemberImpl = 0x20u;
    static constexpr ::std::size_t kField_NameImpl = 0x28u;
    static constexpr ::std::size_t kField_PositionImpl = 0x30u;
    static constexpr ::std::size_t kField_AttrsImpl = 0x34u;
    static constexpr ::std::size_t kField_marshalAs = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E272EB0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E272EC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_FormatParameters = 0x1E273460u;
    static constexpr ::std::uintptr_t kRva_get_ParameterType = 0x1E2739B0u;
    static constexpr int kSlot_get_ParameterType = 8;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E2739C0u;
    static constexpr int kSlot_get_Attributes = 9;
    static constexpr ::std::uintptr_t kRva_get_IsIn = 0x1E2739D0u;
    static constexpr ::std::uintptr_t kRva_get_IsOptional = 0x1E273A50u;
    static constexpr ::std::uintptr_t kRva_get_IsOut = 0x1E273AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsRetval = 0x1E2733E0u;
    static constexpr ::std::uintptr_t kRva_get_Member = 0x1E273B50u;
    static constexpr int kSlot_get_Member = 10;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E273B60u;
    static constexpr int kSlot_get_Name = 11;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x1E273B70u;
    static constexpr int kSlot_get_Position = 12;
    static constexpr ::std::uintptr_t kRva_GetPseudoCustomAttributes = 0x1E273B80u;
    static constexpr ::std::uintptr_t kRva_GetTypeModifiers = 0x1E2713B0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultValueImpl = 0x1E274260u;
    static constexpr ::std::uintptr_t kRva_get_DefaultValue = 0x1E274270u;
    static constexpr int kSlot_get_DefaultValue = 13;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E2742C0u;
    static constexpr int kSlot_GetCustomAttributes = 14;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E2742D0u;
    static constexpr int kSlot_GetCustomAttributes_2 = 15;
    static constexpr ::std::uintptr_t kRva_GetRealObject = 0x1E2742E0u;
    static constexpr int kSlot_GetRealObject = 7;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E274330u;
    static constexpr int kSlot_IsDefined = 16;
    static constexpr ::std::uintptr_t kRva_GetRequiredCustomModifiers = 0x1E274340u;
    static constexpr int kSlot_GetRequiredCustomModifiers = 17;
    static constexpr ::std::uintptr_t kRva_New = 0x1E271F60u;
    static constexpr ::std::uintptr_t kRva_New_2 = 0x1E270CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParameterInfo_TypeDefinitionIndex = 636u;
#pragma pack(push, 1)
class ParameterInfo : public ::Il2CppObject {
public:
    ::System::Type* ClassImpl; // 0x10
    ::Il2CppObject* DefaultValueImpl; // 0x18
    ::System::Reflection::MemberInfo* MemberImpl; // 0x20
    ::System::String* NameImpl; // 0x28
    ::System::Int32 PositionImpl; // 0x30
    ::System::Reflection::ParameterAttributes AttrsImpl; // 0x34
    ::System::Runtime::InteropServices::MarshalAsAttribute* marshalAs; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E272EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E272EC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_FormatParameters = ::System::Void (*)(::System::Text::StringBuilder*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::System::Reflection::CallingConventions, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FormatParameters { static constexpr ::std::uintptr_t rva = 0x1E273460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatParameters"; using Fn = Fn_FormatParameters; };
    static ::System::Void FormatParameters(::System::Text::StringBuilder* a1, ::Il2CppArray<::System::Reflection::ParameterInfo*>* a2, ::System::Reflection::CallingConventions a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_FORMATPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::System::Reflection::CallingConventions, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_FORMATPARAMETERS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ParameterType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParameterType { static constexpr ::std::uintptr_t rva = 0x1E2739B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ParameterType"; using Fn = Fn_get_ParameterType; };
    ::System::Type* get_ParameterType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GET_PARAMETERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GET_PARAMETERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ParameterType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Attributes = ::System::Reflection::ParameterAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E2739C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::Reflection::ParameterAttributes get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GET_ATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ParameterAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::ParameterAttributes CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::System::Reflection::ParameterAttributes>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsIn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIn { static constexpr ::std::uintptr_t rva = 0x1E2739D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIn"; using Fn = Fn_get_IsIn; };
    ::System::Boolean get_IsIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GET_ISIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GET_ISIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOptional = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOptional { static constexpr ::std::uintptr_t rva = 0x1E273A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOptional"; using Fn = Fn_get_IsOptional; };
    ::System::Boolean get_IsOptional(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GET_ISOPTIONAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GET_ISOPTIONAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOut { static constexpr ::std::uintptr_t rva = 0x1E273AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOut"; using Fn = Fn_get_IsOut; };
    ::System::Boolean get_IsOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GET_ISOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GET_ISOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRetval = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRetval { static constexpr ::std::uintptr_t rva = 0x1E2733E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRetval"; using Fn = Fn_get_IsRetval; };
    ::System::Boolean get_IsRetval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GET_ISRETVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GET_ISRETVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Member = ::System::Reflection::MemberInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Member { static constexpr ::std::uintptr_t rva = 0x1E273B50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Member"; using Fn = Fn_get_Member; };
    ::System::Reflection::MemberInfo* get_Member(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GET_MEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GET_MEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MemberInfo* CallVirtual_get_Member() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MemberInfo*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E273B60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Position = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x1E273B70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::Int32 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetPseudoCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPseudoCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E273B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPseudoCustomAttributes"; using Fn = Fn_GetPseudoCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetPseudoCustomAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GETPSEUDOCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GETPSEUDOCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeModifiers = ::Il2CppArray<::System::Type*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTypeModifiers { static constexpr ::std::uintptr_t rva = 0x1E2713B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeModifiers"; using Fn = Fn_GetTypeModifiers; };
    ::Il2CppArray<::System::Type*>* GetTypeModifiers(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GETTYPEMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GETTYPEMODIFIERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultValueImpl = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultValueImpl { static constexpr ::std::uintptr_t rva = 0x1E274260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultValueImpl"; using Fn = Fn_GetDefaultValueImpl; };
    ::Il2CppObject* GetDefaultValueImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GETDEFAULTVALUEIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GETDEFAULTVALUEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultValue { static constexpr ::std::uintptr_t rva = 0x1E274270u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_DefaultValue"; using Fn = Fn_get_DefaultValue; };
    ::Il2CppObject* get_DefaultValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GET_DEFAULTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GET_DEFAULTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DefaultValue() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E2742C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E2742D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_GetRealObject = ::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetRealObject { static constexpr ::std::uintptr_t rva = 0x1E2742E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetRealObject"; using Fn = Fn_GetRealObject; };
    ::Il2CppObject* GetRealObject(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GETREALOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GETREALOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRealObject(::System::Runtime::Serialization::StreamingContext a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_IsDefined = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E274330u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    ::System::Boolean IsDefined(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_ISDEFINED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefined(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_GetRequiredCustomModifiers = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequiredCustomModifiers { static constexpr ::std::uintptr_t rva = 0x1E274340u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetRequiredCustomModifiers"; using Fn = Fn_GetRequiredCustomModifiers; };
    ::Il2CppArray<::System::Type*>* GetRequiredCustomModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_GETREQUIREDCUSTOMMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_GETREQUIREDCUSTOMMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetRequiredCustomModifiers() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_New = ::System::Reflection::ParameterInfo* (*)(::System::Reflection::ParameterInfo*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_New { static constexpr ::std::uintptr_t rva = 0x1E271F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "New"; using Fn = Fn_New; };
    static ::System::Reflection::ParameterInfo* New(::System::Reflection::ParameterInfo* a1, ::System::Reflection::MemberInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_NEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ParameterInfo* (*)(::System::Reflection::ParameterInfo*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_NEW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_New_2 = ::System::Reflection::ParameterInfo* (*)(::System::Type*, ::System::Reflection::MemberInfo*, ::System::Runtime::InteropServices::MarshalAsAttribute*, const ::MethodInfo*);
    struct Hook_New_2 { static constexpr ::std::uintptr_t rva = 0x1E270CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "New"; using Fn = Fn_New_2; };
    static ::System::Reflection::ParameterInfo* New_2(::System::Type* a1, ::System::Reflection::MemberInfo* a2, ::System::Runtime::InteropServices::MarshalAsAttribute* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_PARAMETERINFO_NEW_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ParameterInfo* (*)(::System::Type*, ::System::Reflection::MemberInfo*, ::System::Runtime::InteropServices::MarshalAsAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_PARAMETERINFO_NEW_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParameterInfo) == 0x40, "ParameterInfo size mismatch");
static_assert(offsetof(ParameterInfo, ClassImpl) == 0x10, "ParameterInfo.ClassImpl offset mismatch");
static_assert(offsetof(ParameterInfo, DefaultValueImpl) == 0x18, "ParameterInfo.DefaultValueImpl offset mismatch");
static_assert(offsetof(ParameterInfo, MemberImpl) == 0x20, "ParameterInfo.MemberImpl offset mismatch");
static_assert(offsetof(ParameterInfo, NameImpl) == 0x28, "ParameterInfo.NameImpl offset mismatch");
static_assert(offsetof(ParameterInfo, PositionImpl) == 0x30, "ParameterInfo.PositionImpl offset mismatch");
static_assert(offsetof(ParameterInfo, AttrsImpl) == 0x34, "ParameterInfo.AttrsImpl offset mismatch");
static_assert(offsetof(ParameterInfo, marshalAs) == 0x38, "ParameterInfo.marshalAs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
