#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_PATHINTERNAL_ISPARTIALLYQUALIFIED_OFFSET UNITYSDK_OFFSET(0x1E22C270)
#define SYSTEM_IO_PATHINTERNAL_HASILLEGALCHARACTERS_OFFSET UNITYSDK_OFFSET(0x1E22C000)

namespace System::IO {
namespace offsets {
struct PathInternal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 707u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsPartiallyQualified = 0x1E22C270u;
    static constexpr ::std::uintptr_t kRva_HasIllegalCharacters = 0x1E22C000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PathInternal_TypeDefinitionIndex = 707u;
#pragma pack(push, 1)
class PathInternal : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsPartiallyQualified = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsPartiallyQualified { static constexpr ::std::uintptr_t rva = 0x1E22C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPartiallyQualified"; using Fn = Fn_IsPartiallyQualified; };
    static ::System::Boolean IsPartiallyQualified(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATHINTERNAL_ISPARTIALLYQUALIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATHINTERNAL_ISPARTIALLYQUALIFIED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasIllegalCharacters = ::System::Boolean (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HasIllegalCharacters { static constexpr ::std::uintptr_t rva = 0x1E22C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasIllegalCharacters"; using Fn = Fn_HasIllegalCharacters; };
    static ::System::Boolean HasIllegalCharacters(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PATHINTERNAL_HASILLEGALCHARACTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PATHINTERNAL_HASILLEGALCHARACTERS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PathInternal) == 0x10, "PathInternal size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
