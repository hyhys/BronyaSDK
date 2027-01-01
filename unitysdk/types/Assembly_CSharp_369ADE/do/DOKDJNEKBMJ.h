#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOKDJNEKBMJ_AGDONHEEJGP_OFFSET UNITYSDK_OFFSET(0x13E9DB50)

namespace offsets {
struct DOKDJNEKBMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66954u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AGDONHEEJGP = 0x13E9DB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOKDJNEKBMJ_TypeDefinitionIndex = 66954u;
#pragma pack(push, 1)
class DOKDJNEKBMJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AGDONHEEJGP = ::RPG::Client::BaseGachaPoolData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_AGDONHEEJGP { static constexpr ::std::uintptr_t rva = 0x13E9DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGDONHEEJGP"; using Fn = Fn_AGDONHEEJGP; };
    static ::RPG::Client::BaseGachaPoolData* AGDONHEEJGP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKDJNEKBMJ_AGDONHEEJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseGachaPoolData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKDJNEKBMJ_AGDONHEEJGP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOKDJNEKBMJ) == 0x10, "DOKDJNEKBMJ size mismatch");
UNITYSDK_DIAG_POP
