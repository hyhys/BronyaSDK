#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RelicModule__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70000u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__2_u_u_CompareSubAffixOption = 0x693F0u;
    static constexpr ::std::uint32_t kStatic__1_u_u_CompareMainAffixSortItem = 0x693F8u;
    static constexpr ::std::uint32_t kStatic__0_u_u_CompareAsatPramadDiceSetOption = 0x69400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicModule__u_u_O_TypeDefinitionIndex = 70000u;
#pragma pack(push, 1)
class RelicModule__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_u_CompareSubAffixOption() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicModule__u_u_O_TypeDefinitionIndex, 0x693F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_u_CompareMainAffixSortItem() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicModule__u_u_O_TypeDefinitionIndex, 0x693F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_CompareAsatPramadDiceSetOption() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicModule__u_u_O_TypeDefinitionIndex, 0x69400u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicModule__u_u_O) == 0x10, "RelicModule__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
