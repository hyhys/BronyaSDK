#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AGFFMOLFPEF__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43370u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_CreateColumn = 0x50980u;
    static constexpr ::std::uint32_t kStatic__0_u_CreateRow = 0x50988u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGFFMOLFPEF__u_u_O_TypeDefinitionIndex = 43370u;
#pragma pack(push, 1)
class AGFFMOLFPEF__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_CreateColumn() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AGFFMOLFPEF__u_u_O_TypeDefinitionIndex, 0x50980u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_CreateRow() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AGFFMOLFPEF__u_u_O_TypeDefinitionIndex, 0x50988u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGFFMOLFPEF__u_u_O) == 0x10, "AGFFMOLFPEF__u_u_O size mismatch");
UNITYSDK_DIAG_POP
