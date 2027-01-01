#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCJPCOCAAKB_JIKPCACIDGJ_OFFSET UNITYSDK_OFFSET(0xF86CDD0)
#define DCJPCOCAAKB_MDKKCOPCBMI_OFFSET UNITYSDK_OFFSET(0xF86CE90)

namespace offsets {
struct DCJPCOCAAKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59917u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JIKPCACIDGJ = 0xF86CDD0u;
    static constexpr ::std::uintptr_t kRva_MDKKCOPCBMI = 0xF86CE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCJPCOCAAKB_TypeDefinitionIndex = 59917u;
#pragma pack(push, 1)
class DCJPCOCAAKB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JIKPCACIDGJ = ::RPG::GameCore::UnitStatus (*)(::RPG::GameCore::NPCStatus, const ::MethodInfo*);
    struct Hook_JIKPCACIDGJ { static constexpr ::std::uintptr_t rva = 0xF86CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIKPCACIDGJ"; using Fn = Fn_JIKPCACIDGJ; };
    static ::RPG::GameCore::UnitStatus JIKPCACIDGJ(::RPG::GameCore::NPCStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJPCOCAAKB_JIKPCACIDGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::UnitStatus (*)(::RPG::GameCore::NPCStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJPCOCAAKB_JIKPCACIDGJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MDKKCOPCBMI = ::RPG::GameCore::NPCStatus (*)(::RPG::GameCore::UnitStatus, const ::MethodInfo*);
    struct Hook_MDKKCOPCBMI { static constexpr ::std::uintptr_t rva = 0xF86CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKKCOPCBMI"; using Fn = Fn_MDKKCOPCBMI; };
    static ::RPG::GameCore::NPCStatus MDKKCOPCBMI(::RPG::GameCore::UnitStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJPCOCAAKB_MDKKCOPCBMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NPCStatus (*)(::RPG::GameCore::UnitStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJPCOCAAKB_MDKKCOPCBMI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCJPCOCAAKB) == 0x10, "DCJPCOCAAKB size mismatch");
UNITYSDK_DIAG_POP
