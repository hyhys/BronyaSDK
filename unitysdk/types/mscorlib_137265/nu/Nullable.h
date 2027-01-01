#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NULLABLE_GETUNDERLYINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E2473B0)

namespace System {
namespace offsets {
struct Nullable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 412u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetUnderlyingType = 0x1E2473B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Nullable_TypeDefinitionIndex = 412u;
#pragma pack(push, 1)
class Nullable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetUnderlyingType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetUnderlyingType { static constexpr ::std::uintptr_t rva = 0x1E2473B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnderlyingType"; using Fn = Fn_GetUnderlyingType; };
    static ::System::Type* GetUnderlyingType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NULLABLE_GETUNDERLYINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NULLABLE_GETUNDERLYINGTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Nullable) == 0x10, "Nullable size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
