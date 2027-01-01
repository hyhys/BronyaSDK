#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLMIIBDJCOH_CTOR_OFFSET UNITYSDK_OFFSET(0x20DBBAA0)

namespace offsets {
struct OLMIIBDJCOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36891u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJOCGDJHEMJ = 0x10u;
    static constexpr ::std::size_t kField_JNHJEBCAJGG = 0x18u;
    static constexpr ::std::size_t kField_BGKCBFBIJJL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DBBAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLMIIBDJCOH_TypeDefinitionIndex = 36891u;
#pragma pack(push, 1)
class OLMIIBDJCOH : public ::Il2CppObject {
public:
    ::System::String* PJOCGDJHEMJ; // 0x10
    ::System::String* JNHJEBCAJGG; // 0x18
    ::System::String* BGKCBFBIJJL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DBBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMIIBDJCOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMIIBDJCOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLMIIBDJCOH) == 0x28, "OLMIIBDJCOH size mismatch");
static_assert(offsetof(OLMIIBDJCOH, PJOCGDJHEMJ) == 0x10, "OLMIIBDJCOH.PJOCGDJHEMJ offset mismatch");
static_assert(offsetof(OLMIIBDJCOH, JNHJEBCAJGG) == 0x18, "OLMIIBDJCOH.JNHJEBCAJGG offset mismatch");
static_assert(offsetof(OLMIIBDJCOH, BGKCBFBIJJL) == 0x20, "OLMIIBDJCOH.BGKCBFBIJJL offset mismatch");
UNITYSDK_DIAG_POP
