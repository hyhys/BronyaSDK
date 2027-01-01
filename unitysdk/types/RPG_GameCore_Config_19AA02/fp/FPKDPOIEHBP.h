#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define FPKDPOIEHBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE75060)

namespace offsets {
struct FPKDPOIEHBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26161u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGOOAOJLLDA = 0x10u;
    static constexpr ::std::size_t kField_GMCBNNKJAGJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE75060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPKDPOIEHBP_TypeDefinitionIndex = 26161u;
#pragma pack(push, 1)
class FPKDPOIEHBP : public ::System::Attribute {
public:
    ::System::String* KGOOAOJLLDA; // 0x10
    ::System::String* GMCBNNKJAGJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE75060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPKDPOIEHBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPKDPOIEHBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPKDPOIEHBP) == 0x20, "FPKDPOIEHBP size mismatch");
static_assert(offsetof(FPKDPOIEHBP, KGOOAOJLLDA) == 0x10, "FPKDPOIEHBP.KGOOAOJLLDA offset mismatch");
static_assert(offsetof(FPKDPOIEHBP, GMCBNNKJAGJ) == 0x18, "FPKDPOIEHBP.GMCBNNKJAGJ offset mismatch");
UNITYSDK_DIAG_POP
