#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHLLIHAHKHF_DGLKCIOMLEM_CTOR_OFFSET UNITYSDK_OFFSET(0x171D59B0)

namespace offsets {
struct FHLLIHAHKHF__DGLKCIOMLEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75275u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDPEBPABHMH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171D59B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHLLIHAHKHF__DGLKCIOMLEM_TypeDefinitionIndex = 75275u;
#pragma pack(push, 1)
class FHLLIHAHKHF__DGLKCIOMLEM : public ::Il2CppObject {
public:
    ::System::Boolean BDPEBPABHMH; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171D59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLLIHAHKHF_DGLKCIOMLEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLLIHAHKHF_DGLKCIOMLEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHLLIHAHKHF__DGLKCIOMLEM) == 0x18, "FHLLIHAHKHF__DGLKCIOMLEM size mismatch");
static_assert(offsetof(FHLLIHAHKHF__DGLKCIOMLEM, BDPEBPABHMH) == 0x10, "FHLLIHAHKHF__DGLKCIOMLEM.BDPEBPABHMH offset mismatch");
UNITYSDK_DIAG_POP
