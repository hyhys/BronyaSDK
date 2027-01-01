#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MJGIHNJKFKD_HLLHPJMCOFP_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B2B70)

namespace offsets {
struct MJGIHNJKFKD__HLLHPJMCOFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76298u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPKNDJJHKBE = 0x10u;
    static constexpr ::std::size_t kField_DKIGAHBFFEL = 0x1Cu;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B2B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJGIHNJKFKD__HLLHPJMCOFP_TypeDefinitionIndex = 76298u;
#pragma pack(push, 1)
class MJGIHNJKFKD__HLLHPJMCOFP : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 IPKNDJJHKBE; // 0x10
    ::UnityEngine::Vector3 DKIGAHBFFEL; // 0x1C
    ::System::Single GAFENHHEBPG; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGIHNJKFKD_HLLHPJMCOFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGIHNJKFKD_HLLHPJMCOFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJGIHNJKFKD__HLLHPJMCOFP) == 0x30, "MJGIHNJKFKD__HLLHPJMCOFP size mismatch");
static_assert(offsetof(MJGIHNJKFKD__HLLHPJMCOFP, IPKNDJJHKBE) == 0x10, "MJGIHNJKFKD__HLLHPJMCOFP.IPKNDJJHKBE offset mismatch");
static_assert(offsetof(MJGIHNJKFKD__HLLHPJMCOFP, DKIGAHBFFEL) == 0x1C, "MJGIHNJKFKD__HLLHPJMCOFP.DKIGAHBFFEL offset mismatch");
static_assert(offsetof(MJGIHNJKFKD__HLLHPJMCOFP, GAFENHHEBPG) == 0x28, "MJGIHNJKFKD__HLLHPJMCOFP.GAFENHHEBPG offset mismatch");
UNITYSDK_DIAG_POP
