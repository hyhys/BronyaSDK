#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define EIPLAIDAPIA_AGIFCODLAAA_OFFSET UNITYSDK_OFFSET(0x16ED4030)

namespace offsets {
struct EIPLAIDAPIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52007u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AGIFCODLAAA = 0x16ED4030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIPLAIDAPIA_TypeDefinitionIndex = 52007u;
#pragma pack(push, 1)
class EIPLAIDAPIA : public ::Il2CppObject {
public:
    using HPBMMECBJFG = ::EIPLAIDAPIA__HPBMMECBJFG;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AGIFCODLAAA = ::System::IDisposable* (*)(::FKEJHCJGFJL, ::Sofa::BaseSofaControl*, const ::MethodInfo*);
    struct Hook_AGIFCODLAAA { static constexpr ::std::uintptr_t rva = 0x16ED4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGIFCODLAAA"; using Fn = Fn_AGIFCODLAAA; };
    static ::System::IDisposable* AGIFCODLAAA(::FKEJHCJGFJL a1, ::Sofa::BaseSofaControl* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIPLAIDAPIA_AGIFCODLAAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(::FKEJHCJGFJL, ::Sofa::BaseSofaControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIPLAIDAPIA_AGIFCODLAAA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIPLAIDAPIA) == 0x10, "EIPLAIDAPIA size mismatch");
UNITYSDK_DIAG_POP
