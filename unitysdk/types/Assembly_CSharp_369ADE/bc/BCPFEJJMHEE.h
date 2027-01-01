#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BCPFEJJMHEE_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0xBB1B9E0)

namespace offsets {
struct BCPFEJJMHEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56351u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0xBB1B9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCPFEJJMHEE_TypeDefinitionIndex = 56351u;
#pragma pack(push, 1)
class BCPFEJJMHEE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::RtSkillConfig*, ::RPG::GameCore::RtSkillPropertyType, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0xBB1B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    static ::RPG::GameCore::FixPoint MDGNJPIMCPH(::RPG::GameCore::RtSkillConfig* a1, ::RPG::GameCore::RtSkillPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPFEJJMHEE_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::RtSkillConfig*, ::RPG::GameCore::RtSkillPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPFEJJMHEE_MDGNJPIMCPH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCPFEJJMHEE) == 0x10, "BCPFEJJMHEE size mismatch");
UNITYSDK_DIAG_POP
