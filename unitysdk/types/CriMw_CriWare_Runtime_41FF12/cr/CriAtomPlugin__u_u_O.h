#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomPlugin__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41565u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_CallbackFromNative = 0x28FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomPlugin__u_u_O_TypeDefinitionIndex = 41565u;
#pragma pack(push, 1)
class CriAtomPlugin__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CriWare::CriAtomPlugin__CallbackFromNativeDelegate** StaticGet__0_u_CallbackFromNative() noexcept {
        return reinterpret_cast<::CriWare::CriAtomPlugin__CallbackFromNativeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin__u_u_O_TypeDefinitionIndex, 0x28FE0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomPlugin__u_u_O) == 0x10, "CriAtomPlugin__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
