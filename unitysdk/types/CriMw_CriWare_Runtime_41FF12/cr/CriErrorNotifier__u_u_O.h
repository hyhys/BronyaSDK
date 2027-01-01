#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriErrorNotifier__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41783u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_ErrorCallbackFromNative = 0x29450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriErrorNotifier__u_u_O_TypeDefinitionIndex = 41783u;
#pragma pack(push, 1)
class CriErrorNotifier__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CriWare::CriErrorNotifier__ErrorCallbackFunc** StaticGet__0_u_ErrorCallbackFromNative() noexcept {
        return reinterpret_cast<::CriWare::CriErrorNotifier__ErrorCallbackFunc**>(::Il2CppClass::GetStaticFieldFromIndex(CriErrorNotifier__u_u_O_TypeDefinitionIndex, 0x29450u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriErrorNotifier__u_u_O) == 0x10, "CriErrorNotifier__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
