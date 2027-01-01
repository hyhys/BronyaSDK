#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDJBKMEPGLD_JCEMLMIABIP_OFFSET UNITYSDK_OFFSET(0x1E6B9440)

namespace offsets {
struct JDJBKMEPGLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38991u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JCEMLMIABIP = 0x1E6B9440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDJBKMEPGLD_TypeDefinitionIndex = 38991u;
#pragma pack(push, 1)
class JDJBKMEPGLD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JCEMLMIABIP = ::ENDEAPMHAOI* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceBuffConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_JCEMLMIABIP { static constexpr ::std::uintptr_t rva = 0x1E6B9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCEMLMIABIP"; using Fn = Fn_JCEMLMIABIP; };
    static ::ENDEAPMHAOI* JCEMLMIABIP(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceBuffConfig* a2, ::PBGNKMMDBGD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDJBKMEPGLD_JCEMLMIABIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENDEAPMHAOI* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceBuffConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDJBKMEPGLD_JCEMLMIABIP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDJBKMEPGLD) == 0x10, "JDJBKMEPGLD size mismatch");
UNITYSDK_DIAG_POP
