#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFOMIINFEMG_AEOIKFNKAAP_OFFSET UNITYSDK_OFFSET(0xC089520)

namespace offsets {
struct JFOMIINFEMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59689u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AEOIKFNKAAP = 0xC089520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFOMIINFEMG_TypeDefinitionIndex = 59689u;
#pragma pack(push, 1)
class JFOMIINFEMG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AEOIKFNKAAP = ::RPG::GameCore::AdvEffectConfig* (*)(::RPG::GameCore::AdvEffectConfig*, const ::MethodInfo*);
    struct Hook_AEOIKFNKAAP { static constexpr ::std::uintptr_t rva = 0xC089520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOIKFNKAAP"; using Fn = Fn_AEOIKFNKAAP; };
    static ::RPG::GameCore::AdvEffectConfig* AEOIKFNKAAP(::RPG::GameCore::AdvEffectConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOMIINFEMG_AEOIKFNKAAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdvEffectConfig* (*)(::RPG::GameCore::AdvEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOMIINFEMG_AEOIKFNKAAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFOMIINFEMG) == 0x10, "JFOMIINFEMG size mismatch");
UNITYSDK_DIAG_POP
