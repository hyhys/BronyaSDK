#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OELBINFHAGL_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0xCF08BD0)

namespace offsets {
struct OELBINFHAGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74413u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0xCF08BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OELBINFHAGL_TypeDefinitionIndex = 74413u;
#pragma pack(push, 1)
class OELBINFHAGL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(::RPG::Client::ActionItemType, ::RPG::Client::ActionItemType, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0xCF08BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    static ::System::Boolean LCJMKJPECAP(::RPG::Client::ActionItemType a1, ::RPG::Client::ActionItemType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELBINFHAGL_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActionItemType, ::RPG::Client::ActionItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELBINFHAGL_LCJMKJPECAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OELBINFHAGL) == 0x10, "OELBINFHAGL size mismatch");
UNITYSDK_DIAG_POP
