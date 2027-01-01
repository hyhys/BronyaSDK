#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNHDLHGFPAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E905FC0)

namespace offsets {
struct KNHDLHGFPAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45209u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDCDMCBPLKI = 0x10u;
    static constexpr ::std::size_t kField_CGDLDCHFALO = 0x18u;
    static constexpr ::std::size_t kField_ACKCNOPIKIM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E905FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNHDLHGFPAN_TypeDefinitionIndex = 45209u;
#pragma pack(push, 1)
class KNHDLHGFPAN : public ::Il2CppObject {
public:
    ::System::String* HDCDMCBPLKI; // 0x10
    ::System::Single CGDLDCHFALO; // 0x18
    ::System::Single ACKCNOPIKIM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E905FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHDLHGFPAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHDLHGFPAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNHDLHGFPAN) == 0x20, "KNHDLHGFPAN size mismatch");
static_assert(offsetof(KNHDLHGFPAN, HDCDMCBPLKI) == 0x10, "KNHDLHGFPAN.HDCDMCBPLKI offset mismatch");
static_assert(offsetof(KNHDLHGFPAN, CGDLDCHFALO) == 0x18, "KNHDLHGFPAN.CGDLDCHFALO offset mismatch");
static_assert(offsetof(KNHDLHGFPAN, ACKCNOPIKIM) == 0x1C, "KNHDLHGFPAN.ACKCNOPIKIM offset mismatch");
UNITYSDK_DIAG_POP
