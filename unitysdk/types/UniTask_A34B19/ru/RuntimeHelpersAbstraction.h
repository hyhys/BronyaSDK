#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_INTERNAL_RUNTIMEHELPERSABSTRACTION_WELLKNOWNNOREFERENCECONTAINSTYPEINITIALIZE_OFFSET UNITYSDK_OFFSET(0x212C8AA0)

namespace Cysharp::Threading::Tasks::Internal {
namespace offsets {
struct RuntimeHelpersAbstraction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40253u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_WellKnownNoReferenceContainsTypeInitialize = 0x212C8AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeHelpersAbstraction_TypeDefinitionIndex = 40253u;
#pragma pack(push, 1)
class RuntimeHelpersAbstraction : public ::Il2CppObject {
public:
    using WellKnownNoReferenceContainsType_1 = ::Cysharp::Threading::Tasks::Internal::RuntimeHelpersAbstraction__WellKnownNoReferenceContainsType_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_WellKnownNoReferenceContainsTypeInitialize = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_WellKnownNoReferenceContainsTypeInitialize { static constexpr ::std::uintptr_t rva = 0x212C8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WellKnownNoReferenceContainsTypeInitialize"; using Fn = Fn_WellKnownNoReferenceContainsTypeInitialize; };
    static ::System::Boolean WellKnownNoReferenceContainsTypeInitialize(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_RUNTIMEHELPERSABSTRACTION_WELLKNOWNNOREFERENCECONTAINSTYPEINITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_RUNTIMEHELPERSABSTRACTION_WELLKNOWNNOREFERENCECONTAINSTYPEINITIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeHelpersAbstraction) == 0x10, "RuntimeHelpersAbstraction size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Internal
