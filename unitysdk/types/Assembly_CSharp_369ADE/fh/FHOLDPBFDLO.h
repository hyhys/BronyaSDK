#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PedestrianNode.h"

#define FHOLDPBFDLO_CTOR_OFFSET UNITYSDK_OFFSET(0x171E5DB0)

namespace offsets {
struct FHOLDPBFDLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72387u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKKHHEJMELA = 0x10u;
    static constexpr ::std::size_t kField_OFIMPDDGIOE = 0x18u;
    static constexpr ::std::size_t kField_EOJENDKOHOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171E5DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHOLDPBFDLO_TypeDefinitionIndex = 72387u;
#pragma pack(push, 1)
class FHOLDPBFDLO : public ::Il2CppObject {
public:
    ::System::String* AKKHHEJMELA; // 0x10
    ::Il2CppList<::UnityEngine::Vector3>* OFIMPDDGIOE; // 0x18
    ::RPG::GameCore::PedestrianNode EOJENDKOHOF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171E5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOLDPBFDLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOLDPBFDLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHOLDPBFDLO) == 0x28, "FHOLDPBFDLO size mismatch");
static_assert(offsetof(FHOLDPBFDLO, AKKHHEJMELA) == 0x10, "FHOLDPBFDLO.AKKHHEJMELA offset mismatch");
static_assert(offsetof(FHOLDPBFDLO, OFIMPDDGIOE) == 0x18, "FHOLDPBFDLO.OFIMPDDGIOE offset mismatch");
static_assert(offsetof(FHOLDPBFDLO, EOJENDKOHOF) == 0x20, "FHOLDPBFDLO.EOJENDKOHOF offset mismatch");
UNITYSDK_DIAG_POP
