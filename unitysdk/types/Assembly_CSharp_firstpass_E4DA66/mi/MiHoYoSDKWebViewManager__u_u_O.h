#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKWebViewManager__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48493u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_OnSyncInitRecoveredGlobal = 0x4440u;
    static constexpr ::std::uint32_t kStatic__0_u_OnShutDown = 0x4448u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKWebViewManager__u_u_O_TypeDefinitionIndex = 48493u;
#pragma pack(push, 1)
class MiHoYoSDKWebViewManager__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_OnSyncInitRecoveredGlobal() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager__u_u_O_TypeDefinitionIndex, 0x4440u));
    }
    [[nodiscard]] static ::System::Action** StaticGet__0_u_OnShutDown() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager__u_u_O_TypeDefinitionIndex, 0x4448u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKWebViewManager__u_u_O) == 0x10, "MiHoYoSDKWebViewManager__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
