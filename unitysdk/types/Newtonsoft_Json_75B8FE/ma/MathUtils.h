#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_MATHUTILS_INTLENGTH_OFFSET UNITYSDK_OFFSET(0x1E3D7D80)
#define NEWTONSOFT_JSON_UTILITIES_MATHUTILS_INTTOHEX_OFFSET UNITYSDK_OFFSET(0x1E3D7EF0)
#define NEWTONSOFT_JSON_UTILITIES_MATHUTILS_APPROXEQUALS_OFFSET UNITYSDK_OFFSET(0x1E394840)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct MathUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9813u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IntLength = 0x1E3D7D80u;
    static constexpr ::std::uintptr_t kRva_IntToHex = 0x1E3D7EF0u;
    static constexpr ::std::uintptr_t kRva_ApproxEquals = 0x1E394840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MathUtils_TypeDefinitionIndex = 9813u;
#pragma pack(push, 1)
class MathUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IntLength = ::System::Int32 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_IntLength { static constexpr ::std::uintptr_t rva = 0x1E3D7D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntLength"; using Fn = Fn_IntLength; };
    static ::System::Int32 IntLength(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_MATHUTILS_INTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_MATHUTILS_INTLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IntToHex = ::System::Char (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IntToHex { static constexpr ::std::uintptr_t rva = 0x1E3D7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntToHex"; using Fn = Fn_IntToHex; };
    static ::System::Char IntToHex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_MATHUTILS_INTTOHEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_MATHUTILS_INTTOHEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ApproxEquals = ::System::Boolean (*)(::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_ApproxEquals { static constexpr ::std::uintptr_t rva = 0x1E394840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApproxEquals"; using Fn = Fn_ApproxEquals; };
    static ::System::Boolean ApproxEquals(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_MATHUTILS_APPROXEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_MATHUTILS_APPROXEQUALS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MathUtils) == 0x10, "MathUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
