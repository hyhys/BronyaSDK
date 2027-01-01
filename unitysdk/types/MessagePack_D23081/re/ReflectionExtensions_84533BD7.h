#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_IMMUTABLECOLLECTION_REFLECTIONEXTENSIONS_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x1DB26AB0)

namespace MessagePack::ImmutableCollection {
namespace offsets {
struct ReflectionExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7395u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsNullable = 0x1DB26AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionExtensions_TypeDefinitionIndex = 7395u;
#pragma pack(push, 1)
class ReflectionExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsNullable = ::System::Boolean (*)(::System::Reflection::TypeInfo*, const ::MethodInfo*);
    struct Hook_IsNullable { static constexpr ::std::uintptr_t rva = 0x1DB26AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNullable"; using Fn = Fn_IsNullable; };
    static ::System::Boolean IsNullable(::System::Reflection::TypeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_IMMUTABLECOLLECTION_REFLECTIONEXTENSIONS_ISNULLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::TypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_IMMUTABLECOLLECTION_REFLECTIONEXTENSIONS_ISNULLABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionExtensions) == 0x10, "ReflectionExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::ImmutableCollection
