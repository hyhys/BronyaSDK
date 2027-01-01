#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHIOCBFHOLF_HIBMFAPHDFD_OFFSET UNITYSDK_OFFSET(0xD3915A0)

namespace offsets {
struct PHIOCBFHOLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73969u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HIBMFAPHDFD = 0xD3915A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHIOCBFHOLF_TypeDefinitionIndex = 73969u;
#pragma pack(push, 1)
class PHIOCBFHOLF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HIBMFAPHDFD = ::RPG::Client::EffectPluginManager* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_HIBMFAPHDFD { static constexpr ::std::uintptr_t rva = 0xD3915A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIBMFAPHDFD"; using Fn = Fn_HIBMFAPHDFD; };
    static ::RPG::Client::EffectPluginManager* HIBMFAPHDFD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIOCBFHOLF_HIBMFAPHDFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EffectPluginManager* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIOCBFHOLF_HIBMFAPHDFD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHIOCBFHOLF) == 0x10, "PHIOCBFHOLF size mismatch");
UNITYSDK_DIAG_POP
