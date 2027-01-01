#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HACBPONPEJB_CTOR_OFFSET UNITYSDK_OFFSET(0x17621E10)

namespace offsets {
struct HACBPONPEJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77500u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBLJEGOCBPG = 0x10u;
    static constexpr ::std::size_t kField_LEJIAOECCDA = 0x18u;
    static constexpr ::std::size_t kField_OJKLFLEHLKO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17621E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HACBPONPEJB_TypeDefinitionIndex = 77500u;
#pragma pack(push, 1)
class HACBPONPEJB : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityAlley::AlleyPackGoodData* CBLJEGOCBPG; // 0x10
    ::UnityEngine::Vector3 LEJIAOECCDA; // 0x18
    ::UnityEngine::Vector3 OJKLFLEHLKO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17621E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HACBPONPEJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HACBPONPEJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HACBPONPEJB) == 0x30, "HACBPONPEJB size mismatch");
static_assert(offsetof(HACBPONPEJB, CBLJEGOCBPG) == 0x10, "HACBPONPEJB.CBLJEGOCBPG offset mismatch");
static_assert(offsetof(HACBPONPEJB, LEJIAOECCDA) == 0x18, "HACBPONPEJB.LEJIAOECCDA offset mismatch");
static_assert(offsetof(HACBPONPEJB, OJKLFLEHLKO) == 0x24, "HACBPONPEJB.OJKLFLEHLKO offset mismatch");
UNITYSDK_DIAG_POP
