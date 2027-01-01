#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1C5AE0)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_METADATAFORSTRING_OFFSET UNITYSDK_OFFSET(0x1E1A8CA0)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_ENCODETAGS_OFFSET UNITYSDK_OFFSET(0x1E1BD770)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_COMBINE_OFFSET UNITYSDK_OFFSET(0x1E1C4D50)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_COMBINE_OFFSET_2 UNITYSDK_OFFSET(0x1E1C4D60)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_CHECKNAME_OFFSET UNITYSDK_OFFSET(0x1E1BD3E0)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_SHOULDOVERRIDEFIELDNAME_OFFSET UNITYSDK_OFFSET(0x1E1C4D70)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_MAKEDATATYPE_OFFSET UNITYSDK_OFFSET(0x1E19D820)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMAT8_OFFSET UNITYSDK_OFFSET(0x1E19CEB0)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMAT16_OFFSET UNITYSDK_OFFSET(0x1E19DEE0)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMAT32_OFFSET UNITYSDK_OFFSET(0x1E1BE1E0)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMAT64_OFFSET UNITYSDK_OFFSET(0x1E19F6B0)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMATPTR_OFFSET UNITYSDK_OFFSET(0x1E1BEBC0)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E1C4DD0)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1E1C4E00)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_ISENUM_OFFSET UNITYSDK_OFFSET(0x1E1C4E90)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E1C4F20)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETGETMETHOD_OFFSET UNITYSDK_OFFSET(0x1E1C4FB0)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETDECLAREDSTATICMETHOD_OFFSET UNITYSDK_OFFSET(0x1E1C5040)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_HASCUSTOMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E1C5060)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETGENERICARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E1C5100)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_FINDENUMERABLEELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E1C5190)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_ISGENERICMATCH_OFFSET UNITYSDK_OFFSET(0x1E1C54E0)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x1E1C5640)
#define SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETTYPEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E1C5660)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct Statics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1659u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_UIntPtrType = 0x50E0u;
    static constexpr ::std::uint32_t kStatic_HexIntPtrType = 0x50E4u;
    static constexpr ::std::uint32_t kStatic_IntPtrType = 0x50E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1C5AE0u;
    static constexpr ::std::uintptr_t kRva_MetadataForString = 0x1E1A8CA0u;
    static constexpr ::std::uintptr_t kRva_EncodeTags = 0x1E1BD770u;
    static constexpr ::std::uintptr_t kRva_Combine = 0x1E1C4D50u;
    static constexpr ::std::uintptr_t kRva_Combine_2 = 0x1E1C4D60u;
    static constexpr ::std::uintptr_t kRva_CheckName = 0x1E1BD3E0u;
    static constexpr ::std::uintptr_t kRva_ShouldOverrideFieldName = 0x1E1C4D70u;
    static constexpr ::std::uintptr_t kRva_MakeDataType = 0x1E19D820u;
    static constexpr ::std::uintptr_t kRva_Format8 = 0x1E19CEB0u;
    static constexpr ::std::uintptr_t kRva_Format16 = 0x1E19DEE0u;
    static constexpr ::std::uintptr_t kRva_Format32 = 0x1E1BE1E0u;
    static constexpr ::std::uintptr_t kRva_Format64 = 0x1E19F6B0u;
    static constexpr ::std::uintptr_t kRva_FormatPtr = 0x1E1BEBC0u;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x1E1C4DD0u;
    static constexpr ::std::uintptr_t kRva_IsValueType = 0x1E1C4E00u;
    static constexpr ::std::uintptr_t kRva_IsEnum = 0x1E1C4E90u;
    static constexpr ::std::uintptr_t kRva_GetProperties = 0x1E1C4F20u;
    static constexpr ::std::uintptr_t kRva_GetGetMethod = 0x1E1C4FB0u;
    static constexpr ::std::uintptr_t kRva_GetDeclaredStaticMethod = 0x1E1C5040u;
    static constexpr ::std::uintptr_t kRva_HasCustomAttribute = 0x1E1C5060u;
    static constexpr ::std::uintptr_t kRva_GetGenericArguments = 0x1E1C5100u;
    static constexpr ::std::uintptr_t kRva_FindEnumerableElementType = 0x1E1C5190u;
    static constexpr ::std::uintptr_t kRva_IsGenericMatch = 0x1E1C54E0u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate = 0x1E1C5640u;
    static constexpr ::std::uintptr_t kRva_GetTypeInfoInstance = 0x1E1C5660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Statics_TypeDefinitionIndex = 1659u;
