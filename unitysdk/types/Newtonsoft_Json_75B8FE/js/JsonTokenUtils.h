#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_JSONTOKENUTILS_ISENDTOKEN_OFFSET UNITYSDK_OFFSET(0x1E3D7C20)
#define NEWTONSOFT_JSON_UTILITIES_JSONTOKENUTILS_ISSTARTTOKEN_OFFSET UNITYSDK_OFFSET(0x1E3D7C30)
#define NEWTONSOFT_JSON_UTILITIES_JSONTOKENUTILS_ISPRIMITIVETOKEN_OFFSET UNITYSDK_OFFSET(0x1E3B7B30)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct JsonTokenUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9769u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsEndToken = 0x1E3D7C20u;
    static constexpr ::std::uintptr_t kRva_IsStartToken = 0x1E3D7C30u;
    static constexpr ::std::uintptr_t kRva_IsPrimitiveToken = 0x1E3B7B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonTokenUtils_TypeDefinitionIndex = 9769u;
#pragma pack(push, 1)
class JsonTokenUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsEndToken = ::System::Boolean (*)(::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_IsEndToken { static constexpr ::std::uintptr_t rva = 0x1E3D7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEndToken"; using Fn = Fn_IsEndToken; };
    static ::System::Boolean IsEndToken(::Newtonsoft::Json::JsonToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_JSONTOKENUTILS_ISENDTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_JSONTOKENUTILS_ISENDTOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsStartToken = ::System::Boolean (*)(::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_IsStartToken { static constexpr ::std::uintptr_t rva = 0x1E3D7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStartToken"; using Fn = Fn_IsStartToken; };
    static ::System::Boolean IsStartToken(::Newtonsoft::Json::JsonToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_JSONTOKENUTILS_ISSTARTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_JSONTOKENUTILS_ISSTARTTOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPrimitiveToken = ::System::Boolean (*)(::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_IsPrimitiveToken { static constexpr ::std::uintptr_t rva = 0x1E3B7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPrimitiveToken"; using Fn = Fn_IsPrimitiveToken; };
    static ::System::Boolean IsPrimitiveToken(::Newtonsoft::Json::JsonToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_JSONTOKENUTILS_ISPRIMITIVETOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_JSONTOKENUTILS_ISPRIMITIVETOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonTokenUtils) == 0x10, "JsonTokenUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
