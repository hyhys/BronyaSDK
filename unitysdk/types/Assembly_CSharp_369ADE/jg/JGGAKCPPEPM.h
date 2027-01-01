#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGGAKCPPEPM_CTOR_OFFSET UNITYSDK_OFFSET(0xC097FF0)

namespace offsets {
struct JGGAKCPPEPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72550u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AABNPBGMOFN = 0x10u;
    static constexpr ::std::size_t kField_BABELILGFOO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC097FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGGAKCPPEPM_TypeDefinitionIndex = 72550u;
#pragma pack(push, 1)
class JGGAKCPPEPM : public ::Il2CppObject {
public:
    ::System::String* AABNPBGMOFN; // 0x10
    ::System::String* BABELILGFOO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC097FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGAKCPPEPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGAKCPPEPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGGAKCPPEPM) == 0x20, "JGGAKCPPEPM size mismatch");
static_assert(offsetof(JGGAKCPPEPM, AABNPBGMOFN) == 0x10, "JGGAKCPPEPM.AABNPBGMOFN offset mismatch");
static_assert(offsetof(JGGAKCPPEPM, BABELILGFOO) == 0x18, "JGGAKCPPEPM.BABELILGFOO offset mismatch");
UNITYSDK_DIAG_POP
