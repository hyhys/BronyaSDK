#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fl/FloatMessageType.h"

#define AKIODECFHMI_CTOR_OFFSET UNITYSDK_OFFSET(0x16D2ED50)

namespace offsets {
struct AKIODECFHMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57266u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_GBJBHFGLNDP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D2ED50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKIODECFHMI_TypeDefinitionIndex = 57266u;
#pragma pack(push, 1)
class AKIODECFHMI : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::RPG::GameCore::FloatMessageType GBJBHFGLNDP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D2ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIODECFHMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIODECFHMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKIODECFHMI) == 0x20, "AKIODECFHMI size mismatch");
static_assert(offsetof(AKIODECFHMI, GGKGFABFGFE) == 0x10, "AKIODECFHMI.GGKGFABFGFE offset mismatch");
static_assert(offsetof(AKIODECFHMI, GBJBHFGLNDP) == 0x18, "AKIODECFHMI.GBJBHFGLNDP offset mismatch");
UNITYSDK_DIAG_POP
