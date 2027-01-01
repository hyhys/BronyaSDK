#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMDCEHLIBBB_CTOR_OFFSET UNITYSDK_OFFSET(0x16F41140)

namespace offsets {
struct EMDCEHLIBBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63458u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDJCEFFCIC = 0x10u;
    static constexpr ::std::size_t kField_KBONICBINHB = 0x14u;
    static constexpr ::std::size_t kField_IDFIOEBNPJF = 0x18u;
    static constexpr ::std::size_t kField_HIBKMEDOBKG = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F41140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMDCEHLIBBB_TypeDefinitionIndex = 63458u;
#pragma pack(push, 1)
class EMDCEHLIBBB : public ::Il2CppObject {
public:
    ::System::Int32 MNDJCEFFCIC; // 0x10
    ::System::Single KBONICBINHB; // 0x14
    ::System::Int32 IDFIOEBNPJF; // 0x18
    ::System::Int32 HIBKMEDOBKG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F41140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDCEHLIBBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDCEHLIBBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMDCEHLIBBB) == 0x20, "EMDCEHLIBBB size mismatch");
static_assert(offsetof(EMDCEHLIBBB, MNDJCEFFCIC) == 0x10, "EMDCEHLIBBB.MNDJCEFFCIC offset mismatch");
static_assert(offsetof(EMDCEHLIBBB, KBONICBINHB) == 0x14, "EMDCEHLIBBB.KBONICBINHB offset mismatch");
static_assert(offsetof(EMDCEHLIBBB, IDFIOEBNPJF) == 0x18, "EMDCEHLIBBB.IDFIOEBNPJF offset mismatch");
static_assert(offsetof(EMDCEHLIBBB, HIBKMEDOBKG) == 0x1C, "EMDCEHLIBBB.HIBKMEDOBKG offset mismatch");
UNITYSDK_DIAG_POP
