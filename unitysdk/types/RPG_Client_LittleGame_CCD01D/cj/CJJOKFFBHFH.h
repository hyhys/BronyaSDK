#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CJJOKFFBHFH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA38E80)

namespace offsets {
struct CJJOKFFBHFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45529u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFOMPEEAPCG = 0x10u;
    static constexpr ::std::size_t kField_LPPIHKNHFGF = 0x20u;
    static constexpr ::std::size_t kField_IBNKNGGMANN = 0x30u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA38E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJJOKFFBHFH_TypeDefinitionIndex = 45529u;
#pragma pack(push, 1)
class CJJOKFFBHFH : public ::Il2CppObject {
public:
    ::UnityEngine::Quaternion HFOMPEEAPCG; // 0x10
    ::UnityEngine::Vector3 LPPIHKNHFGF; // 0x20
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::FixPoint IBNKNGGMANN; // 0x30
    ::RPG::GameCore::FixPoint GCJMFBKLGHI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA38E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJJOKFFBHFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJJOKFFBHFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJJOKFFBHFH) == 0x40, "CJJOKFFBHFH size mismatch");
static_assert(offsetof(CJJOKFFBHFH, HFOMPEEAPCG) == 0x10, "CJJOKFFBHFH.HFOMPEEAPCG offset mismatch");
static_assert(offsetof(CJJOKFFBHFH, LPPIHKNHFGF) == 0x20, "CJJOKFFBHFH.LPPIHKNHFGF offset mismatch");
static_assert(offsetof(CJJOKFFBHFH, IBNKNGGMANN) == 0x30, "CJJOKFFBHFH.IBNKNGGMANN offset mismatch");
static_assert(offsetof(CJJOKFFBHFH, GCJMFBKLGHI) == 0x38, "CJJOKFFBHFH.GCJMFBKLGHI offset mismatch");
UNITYSDK_DIAG_POP
