#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"

#define GEOADLJHBHG_KIFAGHIPEDN_OFFSET UNITYSDK_OFFSET(0x1EABB530)

namespace offsets {
struct GEOADLJHBHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45232u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KIFAGHIPEDN = 0x1EABB530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEOADLJHBHG_TypeDefinitionIndex = 45232u;
#pragma pack(push, 1)
class GEOADLJHBHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KIFAGHIPEDN = ::KLNKLOMDIIC (*)(::RPG::GameCore::FiveDimSurfacePoint*, const ::MethodInfo*);
    struct Hook_KIFAGHIPEDN { static constexpr ::std::uintptr_t rva = 0x1EABB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIFAGHIPEDN"; using Fn = Fn_KIFAGHIPEDN; };
    static ::KLNKLOMDIIC KIFAGHIPEDN(::RPG::GameCore::FiveDimSurfacePoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOADLJHBHG_KIFAGHIPEDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLNKLOMDIIC (*)(::RPG::GameCore::FiveDimSurfacePoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOADLJHBHG_KIFAGHIPEDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEOADLJHBHG) == 0x10, "GEOADLJHBHG size mismatch");
UNITYSDK_DIAG_POP
