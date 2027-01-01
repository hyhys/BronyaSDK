#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct VersionUpdateCheck__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63804u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_StartAfterLoadAllConfig = 0x48280u;
    static constexpr ::std::uint32_t kStatic__0_u_StartAsyncLoadAllConfig = 0x48288u;
    static constexpr ::std::uint32_t kStatic__2_u_OnLocalPakUpdateEnd = 0x48290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionUpdateCheck__u_u_O_TypeDefinitionIndex = 63804u;
#pragma pack(push, 1)
class VersionUpdateCheck__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_StartAfterLoadAllConfig() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateCheck__u_u_O_TypeDefinitionIndex, 0x48280u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_StartAsyncLoadAllConfig() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateCheck__u_u_O_TypeDefinitionIndex, 0x48288u));
    }
    [[nodiscard]] static ::System::Action** StaticGet__2_u_OnLocalPakUpdateEnd() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateCheck__u_u_O_TypeDefinitionIndex, 0x48290u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionUpdateCheck__u_u_O) == 0x10, "VersionUpdateCheck__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
