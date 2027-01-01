#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EFBFKAKOBEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA67150)

namespace offsets {
struct EFBFKAKOBEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45526u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJJEEBJNAAA = 0x10u;
    static constexpr ::std::size_t kField_NDKEGAADDHI = 0x14u;
    static constexpr ::std::size_t kField_AFNNIBFPEHB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA67150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFBFKAKOBEM_TypeDefinitionIndex = 45526u;
#pragma pack(push, 1)
class EFBFKAKOBEM : public ::Il2CppObject {
public:
    ::System::Int32 KJJEEBJNAAA; // 0x10
    ::System::Int32 NDKEGAADDHI; // 0x14
    ::UnityEngine::Vector3 AFNNIBFPEHB; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA67150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFBFKAKOBEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFBFKAKOBEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFBFKAKOBEM) == 0x28, "EFBFKAKOBEM size mismatch");
static_assert(offsetof(EFBFKAKOBEM, KJJEEBJNAAA) == 0x10, "EFBFKAKOBEM.KJJEEBJNAAA offset mismatch");
static_assert(offsetof(EFBFKAKOBEM, NDKEGAADDHI) == 0x14, "EFBFKAKOBEM.NDKEGAADDHI offset mismatch");
static_assert(offsetof(EFBFKAKOBEM, AFNNIBFPEHB) == 0x18, "EFBFKAKOBEM.AFNNIBFPEHB offset mismatch");
UNITYSDK_DIAG_POP
