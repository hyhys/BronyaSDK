#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Collections::Pooled {
namespace offsets {
struct PooledDictionaryConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5126u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PooledDictionary_Clear_Fix = 0x155E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PooledDictionaryConfig_TypeDefinitionIndex = 5126u;
#pragma pack(push, 1)
class PooledDictionaryConfig : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_PooledDictionary_Clear_Fix() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(PooledDictionaryConfig_TypeDefinitionIndex, 0x155E0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PooledDictionaryConfig) == 0x10, "PooledDictionaryConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace Collections::Pooled
