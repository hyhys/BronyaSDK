#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFINAHGOMOO_MGLHHPAENOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC201570)

namespace offsets {
struct BFINAHGOMOO__MGLHHPAENOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74409u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANHEGDAFFJC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC201570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFINAHGOMOO__MGLHHPAENOJ_TypeDefinitionIndex = 74409u;
#pragma pack(push, 1)
class BFINAHGOMOO__MGLHHPAENOJ : public ::Il2CppObject {
public:
    ::KOAOAKKCCPK* ANHEGDAFFJC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC201570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFINAHGOMOO_MGLHHPAENOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFINAHGOMOO_MGLHHPAENOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFINAHGOMOO__MGLHHPAENOJ) == 0x18, "BFINAHGOMOO__MGLHHPAENOJ size mismatch");
static_assert(offsetof(BFINAHGOMOO__MGLHHPAENOJ, ANHEGDAFFJC) == 0x10, "BFINAHGOMOO__MGLHHPAENOJ.ANHEGDAFFJC offset mismatch");
UNITYSDK_DIAG_POP
