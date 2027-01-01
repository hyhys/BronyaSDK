#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JCPMPPGBBBF__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80152u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_BirdSkillCreatePieceComparison = 0x78630u;
    static constexpr ::std::uint32_t kStatic__2_u_u_BirdSkillGainPropComparison = 0x78638u;
    static constexpr ::std::uint32_t kStatic__1_u_u_BirdSkillCreateItemPackComparison = 0x78640u;
    static constexpr ::std::uint32_t kStatic__3_u_FromVector2Int = 0x78648u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCPMPPGBBBF__u_u_O_TypeDefinitionIndex = 80152u;
#pragma pack(push, 1)
class JCPMPPGBBBF__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_BirdSkillCreatePieceComparison() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JCPMPPGBBBF__u_u_O_TypeDefinitionIndex, 0x78630u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_u_BirdSkillGainPropComparison() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JCPMPPGBBBF__u_u_O_TypeDefinitionIndex, 0x78638u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_u_BirdSkillCreateItemPackComparison() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JCPMPPGBBBF__u_u_O_TypeDefinitionIndex, 0x78640u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__3_u_FromVector2Int() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JCPMPPGBBBF__u_u_O_TypeDefinitionIndex, 0x78648u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCPMPPGBBBF__u_u_O) == 0x10, "JCPMPPGBBBF__u_u_O size mismatch");
UNITYSDK_DIAG_POP
