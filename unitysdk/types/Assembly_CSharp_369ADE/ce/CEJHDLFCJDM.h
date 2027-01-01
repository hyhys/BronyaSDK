#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CEJHDLFCJDM_CTOR_OFFSET UNITYSDK_OFFSET(0xDD4D240)

namespace offsets {
struct CEJHDLFCJDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81632u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOAJNDCKGCC = 0x10u;
    static constexpr ::std::size_t kField_BDOIOLBHJIH = 0x18u;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0x20u;
    static constexpr ::std::size_t kField_BMDHDNGHOFA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD4D240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEJHDLFCJDM_TypeDefinitionIndex = 81632u;
#pragma pack(push, 1)
class CEJHDLFCJDM : public ::Il2CppObject {
public:
    ::Il2CppObject* GOAJNDCKGCC; // 0x10
    ::Il2CppObject* BDOIOLBHJIH; // 0x18
    ::UnityEngine::Vector3 DLKMKNFJLIK; // 0x20
    ::UnityEngine::Quaternion BMDHDNGHOFA; // 0x2C
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD4D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEJHDLFCJDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEJHDLFCJDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEJHDLFCJDM) == 0x40, "CEJHDLFCJDM size mismatch");
static_assert(offsetof(CEJHDLFCJDM, GOAJNDCKGCC) == 0x10, "CEJHDLFCJDM.GOAJNDCKGCC offset mismatch");
static_assert(offsetof(CEJHDLFCJDM, BDOIOLBHJIH) == 0x18, "CEJHDLFCJDM.BDOIOLBHJIH offset mismatch");
static_assert(offsetof(CEJHDLFCJDM, DLKMKNFJLIK) == 0x20, "CEJHDLFCJDM.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(CEJHDLFCJDM, BMDHDNGHOFA) == 0x2C, "CEJHDLFCJDM.BMDHDNGHOFA offset mismatch");
UNITYSDK_DIAG_POP
