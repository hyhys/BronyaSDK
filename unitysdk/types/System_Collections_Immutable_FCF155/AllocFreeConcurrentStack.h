#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct AllocFreeConcurrentStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6611u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_t_stacks = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AllocFreeConcurrentStack_TypeDefinitionIndex = 6611u;
#pragma pack(push, 1)
class AllocFreeConcurrentStack : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>** StaticGet_t_stacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(AllocFreeConcurrentStack_TypeDefinitionIndex, 0x0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AllocFreeConcurrentStack) == 0x10, "AllocFreeConcurrentStack size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Immutable
