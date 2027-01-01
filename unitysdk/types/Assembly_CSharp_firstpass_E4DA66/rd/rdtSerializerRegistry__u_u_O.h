#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Hdg {
namespace offsets {
struct rdtSerializerRegistry__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48842u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_Serialize = 0x644F0u;
    static constexpr ::std::uint32_t kStatic__0_u_Serialize = 0x644F8u;
    static constexpr ::std::uint32_t kStatic__2_u_Serialize = 0x64500u;
    static constexpr ::std::uint32_t kStatic__3_u_Serialize = 0x64508u;
    static constexpr ::std::uint32_t kStatic__4_u_Serialize = 0x64510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtSerializerRegistry__u_u_O_TypeDefinitionIndex = 48842u;
#pragma pack(push, 1)
class rdtSerializerRegistry__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Hdg::rdtSerializerRegistry__ConvertObjectDelegate** StaticGet__1_u_Serialize() noexcept {
        return reinterpret_cast<::Hdg::rdtSerializerRegistry__ConvertObjectDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(rdtSerializerRegistry__u_u_O_TypeDefinitionIndex, 0x644F0u));
    }
    [[nodiscard]] static ::Hdg::rdtSerializerRegistry__ConvertObjectDelegate** StaticGet__0_u_Serialize() noexcept {
        return reinterpret_cast<::Hdg::rdtSerializerRegistry__ConvertObjectDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(rdtSerializerRegistry__u_u_O_TypeDefinitionIndex, 0x644F8u));
    }
    [[nodiscard]] static ::Hdg::rdtSerializerRegistry__ConvertObjectDelegate** StaticGet__2_u_Serialize() noexcept {
        return reinterpret_cast<::Hdg::rdtSerializerRegistry__ConvertObjectDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(rdtSerializerRegistry__u_u_O_TypeDefinitionIndex, 0x64500u));
    }
    [[nodiscard]] static ::Hdg::rdtSerializerRegistry__ConvertObjectDelegate** StaticGet__3_u_Serialize() noexcept {
        return reinterpret_cast<::Hdg::rdtSerializerRegistry__ConvertObjectDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(rdtSerializerRegistry__u_u_O_TypeDefinitionIndex, 0x64508u));
    }
    [[nodiscard]] static ::Hdg::rdtSerializerRegistry__ConvertObjectDelegate** StaticGet__4_u_Serialize() noexcept {
        return reinterpret_cast<::Hdg::rdtSerializerRegistry__ConvertObjectDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(rdtSerializerRegistry__u_u_O_TypeDefinitionIndex, 0x64510u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtSerializerRegistry__u_u_O) == 0x10, "rdtSerializerRegistry__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
