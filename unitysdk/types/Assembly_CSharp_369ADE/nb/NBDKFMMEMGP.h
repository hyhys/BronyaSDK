#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBDKFMMEMGP_NIHPBABLPBP_OFFSET UNITYSDK_OFFSET(0xCB25660)

namespace offsets {
struct NBDKFMMEMGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85371u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NIHPBABLPBP = 0xCB25660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBDKFMMEMGP_TypeDefinitionIndex = 85371u;
#pragma pack(push, 1)
class NBDKFMMEMGP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NIHPBABLPBP = ::System::String* (*)(::RPG::Client::FateRin::Card::IFateRinCardViewModel*, const ::MethodInfo*);
    struct Hook_NIHPBABLPBP { static constexpr ::std::uintptr_t rva = 0xCB25660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIHPBABLPBP"; using Fn = Fn_NIHPBABLPBP; };
    static ::System::String* NIHPBABLPBP(::RPG::Client::FateRin::Card::IFateRinCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBDKFMMEMGP_NIHPBABLPBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::FateRin::Card::IFateRinCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBDKFMMEMGP_NIHPBABLPBP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBDKFMMEMGP) == 0x10, "NBDKFMMEMGP size mismatch");
UNITYSDK_DIAG_POP
