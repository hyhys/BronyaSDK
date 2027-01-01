#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAGHPDBIBMC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9353B0)

namespace offsets {
struct MAGHPDBIBMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45402u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMMKDFFHOLL = 0x10u;
    static constexpr ::std::size_t kField_OCOANKJLLCK = 0x18u;
    static constexpr ::std::size_t kField_NDDCBCPDAJE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9353B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAGHPDBIBMC_TypeDefinitionIndex = 45402u;
#pragma pack(push, 1)
class MAGHPDBIBMC : public ::Il2CppObject {
public:
    ::System::String* NMMKDFFHOLL; // 0x10
    ::System::Single OCOANKJLLCK; // 0x18
    ::System::Single NDDCBCPDAJE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9353B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGHPDBIBMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGHPDBIBMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAGHPDBIBMC) == 0x20, "MAGHPDBIBMC size mismatch");
static_assert(offsetof(MAGHPDBIBMC, NMMKDFFHOLL) == 0x10, "MAGHPDBIBMC.NMMKDFFHOLL offset mismatch");
static_assert(offsetof(MAGHPDBIBMC, OCOANKJLLCK) == 0x18, "MAGHPDBIBMC.OCOANKJLLCK offset mismatch");
static_assert(offsetof(MAGHPDBIBMC, NDDCBCPDAJE) == 0x1C, "MAGHPDBIBMC.NDDCBCPDAJE offset mismatch");
UNITYSDK_DIAG_POP
