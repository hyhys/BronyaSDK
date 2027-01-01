#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct Logging_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2819u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_On = 0xF670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Logging_TypeDefinitionIndex = 2819u;
#pragma pack(push, 1)
class Logging : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_On() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Logging_TypeDefinitionIndex, 0xF670u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Logging) == 0x10, "Logging size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
