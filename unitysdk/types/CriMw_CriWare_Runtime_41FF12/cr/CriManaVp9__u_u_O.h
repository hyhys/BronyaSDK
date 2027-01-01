#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriManaVp9__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41836u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_SetupVp9Decoder = 0x2A840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriManaVp9__u_u_O_TypeDefinitionIndex = 41836u;
#pragma pack(push, 1)
class CriManaVp9__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_SetupVp9Decoder() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CriManaVp9__u_u_O_TypeDefinitionIndex, 0x2A840u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriManaVp9__u_u_O) == 0x10, "CriManaVp9__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
