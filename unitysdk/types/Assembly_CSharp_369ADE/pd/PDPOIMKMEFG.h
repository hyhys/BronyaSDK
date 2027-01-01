#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDPOIMKMEFG_AFEKGOIEHLE_OFFSET UNITYSDK_OFFSET(0xD178440)

namespace offsets {
struct PDPOIMKMEFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AFEKGOIEHLE = 0xD178440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDPOIMKMEFG_TypeDefinitionIndex = 88424u;
#pragma pack(push, 1)
class PDPOIMKMEFG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AFEKGOIEHLE = ::System::Boolean (*)(::HBFIBDGJLHE__LPPILDICBDG*, ::System::Single, const ::MethodInfo*);
    struct Hook_AFEKGOIEHLE { static constexpr ::std::uintptr_t rva = 0xD178440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFEKGOIEHLE"; using Fn = Fn_AFEKGOIEHLE; };
    static ::System::Boolean AFEKGOIEHLE(::HBFIBDGJLHE__LPPILDICBDG* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPOIMKMEFG_AFEKGOIEHLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HBFIBDGJLHE__LPPILDICBDG*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPOIMKMEFG_AFEKGOIEHLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDPOIMKMEFG) == 0x10, "PDPOIMKMEFG size mismatch");
UNITYSDK_DIAG_POP
