#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionDelayIconState.h"

#define HHOBIBABNLM_CTOR_OFFSET UNITYSDK_OFFSET(0x17796900)

namespace offsets {
struct HHOBIBABNLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57644u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_GEGKCAOLMOH = 0x18u;
    static constexpr ::std::size_t kField_COICNBKAKNE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17796900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHOBIBABNLM_TypeDefinitionIndex = 57644u;
#pragma pack(push, 1)
class HHOBIBABNLM : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::RPG::GameCore::GameEntityList* GEGKCAOLMOH; // 0x18
    ::RPG::GameCore::ActionDelayIconState COICNBKAKNE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17796900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOBIBABNLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOBIBABNLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHOBIBABNLM) == 0x28, "HHOBIBABNLM size mismatch");
static_assert(offsetof(HHOBIBABNLM, OLOIFNNLKJP) == 0x10, "HHOBIBABNLM.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(HHOBIBABNLM, GEGKCAOLMOH) == 0x18, "HHOBIBABNLM.GEGKCAOLMOH offset mismatch");
static_assert(offsetof(HHOBIBABNLM, COICNBKAKNE) == 0x20, "HHOBIBABNLM.COICNBKAKNE offset mismatch");
UNITYSDK_DIAG_POP