#pragma pack(push, 1)
class Statics : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Diagnostics::Tracing::TraceLoggingDataType* StaticGet_UIntPtrType() noexcept {
        return reinterpret_cast<::System::Diagnostics::Tracing::TraceLoggingDataType*>(::Il2CppClass::GetStaticFieldFromIndex(Statics_TypeDefinitionIndex, 0x50E0u));
    }
    [[nodiscard]] static ::System::Diagnostics::Tracing::TraceLoggingDataType* StaticGet_HexIntPtrType() noexcept {
        return reinterpret_cast<::System::Diagnostics::Tracing::TraceLoggingDataType*>(::Il2CppClass::GetStaticFieldFromIndex(Statics_TypeDefinitionIndex, 0x50E4u));
    }
    [[nodiscard]] static ::System::Diagnostics::Tracing::TraceLoggingDataType* StaticGet_IntPtrType() noexcept {
        return reinterpret_cast<::System::Diagnostics::Tracing::TraceLoggingDataType*>(::Il2CppClass::GetStaticFieldFromIndex(Statics_TypeDefinitionIndex, 0x50E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1C5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MetadataForString = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MetadataForString { static constexpr ::std::uintptr_t rva = 0x1E1A8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MetadataForString"; using Fn = Fn_MetadataForString; };
    static ::Il2CppArray<::System::Byte>* MetadataForString(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_METADATAFORSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_METADATAFORSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EncodeTags = ::System::Void (*)(::System::Int32, ::System::Int32*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_EncodeTags { static constexpr ::std::uintptr_t rva = 0x1E1BD770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeTags"; using Fn = Fn_EncodeTags; };
    static ::System::Void EncodeTags(::System::Int32 a1, ::System::Int32* a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_ENCODETAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_ENCODETAGS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Combine = ::System::Byte (*)(::System::Int32, ::System::Byte, const ::MethodInfo*);
    struct Hook_Combine { static constexpr ::std::uintptr_t rva = 0x1E1C4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine; };
    static ::System::Byte Combine(::System::Int32 a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_COMBINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Int32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_COMBINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Combine_2 = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Combine_2 { static constexpr ::std::uintptr_t rva = 0x1E1C4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine_2; };
    static ::System::Int32 Combine_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_COMBINE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_COMBINE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CheckName { static constexpr ::std::uintptr_t rva = 0x1E1BD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckName"; using Fn = Fn_CheckName; };
    static ::System::Void CheckName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_CHECKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_CHECKNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShouldOverrideFieldName = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ShouldOverrideFieldName { static constexpr ::std::uintptr_t rva = 0x1E1C4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldOverrideFieldName"; using Fn = Fn_ShouldOverrideFieldName; };
    static ::System::Boolean ShouldOverrideFieldName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_SHOULDOVERRIDEFIELDNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_SHOULDOVERRIDEFIELDNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MakeDataType = ::System::Diagnostics::Tracing::TraceLoggingDataType (*)(::System::Diagnostics::Tracing::TraceLoggingDataType, ::System::Diagnostics::Tracing::EventFieldFormat, const ::MethodInfo*);
    struct Hook_MakeDataType { static constexpr ::std::uintptr_t rva = 0x1E19D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeDataType"; using Fn = Fn_MakeDataType; };
    static ::System::Diagnostics::Tracing::TraceLoggingDataType MakeDataType(::System::Diagnostics::Tracing::TraceLoggingDataType a1, ::System::Diagnostics::Tracing::EventFieldFormat a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_MAKEDATATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::TraceLoggingDataType (*)(::System::Diagnostics::Tracing::TraceLoggingDataType, ::System::Diagnostics::Tracing::EventFieldFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_MAKEDATATYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Format8 = ::System::Diagnostics::Tracing::TraceLoggingDataType (*)(::System::Diagnostics::Tracing::EventFieldFormat, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*);
    struct Hook_Format8 { static constexpr ::std::uintptr_t rva = 0x1E19CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format8"; using Fn = Fn_Format8; };
    static ::System::Diagnostics::Tracing::TraceLoggingDataType Format8(::System::Diagnostics::Tracing::EventFieldFormat a1, ::System::Diagnostics::Tracing::TraceLoggingDataType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMAT8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::TraceLoggingDataType (*)(::System::Diagnostics::Tracing::EventFieldFormat, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMAT8_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Format16 = ::System::Diagnostics::Tracing::TraceLoggingDataType (*)(::System::Diagnostics::Tracing::EventFieldFormat, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*);
    struct Hook_Format16 { static constexpr ::std::uintptr_t rva = 0x1E19DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format16"; using Fn = Fn_Format16; };
    static ::System::Diagnostics::Tracing::TraceLoggingDataType Format16(::System::Diagnostics::Tracing::EventFieldFormat a1, ::System::Diagnostics::Tracing::TraceLoggingDataType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMAT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::TraceLoggingDataType (*)(::System::Diagnostics::Tracing::EventFieldFormat, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMAT16_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Format32 = ::System::Diagnostics::Tracing::TraceLoggingDataType (*)(::System::Diagnostics::Tracing::EventFieldFormat, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*);
    struct Hook_Format32 { static constexpr ::std::uintptr_t rva = 0x1E1BE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format32"; using Fn = Fn_Format32; };
    static ::System::Diagnostics::Tracing::TraceLoggingDataType Format32(::System::Diagnostics::Tracing::EventFieldFormat a1, ::System::Diagnostics::Tracing::TraceLoggingDataType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMAT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::TraceLoggingDataType (*)(::System::Diagnostics::Tracing::EventFieldFormat, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMAT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Format64 = ::System::Diagnostics::Tracing::TraceLoggingDataType (*)(::System::Diagnostics::Tracing::EventFieldFormat, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*);
    struct Hook_Format64 { static constexpr ::std::uintptr_t rva = 0x1E19F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format64"; using Fn = Fn_Format64; };
    static ::System::Diagnostics::Tracing::TraceLoggingDataType Format64(::System::Diagnostics::Tracing::EventFieldFormat a1, ::System::Diagnostics::Tracing::TraceLoggingDataType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMAT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::TraceLoggingDataType (*)(::System::Diagnostics::Tracing::EventFieldFormat, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMAT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FormatPtr = ::System::Diagnostics::Tracing::TraceLoggingDataType (*)(::System::Diagnostics::Tracing::EventFieldFormat, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*);
    struct Hook_FormatPtr { static constexpr ::std::uintptr_t rva = 0x1E1BEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatPtr"; using Fn = Fn_FormatPtr; };
    static ::System::Diagnostics::Tracing::TraceLoggingDataType FormatPtr(::System::Diagnostics::Tracing::EventFieldFormat a1, ::System::Diagnostics::Tracing::TraceLoggingDataType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMATPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::TraceLoggingDataType (*)(::System::Diagnostics::Tracing::EventFieldFormat, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_FORMATPTR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateInstance = ::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x1E1C4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    static ::Il2CppObject* CreateInstance(::System::Type* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_CREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_CREATEINSTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsValueType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsValueType { static constexpr ::std::uintptr_t rva = 0x1E1C4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValueType"; using Fn = Fn_IsValueType; };
    static ::System::Boolean IsValueType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_ISVALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_ISVALUETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEnum = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsEnum { static constexpr ::std::uintptr_t rva = 0x1E1C4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnum"; using Fn = Fn_IsEnum; };
    static ::System::Boolean IsEnum(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_ISENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_ISENUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetProperties = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetProperties { static constexpr ::std::uintptr_t rva = 0x1E1C4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProperties"; using Fn = Fn_GetProperties; };
    static ::Il2CppObject* GetProperties(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETPROPERTIES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGetMethod = ::System::Reflection::MethodInfo_* (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_GetGetMethod { static constexpr ::std::uintptr_t rva = 0x1E1C4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGetMethod"; using Fn = Fn_GetGetMethod; };
    static ::System::Reflection::MethodInfo_* GetGetMethod(::System::Reflection::PropertyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETGETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETGETMETHOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDeclaredStaticMethod = ::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetDeclaredStaticMethod { static constexpr ::std::uintptr_t rva = 0x1E1C5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeclaredStaticMethod"; using Fn = Fn_GetDeclaredStaticMethod; };
    static ::System::Reflection::MethodInfo_* GetDeclaredStaticMethod(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETDECLAREDSTATICMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETDECLAREDSTATICMETHOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasCustomAttribute = ::System::Boolean (*)(::System::Reflection::PropertyInfo*, ::System::Type*, const ::MethodInfo*);
    struct Hook_HasCustomAttribute { static constexpr ::std::uintptr_t rva = 0x1E1C5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCustomAttribute"; using Fn = Fn_HasCustomAttribute; };
    static ::System::Boolean HasCustomAttribute(::System::Reflection::PropertyInfo* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_HASCUSTOMATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::PropertyInfo*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_HASCUSTOMATTRIBUTE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGenericArguments = ::Il2CppArray<::System::Type*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetGenericArguments { static constexpr ::std::uintptr_t rva = 0x1E1C5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenericArguments"; using Fn = Fn_GetGenericArguments; };
    static ::Il2CppArray<::System::Type*>* GetGenericArguments(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETGENERICARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETGENERICARGUMENTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindEnumerableElementType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_FindEnumerableElementType { static constexpr ::std::uintptr_t rva = 0x1E1C5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEnumerableElementType"; using Fn = Fn_FindEnumerableElementType; };
    static ::System::Type* FindEnumerableElementType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_FINDENUMERABLEELEMENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_FINDENUMERABLEELEMENTTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGenericMatch = ::System::Boolean (*)(::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsGenericMatch { static constexpr ::std::uintptr_t rva = 0x1E1C54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGenericMatch"; using Fn = Fn_IsGenericMatch; };
    static ::System::Boolean IsGenericMatch(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_ISGENERICMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_ISGENERICMATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDelegate = ::System::Delegate* (*)(::System::Type*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateDelegate { static constexpr ::std::uintptr_t rva = 0x1E1C5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate; };
    static ::System::Delegate* CreateDelegate(::System::Type* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_CREATEDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Type*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_CREATEDELEGATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTypeInfoInstance = ::System::Diagnostics::Tracing::TraceLoggingTypeInfo* (*)(::System::Type*, ::Il2CppList<::System::Type*>*, const ::MethodInfo*);
    struct Hook_GetTypeInfoInstance { static constexpr ::std::uintptr_t rva = 0x1E1C5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeInfoInstance"; using Fn = Fn_GetTypeInfoInstance; };
    static ::System::Diagnostics::Tracing::TraceLoggingTypeInfo* GetTypeInfoInstance(::System::Type* a1, ::Il2CppList<::System::Type*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETTYPEINFOINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::TraceLoggingTypeInfo* (*)(::System::Type*, ::Il2CppList<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STATICS_GETTYPEINFOINSTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Statics) == 0x10, "Statics size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
