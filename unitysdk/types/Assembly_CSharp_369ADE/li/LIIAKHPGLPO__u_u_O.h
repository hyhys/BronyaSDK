#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LIIAKHPGLPO__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56529u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_CheckMatch = 0x6A910u;
    static constexpr ::std::uint32_t kStatic__2_u_u_OnRemoveRequester = 0x6A918u;
    static constexpr ::std::uint32_t kStatic__1_u_u_CheckSkillDataMatchRequester = 0x6A920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIIAKHPGLPO__u_u_O_TypeDefinitionIndex = 56529u;
#pragma pack(push, 1)
class LIIAKHPGLPO__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_CheckMatch() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LIIAKHPGLPO__u_u_O_TypeDefinitionIndex, 0x6A910u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_u_OnRemoveRequester() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LIIAKHPGLPO__u_u_O_TypeDefinitionIndex, 0x6A918u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_u_CheckSkillDataMatchRequester() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LIIAKHPGLPO__u_u_O_TypeDefinitionIndex, 0x6A920u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIIAKHPGLPO__u_u_O) == 0x10, "LIIAKHPGLPO__u_u_O size mismatch");
UNITYSDK_DIAG_POP
