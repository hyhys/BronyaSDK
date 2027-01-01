#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SPANHELPERS_ISREFERENCEORCONTAINSREFERENCESCORE_OFFSET UNITYSDK_OFFSET(0x1E0BF690)

namespace System {
namespace offsets {
struct SpanHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 122u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsReferenceOrContainsReferencesCore = 0x1E0BF690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpanHelpers_TypeDefinitionIndex = 122u;
#pragma pack(push, 1)
class SpanHelpers : public ::Il2CppObject {
public:
    using PerTypeValues_1 = ::System::SpanHelpers__PerTypeValues_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsReferenceOrContainsReferencesCore = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsReferenceOrContainsReferencesCore { static constexpr ::std::uintptr_t rva = 0x1E0BF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReferenceOrContainsReferencesCore"; using Fn = Fn_IsReferenceOrContainsReferencesCore; };
    static ::System::Boolean IsReferenceOrContainsReferencesCore(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_ISREFERENCEORCONTAINSREFERENCESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_ISREFERENCEORCONTAINSREFERENCESCORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpanHelpers) == 0x10, "SpanHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
