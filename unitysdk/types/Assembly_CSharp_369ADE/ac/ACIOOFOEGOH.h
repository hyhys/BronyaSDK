#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACIOOFOEGOH_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD3F90)

namespace offsets {
struct ACIOOFOEGOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75485u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDPMDLBEMAN = 0x10u;
    static constexpr ::std::size_t kField_APAKOOPMIMP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD3F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACIOOFOEGOH_TypeDefinitionIndex = 75485u;
#pragma pack(push, 1)
class ACIOOFOEGOH : public ::Il2CppObject {
public:
    ::System::Single PDPMDLBEMAN; // 0x10
    ::System::Single APAKOOPMIMP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACIOOFOEGOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACIOOFOEGOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACIOOFOEGOH) == 0x18, "ACIOOFOEGOH size mismatch");
static_assert(offsetof(ACIOOFOEGOH, PDPMDLBEMAN) == 0x10, "ACIOOFOEGOH.PDPMDLBEMAN offset mismatch");
static_assert(offsetof(ACIOOFOEGOH, APAKOOPMIMP) == 0x14, "ACIOOFOEGOH.APAKOOPMIMP offset mismatch");
UNITYSDK_DIAG_POP
