#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHEHAAABGHN_NIEPBFAFELJ_OFFSET UNITYSDK_OFFSET(0xC6A2D90)

namespace offsets {
struct LHEHAAABGHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85771u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NIEPBFAFELJ = 0xC6A2D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHEHAAABGHN_TypeDefinitionIndex = 85771u;
#pragma pack(push, 1)
class LHEHAAABGHN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NIEPBFAFELJ = ::RPG::GameCore::FateRinHouguOwnerType (*)(::RPG::GameCore::FateRinSwitchDayTalker, const ::MethodInfo*);
    struct Hook_NIEPBFAFELJ { static constexpr ::std::uintptr_t rva = 0xC6A2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIEPBFAFELJ"; using Fn = Fn_NIEPBFAFELJ; };
    static ::RPG::GameCore::FateRinHouguOwnerType NIEPBFAFELJ(::RPG::GameCore::FateRinSwitchDayTalker a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEHAAABGHN_NIEPBFAFELJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(::RPG::GameCore::FateRinSwitchDayTalker, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEHAAABGHN_NIEPBFAFELJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHEHAAABGHN) == 0x10, "LHEHAAABGHN size mismatch");
UNITYSDK_DIAG_POP
