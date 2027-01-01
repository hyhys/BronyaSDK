#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PNCLOEBACJP_CTOR_OFFSET UNITYSDK_OFFSET(0xD491100)

namespace offsets {
struct PNCLOEBACJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81629u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMLJHOCGNCC = 0x10u;
    static constexpr ::std::size_t kField_FAHLGFCIDMN = 0x18u;
    static constexpr ::std::size_t kField_HNKIKMOAPJC = 0x20u;
    static constexpr ::std::size_t kField_JMODBAACABL = 0x28u;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0x38u;
    static constexpr ::std::size_t kField_BMDHDNGHOFA = 0x44u;
    static constexpr ::std::size_t kField_IJHDBLGLCMN = 0x54u;
    static constexpr ::std::size_t kField_MCEAIMBIHGH = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD491100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNCLOEBACJP_TypeDefinitionIndex = 81629u;
#pragma pack(push, 1)
class PNCLOEBACJP : public ::Il2CppObject {
public:
    ::System::Action* EMLJHOCGNCC; // 0x10
    ::FKFGNAHIOPO* FAHLGFCIDMN; // 0x18
    ::Il2CppObject* HNKIKMOAPJC; // 0x20
    ::UnityEngine::Quaternion JMODBAACABL; // 0x28
    ::UnityEngine::Vector3 DLKMKNFJLIK; // 0x38
    ::UnityEngine::Quaternion BMDHDNGHOFA; // 0x44
    ::UnityEngine::Vector3 IJHDBLGLCMN; // 0x54
    ::System::Single MCEAIMBIHGH; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD491100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCLOEBACJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCLOEBACJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNCLOEBACJP) == 0x68, "PNCLOEBACJP size mismatch");
static_assert(offsetof(PNCLOEBACJP, EMLJHOCGNCC) == 0x10, "PNCLOEBACJP.EMLJHOCGNCC offset mismatch");
static_assert(offsetof(PNCLOEBACJP, FAHLGFCIDMN) == 0x18, "PNCLOEBACJP.FAHLGFCIDMN offset mismatch");
static_assert(offsetof(PNCLOEBACJP, HNKIKMOAPJC) == 0x20, "PNCLOEBACJP.HNKIKMOAPJC offset mismatch");
static_assert(offsetof(PNCLOEBACJP, JMODBAACABL) == 0x28, "PNCLOEBACJP.JMODBAACABL offset mismatch");
static_assert(offsetof(PNCLOEBACJP, DLKMKNFJLIK) == 0x38, "PNCLOEBACJP.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(PNCLOEBACJP, BMDHDNGHOFA) == 0x44, "PNCLOEBACJP.BMDHDNGHOFA offset mismatch");
static_assert(offsetof(PNCLOEBACJP, IJHDBLGLCMN) == 0x54, "PNCLOEBACJP.IJHDBLGLCMN offset mismatch");
static_assert(offsetof(PNCLOEBACJP, MCEAIMBIHGH) == 0x60, "PNCLOEBACJP.MCEAIMBIHGH offset mismatch");
UNITYSDK_DIAG_POP
