#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3D5C70)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_INITIALIZEENUMTYPE_OFFSET UNITYSDK_OFFSET(0x1E3D47E0)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_GETVALUES_OFFSET UNITYSDK_OFFSET(0x1E3D4DB0)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_PARSEENUMNAME_OFFSET UNITYSDK_OFFSET(0x1E3D5570)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_TOENUMNAME_OFFSET UNITYSDK_OFFSET(0x1E3D59E0)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_RESOLVEDENUMNAME_OFFSET UNITYSDK_OFFSET(0x1E3D5960)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct EnumUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9805u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EnumMemberNamesPerType = 0x301F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3D5C70u;
    static constexpr ::std::uintptr_t kRva_InitializeEnumType = 0x1E3D47E0u;
    static constexpr ::std::uintptr_t kRva_GetValues = 0x1E3D4DB0u;
    static constexpr ::std::uintptr_t kRva_ParseEnumName = 0x1E3D5570u;
    static constexpr ::std::uintptr_t kRva_ToEnumName = 0x1E3D59E0u;
    static constexpr ::std::uintptr_t kRva_ResolvedEnumName = 0x1E3D5960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumUtils_TypeDefinitionIndex = 9805u;
#pragma pack(push, 1)
class EnumUtils : public ::Il2CppObject {
public:
    using u_u_c = ::Newtonsoft::Json::Utilities::EnumUtils__u_u_c;
    using u_u_c_u_2_1 = ::Newtonsoft::Json::Utilities::EnumUtils__u_u_c_u_2_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EnumMemberNamesPerType() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EnumUtils_TypeDefinitionIndex, 0x301F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3D5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitializeEnumType = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_InitializeEnumType { static constexpr ::std::uintptr_t rva = 0x1E3D47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeEnumType"; using Fn = Fn_InitializeEnumType; };
    static ::Il2CppObject* InitializeEnumType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_INITIALIZEENUMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_INITIALIZEENUMTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetValues = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetValues { static constexpr ::std::uintptr_t rva = 0x1E3D4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValues"; using Fn = Fn_GetValues; };
    static ::Il2CppObject* GetValues(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_GETVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_GETVALUES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseEnumName = ::Il2CppObject* (*)(::System::String*, ::System::Boolean, ::System::Type*, const ::MethodInfo*);
    struct Hook_ParseEnumName { static constexpr ::std::uintptr_t rva = 0x1E3D5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseEnumName"; using Fn = Fn_ParseEnumName; };
    static ::Il2CppObject* ParseEnumName(::System::String* a1, ::System::Boolean a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_PARSEENUMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::Boolean, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_PARSEENUMNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToEnumName = ::System::String* (*)(::System::Type*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToEnumName { static constexpr ::std::uintptr_t rva = 0x1E3D59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToEnumName"; using Fn = Fn_ToEnumName; };
    static ::System::String* ToEnumName(::System::Type* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_TOENUMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_TOENUMNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ResolvedEnumName = ::System::String* (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_ResolvedEnumName { static constexpr ::std::uintptr_t rva = 0x1E3D5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolvedEnumName"; using Fn = Fn_ResolvedEnumName; };
    static ::System::String* ResolvedEnumName(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_RESOLVEDENUMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_RESOLVEDENUMNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnumUtils) == 0x10, "EnumUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
