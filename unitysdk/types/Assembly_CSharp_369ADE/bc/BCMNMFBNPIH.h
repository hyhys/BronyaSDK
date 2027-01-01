#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCMNMFBNPIH_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xBB127A0)

namespace offsets {
struct BCMNMFBNPIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56347u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xBB127A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCMNMFBNPIH_TypeDefinitionIndex = 56347u;
#pragma pack(push, 1)
class BCMNMFBNPIH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(::RPG::GameCore::RtSkillConditionMask, ::RPG::GameCore::RtSkillConditionMask, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xBB127A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    static ::System::Boolean JJNFOPNOPBF(::RPG::GameCore::RtSkillConditionMask a1, ::RPG::GameCore::RtSkillConditionMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMNMFBNPIH_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RtSkillConditionMask, ::RPG::GameCore::RtSkillConditionMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMNMFBNPIH_JJNFOPNOPBF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCMNMFBNPIH) == 0x10, "BCMNMFBNPIH size mismatch");
UNITYSDK_DIAG_POP
