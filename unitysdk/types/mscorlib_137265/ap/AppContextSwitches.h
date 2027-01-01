#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct AppContextSwitches_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 156u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_SetActorAsReferenceWhenCopyingClaimsIdentity = 0x4F10u;
    static constexpr ::std::uint32_t kStatic_ThrowExceptionIfDisposedCancellationTokenSource = 0x4F11u;
    static constexpr ::std::uint32_t kStatic_PreserveEventListnerObjectIdentity = 0x4F12u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppContextSwitches_TypeDefinitionIndex = 156u;
#pragma pack(push, 1)
class AppContextSwitches : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_SetActorAsReferenceWhenCopyingClaimsIdentity() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AppContextSwitches_TypeDefinitionIndex, 0x4F10u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_ThrowExceptionIfDisposedCancellationTokenSource() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AppContextSwitches_TypeDefinitionIndex, 0x4F11u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_PreserveEventListnerObjectIdentity() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AppContextSwitches_TypeDefinitionIndex, 0x4F12u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppContextSwitches) == 0x10, "AppContextSwitches size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
