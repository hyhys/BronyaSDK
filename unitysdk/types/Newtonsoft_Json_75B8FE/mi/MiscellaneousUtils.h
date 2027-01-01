#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_VALUEEQUALS_OFFSET UNITYSDK_OFFSET(0x1E3B7B50)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E3917D0)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E3D7F00)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_BYTEARRAYCOMPARE_OFFSET UNITYSDK_OFFSET(0x1E3947C0)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETPREFIX_OFFSET UNITYSDK_OFFSET(0x1E3D8070)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETLOCALNAME_OFFSET UNITYSDK_OFFSET(0x1E3D8160)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETQUALIFIEDNAMEPARTS_OFFSET UNITYSDK_OFFSET(0x1E3D80E0)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_FORMATVALUEFORPRINT_OFFSET UNITYSDK_OFFSET(0x1E3B6C30)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct MiscellaneousUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9815u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ValueEquals = 0x1E3B7B50u;
    static constexpr ::std::uintptr_t kRva_CreateArgumentOutOfRangeException = 0x1E3917D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E3D7F00u;
    static constexpr ::std::uintptr_t kRva_ByteArrayCompare = 0x1E3947C0u;
    static constexpr ::std::uintptr_t kRva_GetPrefix = 0x1E3D8070u;
    static constexpr ::std::uintptr_t kRva_GetLocalName = 0x1E3D8160u;
    static constexpr ::std::uintptr_t kRva_GetQualifiedNameParts = 0x1E3D80E0u;
    static constexpr ::std::uintptr_t kRva_FormatValueForPrint = 0x1E3B6C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiscellaneousUtils_TypeDefinitionIndex = 9815u;
#pragma pack(push, 1)
class MiscellaneousUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ValueEquals = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ValueEquals { static constexpr ::std::uintptr_t rva = 0x1E3B7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueEquals"; using Fn = Fn_ValueEquals; };
    static ::System::Boolean ValueEquals(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_VALUEEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_VALUEEQUALS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateArgumentOutOfRangeException = ::System::ArgumentOutOfRangeException* (*)(::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateArgumentOutOfRangeException { static constexpr ::std::uintptr_t rva = 0x1E3917D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateArgumentOutOfRangeException"; using Fn = Fn_CreateArgumentOutOfRangeException; };
    static ::System::ArgumentOutOfRangeException* CreateArgumentOutOfRangeException(::System::String* a1, ::Il2CppObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ArgumentOutOfRangeException* (*)(::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E3D7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    static ::System::String* ToString(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_TOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ByteArrayCompare = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ByteArrayCompare { static constexpr ::std::uintptr_t rva = 0x1E3947C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ByteArrayCompare"; using Fn = Fn_ByteArrayCompare; };
    static ::System::Int32 ByteArrayCompare(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_BYTEARRAYCOMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_BYTEARRAYCOMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPrefix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetPrefix { static constexpr ::std::uintptr_t rva = 0x1E3D8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefix"; using Fn = Fn_GetPrefix; };
    static ::System::String* GetPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETPREFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLocalName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetLocalName { static constexpr ::std::uintptr_t rva = 0x1E3D8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalName"; using Fn = Fn_GetLocalName; };
    static ::System::String* GetLocalName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETLOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETLOCALNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetQualifiedNameParts = ::System::Void (*)(::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_GetQualifiedNameParts { static constexpr ::std::uintptr_t rva = 0x1E3D80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQualifiedNameParts"; using Fn = Fn_GetQualifiedNameParts; };
    static ::System::Void GetQualifiedNameParts(::System::String* a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETQUALIFIEDNAMEPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETQUALIFIEDNAMEPARTS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatValueForPrint = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FormatValueForPrint { static constexpr ::std::uintptr_t rva = 0x1E3B6C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatValueForPrint"; using Fn = Fn_FormatValueForPrint; };
    static ::System::String* FormatValueForPrint(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_FORMATVALUEFORPRINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_FORMATVALUEFORPRINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiscellaneousUtils) == 0x10, "MiscellaneousUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
