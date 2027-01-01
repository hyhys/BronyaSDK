#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CCGEEGJKPHC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA31420)

namespace offsets {
struct CCGEEGJKPHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45358u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGDPLGAGAHF = 0x10u;
    static constexpr ::std::size_t kField_MKILIBDLKAP = 0x1Cu;
    static constexpr ::std::size_t kField_GIGBFNIOCPF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA31420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCGEEGJKPHC_TypeDefinitionIndex = 45358u;
#pragma pack(push, 1)
class CCGEEGJKPHC : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 IGDPLGAGAHF; // 0x10
    ::UnityEngine::Vector3 MKILIBDLKAP; // 0x1C
    ::UnityEngine::Vector3 GIGBFNIOCPF; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA31420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCGEEGJKPHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCGEEGJKPHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCGEEGJKPHC) == 0x38, "CCGEEGJKPHC size mismatch");
static_assert(offsetof(CCGEEGJKPHC, IGDPLGAGAHF) == 0x10, "CCGEEGJKPHC.IGDPLGAGAHF offset mismatch");
static_assert(offsetof(CCGEEGJKPHC, MKILIBDLKAP) == 0x1C, "CCGEEGJKPHC.MKILIBDLKAP offset mismatch");
static_assert(offsetof(CCGEEGJKPHC, GIGBFNIOCPF) == 0x28, "CCGEEGJKPHC.GIGBFNIOCPF offset mismatch");
UNITYSDK_DIAG_POP
