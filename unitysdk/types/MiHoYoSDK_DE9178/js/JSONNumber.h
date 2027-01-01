#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/js/JSONNode.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/js/JSONNode__Enumerator.h"

#define MIHOYO_SDK_JSONNUMBER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE43BD0)
#define MIHOYO_SDK_JSONNUMBER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DE48190)
#define MIHOYO_SDK_JSONNUMBER_GET_TAG_OFFSET UNITYSDK_OFFSET(0x1DE48070)
#define MIHOYO_SDK_JSONNUMBER_GET_ISNUMBER_OFFSET UNITYSDK_OFFSET(0x1DE48080)
#define MIHOYO_SDK_JSONNUMBER_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1DE48090)
#define MIHOYO_SDK_JSONNUMBER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1DE480B0)
#define MIHOYO_SDK_JSONNUMBER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1DE480F0)
#define MIHOYO_SDK_JSONNUMBER_GET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x1DE48150)
#define MIHOYO_SDK_JSONNUMBER_SET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x1DE48160)
#define MIHOYO_SDK_JSONNUMBER_GET_ASLONG_OFFSET UNITYSDK_OFFSET(0x1DE48170)
#define MIHOYO_SDK_JSONNUMBER_SET_ASLONG_OFFSET UNITYSDK_OFFSET(0x1DE48180)
#define MIHOYO_SDK_JSONNUMBER_WRITETOSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x1DE48200)
#define MIHOYO_SDK_JSONNUMBER_ISNUMERIC_OFFSET UNITYSDK_OFFSET(0x1DE48260)
#define MIHOYO_SDK_JSONNUMBER_EQUALS_OFFSET UNITYSDK_OFFSET(0x1DE482E0)
#define MIHOYO_SDK_JSONNUMBER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1DE48420)

namespace MiHoYo::SDK {
namespace offsets {
struct JSONNumber_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8191u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE43BD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DE48190u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x1DE48070u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_get_IsNumber = 0x1DE48080u;
    static constexpr int kSlot_get_IsNumber = 12;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1DE48090u;
    static constexpr int kSlot_GetEnumerator = 30;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1DE480B0u;
    static constexpr int kSlot_get_Value = 9;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1DE480F0u;
    static constexpr int kSlot_set_Value = 10;
    static constexpr ::std::uintptr_t kRva_get_AsDouble = 0x1DE48150u;
    static constexpr int kSlot_get_AsDouble = 31;
    static constexpr ::std::uintptr_t kRva_set_AsDouble = 0x1DE48160u;
    static constexpr int kSlot_set_AsDouble = 32;
    static constexpr ::std::uintptr_t kRva_get_AsLong = 0x1DE48170u;
    static constexpr int kSlot_get_AsLong = 39;
    static constexpr ::std::uintptr_t kRva_set_AsLong = 0x1DE48180u;
    static constexpr int kSlot_set_AsLong = 40;
    static constexpr ::std::uintptr_t kRva_WriteToStringBuilder = 0x1DE48200u;
    static constexpr int kSlot_WriteToStringBuilder = 29;
    static constexpr ::std::uintptr_t kRva_IsNumeric = 0x1DE48260u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1DE482E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1DE48420u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JSONNumber_TypeDefinitionIndex = 8191u;
#pragma pack(push, 1)
class JSONNumber : public ::MiHoYo::SDK::JSONNode {
public:
    ::System::Double m_Data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE43BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DE48190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tag = ::MiHoYo::SDK::JSONNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x1DE48070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::MiHoYo::SDK::JSONNodeType get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_GET_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::JSONNodeType CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::JSONNodeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsNumber = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNumber { static constexpr ::std::uintptr_t rva = 0x1DE48080u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsNumber"; using Fn = Fn_get_IsNumber; };
    ::System::Boolean get_IsNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_GET_ISNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_GET_ISNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNumber() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetEnumerator = ::MiHoYo::SDK::JSONNode__Enumerator (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1DE48090u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::MiHoYo::SDK::JSONNode__Enumerator GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_GETENUMERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode__Enumerator (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::JSONNode__Enumerator CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::JSONNode__Enumerator>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1DE480B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1DE480F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Value(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_AsDouble = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsDouble { static constexpr ::std::uintptr_t rva = 0x1DE48150u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_AsDouble"; using Fn = Fn_get_AsDouble; };
    ::System::Double get_AsDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_GET_ASDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_GET_ASDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_AsDouble() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_set_AsDouble = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_AsDouble { static constexpr ::std::uintptr_t rva = 0x1DE48160u; static constexpr int slot = 32; static constexpr ::std::string_view name = "set_AsDouble"; using Fn = Fn_set_AsDouble; };
    ::System::Void set_AsDouble(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_SET_ASDOUBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_SET_ASDOUBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsDouble(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_get_AsLong = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsLong { static constexpr ::std::uintptr_t rva = 0x1DE48170u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_AsLong"; using Fn = Fn_get_AsLong; };
    ::System::Int64 get_AsLong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_GET_ASLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_GET_ASLONG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_AsLong() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_set_AsLong = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_AsLong { static constexpr ::std::uintptr_t rva = 0x1DE48180u; static constexpr int slot = 40; static constexpr ::std::string_view name = "set_AsLong"; using Fn = Fn_set_AsLong; };
    ::System::Void set_AsLong(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_SET_ASLONG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_SET_ASLONG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsLong(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_WriteToStringBuilder = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::MiHoYo::SDK::JSONTextMode, const ::MethodInfo*);
    struct Hook_WriteToStringBuilder { static constexpr ::std::uintptr_t rva = 0x1DE48200u; static constexpr int slot = 29; static constexpr ::std::string_view name = "WriteToStringBuilder"; using Fn = Fn_WriteToStringBuilder; };
    ::System::Void WriteToStringBuilder(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, ::MiHoYo::SDK::JSONTextMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_WRITETOSTRINGBUILDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::MiHoYo::SDK::JSONTextMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_WRITETOSTRINGBUILDER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteToStringBuilder(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, ::MiHoYo::SDK::JSONTextMode a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4);
    }
    using Fn_IsNumeric = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsNumeric { static constexpr ::std::uintptr_t rva = 0x1DE48260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNumeric"; using Fn = Fn_IsNumeric; };
    static ::System::Boolean IsNumeric(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_ISNUMERIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_ISNUMERIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1DE482E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1DE48420u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JSONNUMBER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JSONNUMBER_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JSONNumber) == 0x18, "JSONNumber size mismatch");
static_assert(offsetof(JSONNumber, m_Data) == 0x10, "JSONNumber.m_Data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
