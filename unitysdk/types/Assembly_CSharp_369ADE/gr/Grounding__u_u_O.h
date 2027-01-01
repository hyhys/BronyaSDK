#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FullBody {
namespace offsets {
struct Grounding__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77638u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Raycast = 0x6C3F0u;
    static constexpr ::std::uint32_t kStatic__2_u_SphereCast = 0x6C3F8u;
    static constexpr ::std::uint32_t kStatic__1_u_CapsuleCast = 0x6C400u;
    static constexpr ::std::uint32_t kStatic__3_u_BoxCast = 0x6C408u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Grounding__u_u_O_TypeDefinitionIndex = 77638u;
#pragma pack(push, 1)
class Grounding__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FullBody::Grounding__BELNPMHCADA** StaticGet__0_u_Raycast() noexcept {
        return reinterpret_cast<::RPG::Client::FullBody::Grounding__BELNPMHCADA**>(::Il2CppClass::GetStaticFieldFromIndex(Grounding__u_u_O_TypeDefinitionIndex, 0x6C3F0u));
    }
    [[nodiscard]] static ::RPG::Client::FullBody::Grounding__FDIMCLFAMBM** StaticGet__2_u_SphereCast() noexcept {
        return reinterpret_cast<::RPG::Client::FullBody::Grounding__FDIMCLFAMBM**>(::Il2CppClass::GetStaticFieldFromIndex(Grounding__u_u_O_TypeDefinitionIndex, 0x6C3F8u));
    }
    [[nodiscard]] static ::RPG::Client::FullBody::Grounding__PLHFOJLFMGK** StaticGet__1_u_CapsuleCast() noexcept {
        return reinterpret_cast<::RPG::Client::FullBody::Grounding__PLHFOJLFMGK**>(::Il2CppClass::GetStaticFieldFromIndex(Grounding__u_u_O_TypeDefinitionIndex, 0x6C400u));
    }
    [[nodiscard]] static ::RPG::Client::FullBody::Grounding__KEHPPILGEFG** StaticGet__3_u_BoxCast() noexcept {
        return reinterpret_cast<::RPG::Client::FullBody::Grounding__KEHPPILGEFG**>(::Il2CppClass::GetStaticFieldFromIndex(Grounding__u_u_O_TypeDefinitionIndex, 0x6C408u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Grounding__u_u_O) == 0x10, "Grounding__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
