#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILFDOJEAIFK_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xBE58CD0)

namespace offsets {
struct ILFDOJEAIFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56244u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xBE58CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILFDOJEAIFK_TypeDefinitionIndex = 56244u;
#pragma pack(push, 1)
class ILFDOJEAIFK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(::RPG::GameCore::Rtcb_BreakActionOption, ::RPG::GameCore::Rtcb_BreakActionOption, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xBE58CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    static ::System::Boolean JJNFOPNOPBF(::RPG::GameCore::Rtcb_BreakActionOption a1, ::RPG::GameCore::Rtcb_BreakActionOption a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFDOJEAIFK_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::Rtcb_BreakActionOption, ::RPG::GameCore::Rtcb_BreakActionOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFDOJEAIFK_JJNFOPNOPBF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILFDOJEAIFK) == 0x10, "ILFDOJEAIFK size mismatch");
UNITYSDK_DIAG_POP
