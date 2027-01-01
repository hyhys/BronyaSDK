#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNECJHDPPDI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9186B0)

namespace offsets {
struct LNECJHDPPDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44181u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECJMFHLILMH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9186B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNECJHDPPDI_TypeDefinitionIndex = 44181u;
#pragma pack(push, 1)
class LNECJHDPPDI : public ::Il2CppObject {
public:
    ::System::Boolean ECJMFHLILMH; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9186B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNECJHDPPDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNECJHDPPDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNECJHDPPDI) == 0x18, "LNECJHDPPDI size mismatch");
static_assert(offsetof(LNECJHDPPDI, ECJMFHLILMH) == 0x10, "LNECJHDPPDI.ECJMFHLILMH offset mismatch");
UNITYSDK_DIAG_POP
