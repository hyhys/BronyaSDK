#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCELBOIBLCL_CTOR_OFFSET UNITYSDK_OFFSET(0xCB7AC70)

namespace offsets {
struct NCELBOIBLCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72593u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCGOLHLEGIC = 0x10u;
    static constexpr ::std::size_t kField_HDMOHJJCGHF = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB7AC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCELBOIBLCL_TypeDefinitionIndex = 72593u;
#pragma pack(push, 1)
class NCELBOIBLCL : public ::Il2CppObject {
public:
    ::System::Boolean MCGOLHLEGIC; // 0x10
    ::System::Boolean HDMOHJJCGHF; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB7AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCELBOIBLCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCELBOIBLCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCELBOIBLCL) == 0x18, "NCELBOIBLCL size mismatch");
static_assert(offsetof(NCELBOIBLCL, MCGOLHLEGIC) == 0x10, "NCELBOIBLCL.MCGOLHLEGIC offset mismatch");
static_assert(offsetof(NCELBOIBLCL, HDMOHJJCGHF) == 0x11, "NCELBOIBLCL.HDMOHJJCGHF offset mismatch");
UNITYSDK_DIAG_POP
