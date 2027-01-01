#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXSceneHandle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"

#define HECBMAENKLC_GHICKFBFPOI_CTOR_OFFSET UNITYSDK_OFFSET(0x176F6210)

namespace offsets {
struct HECBMAENKLC__GHICKFBFPOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53973u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPIOPDLDANH = 0x10u;
    static constexpr ::std::size_t kField_JAIBONACADL = 0x18u;
    static constexpr ::std::size_t kField_DDGIEKDNEHE = 0x20u;
    static constexpr ::std::size_t kField_HDEOGJGLLPE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176F6210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HECBMAENKLC__GHICKFBFPOI_TypeDefinitionIndex = 53973u;
#pragma pack(push, 1)
class HECBMAENKLC__GHICKFBFPOI : public ::Il2CppObject {
public:
    ::System::String* EPIOPDLDANH; // 0x10
    ::UnityEngine::Rendering::SimpRTXSceneHandle JAIBONACADL; // 0x18
    ::System::Int32 DDGIEKDNEHE; // 0x20
    ::UnityEngine::Rendering::SimpRTXTag128 HDEOGJGLLPE; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176F6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HECBMAENKLC_GHICKFBFPOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HECBMAENKLC_GHICKFBFPOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HECBMAENKLC__GHICKFBFPOI) == 0x38, "HECBMAENKLC__GHICKFBFPOI size mismatch");
static_assert(offsetof(HECBMAENKLC__GHICKFBFPOI, EPIOPDLDANH) == 0x10, "HECBMAENKLC__GHICKFBFPOI.EPIOPDLDANH offset mismatch");
static_assert(offsetof(HECBMAENKLC__GHICKFBFPOI, JAIBONACADL) == 0x18, "HECBMAENKLC__GHICKFBFPOI.JAIBONACADL offset mismatch");
static_assert(offsetof(HECBMAENKLC__GHICKFBFPOI, DDGIEKDNEHE) == 0x20, "HECBMAENKLC__GHICKFBFPOI.DDGIEKDNEHE offset mismatch");
static_assert(offsetof(HECBMAENKLC__GHICKFBFPOI, HDEOGJGLLPE) == 0x24, "HECBMAENKLC__GHICKFBFPOI.HDEOGJGLLPE offset mismatch");
UNITYSDK_DIAG_POP
