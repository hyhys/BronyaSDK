#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AIVariable.h"

#define GKHNBMDPFNO_CTOR_OFFSET UNITYSDK_OFFSET(0x17534EA0)

namespace offsets {
struct GKHNBMDPFNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56627u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17534EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKHNBMDPFNO_TypeDefinitionIndex = 56627u;
#pragma pack(push, 1)
class GKHNBMDPFNO : public ::RPG::GameCore::AIVariable {
public:
    ::Il2CppObject* MNDFOPKBHKP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17534EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKHNBMDPFNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKHNBMDPFNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKHNBMDPFNO) == 0x28, "GKHNBMDPFNO size mismatch");
static_assert(offsetof(GKHNBMDPFNO, MNDFOPKBHKP) == 0x20, "GKHNBMDPFNO.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
