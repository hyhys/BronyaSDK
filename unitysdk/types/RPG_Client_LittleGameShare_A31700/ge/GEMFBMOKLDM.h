#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceAnimState.h"

#define GEMFBMOKLDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E600280)

namespace offsets {
struct GEMFBMOKLDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38837u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMHBDAOIDED = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E600280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEMFBMOKLDM_TypeDefinitionIndex = 38837u;
#pragma pack(push, 1)
class GEMFBMOKLDM : public ::Il2CppObject {
public:
    ::RPG::GameCore::CakeRaceAnimState FMHBDAOIDED; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E600280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMFBMOKLDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMFBMOKLDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEMFBMOKLDM) == 0x18, "GEMFBMOKLDM size mismatch");
static_assert(offsetof(GEMFBMOKLDM, FMHBDAOIDED) == 0x10, "GEMFBMOKLDM.FMHBDAOIDED offset mismatch");
UNITYSDK_DIAG_POP
