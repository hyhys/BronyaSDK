#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGameFlow__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78868u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__3_u_Create = 0x327C0u;
    static constexpr ::std::uint32_t kStatic__1_u_Create = 0x327C8u;
    static constexpr ::std::uint32_t kStatic__2_u_Create = 0x327D0u;
    static constexpr ::std::uint32_t kStatic__0_u_Create = 0x327D8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGameFlow__u_u_O_TypeDefinitionIndex = 78868u;
#pragma pack(push, 1)
class IdleLiveGameFlow__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__3_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGameFlow__u_u_O_TypeDefinitionIndex, 0x327C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGameFlow__u_u_O_TypeDefinitionIndex, 0x327C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGameFlow__u_u_O_TypeDefinitionIndex, 0x327D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGameFlow__u_u_O_TypeDefinitionIndex, 0x327D8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGameFlow__u_u_O) == 0x10, "IdleLiveGameFlow__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
