#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct ValueType__Internal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 451u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_hash_code_of_ptr_seed = 0x8F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValueType__Internal_TypeDefinitionIndex = 451u;
#pragma pack(push, 1)
class ValueType__Internal : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_hash_code_of_ptr_seed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ValueType__Internal_TypeDefinitionIndex, 0x8F40u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValueType__Internal) == 0x10, "ValueType__Internal size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
