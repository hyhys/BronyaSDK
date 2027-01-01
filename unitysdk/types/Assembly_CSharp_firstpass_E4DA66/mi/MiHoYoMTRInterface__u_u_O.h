#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::MTR {
namespace offsets {
struct MiHoYoMTRInterface__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48558u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_StopUrlUsageProc = 0x6B250u;
    static constexpr ::std::uint32_t kStatic__0_u_StopMTRProc = 0x6B258u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoMTRInterface__u_u_O_TypeDefinitionIndex = 48558u;
#pragma pack(push, 1)
class MiHoYoMTRInterface__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::ParameterizedThreadStart** StaticGet__1_u_StopUrlUsageProc() noexcept {
        return reinterpret_cast<::System::Threading::ParameterizedThreadStart**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface__u_u_O_TypeDefinitionIndex, 0x6B250u));
    }
    [[nodiscard]] static ::System::Threading::ParameterizedThreadStart** StaticGet__0_u_StopMTRProc() noexcept {
        return reinterpret_cast<::System::Threading::ParameterizedThreadStart**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface__u_u_O_TypeDefinitionIndex, 0x6B258u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoMTRInterface__u_u_O) == 0x10, "MiHoYoMTRInterface__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MTR
